// Export static Ghidra analysis. All annotations affect the analysis database only.
// @category Firmware
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.block.*;
import ghidra.program.model.data.*;
import java.util.*;
import java.io.*;
import java.nio.file.*;
import com.google.gson.GsonBuilder;

public class ExportPhase4 extends GhidraScript {
    Map<String,Object> result=new LinkedHashMap<>();
    File out;
    Address a(long n){return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(n);}
    String addr(Address x){return x==null?null:x.toString();}
    Map<String,Object> map(Object... fields){Map<String,Object> m=new LinkedHashMap<>();for(int i=0;i<fields.length;i+=2)m.put((String)fields[i],fields[i+1]);return m;}
    void json(String name,Object o)throws Exception{Files.writeString(new File(out,name).toPath(),new GsonBuilder().setPrettyPrinting().create().toJson(o)+"\n");}
    Object refs(Address x){List<Object> r=new ArrayList<>();for(Reference q:getReferencesTo(x)){Function f=getFunctionContaining(q.getFromAddress());r.add(map("from",addr(q.getFromAddress()),"type",q.getReferenceType().toString(),"function",f==null?null:addr(f.getEntryPoint()),"name",f==null?null:f.getName()));}return r;}
    void label(long n,String name)throws Exception{createLabel(a(n),name,true,SourceType.USER_DEFINED);}
    void pointer(long n,String name,DataType type)throws Exception{
        label(n,name);clearListing(a(n),a(n+7));createData(a(n),new PointerDataType(type));
    }
    void annotateAmi()throws Exception{
        DataType u64=UnsignedLongLongDataType.dataType, vp=new PointerDataType(VoidDataType.dataType), vpp=new PointerDataType(vp);
        StructureDataType guid=new StructureDataType("EFI_GUID_BYTES",16);
        guid.replaceAtOffset(0,new ArrayDataType(ByteDataType.dataType,16,1),16,"bytes",null);
        FunctionDefinitionDataType loc=new FunctionDefinitionDataType("EFI_LOCATE_PROTOCOL");loc.setReturnType(u64);
        loc.setArguments(new ParameterDefinition[]{new ParameterDefinitionImpl("Protocol",new PointerDataType(guid),null),new ParameterDefinitionImpl("Registration",vp,null),new ParameterDefinitionImpl("Interface",vpp,null)});
        FunctionDefinitionDataType stall=new FunctionDefinitionDataType("EFI_STALL");stall.setReturnType(u64);stall.setArguments(new ParameterDefinition[]{new ParameterDefinitionImpl("Microseconds",u64,null)});
        StructureDataType bs=new StructureDataType("EFI_BOOT_SERVICES_PARTIAL",0x178);
        bs.replaceAtOffset(0x140,new PointerDataType(loc),8,"LocateProtocol",null);
        bs.replaceAtOffset(0xf8,new PointerDataType(stall),8,"Stall",null);
        pointer(0x1394f0,"gBS_inferred",bs);pointer(0x144e40,"gBS_second_inferred",bs);
        pointer(0x139560,"gGop_inferred",VoidDataType.dataType);pointer(0x1398c8,"gMsiUi_inferred",VoidDataType.dataType);
        label(0x13955c,"flag_13955c");label(0x13955e,"flag_13955e");label(0x74e28d,"flag_loading_ui");
        label(0x121888,"GUID_MSI_UI_DC113A49");label(0x1227f8,"GUID_EFI_GOP");label(0x122808,"FILE_GUID_ClickBiosUi");label(0x122818,"FILE_GUID_ClickBiosUiEx");
        Function f=getFunctionAt(a(0x4a1a0));if(f!=null)f.setName("AcquireMsiGraphics_inferred",SourceType.USER_DEFINED);
        f=getFunctionAt(a(0x49fe8));if(f!=null)f.setName("LoadFirmwareFile_inferred",SourceType.USER_DEFINED);
    }
    @Override public void run() throws Exception{
        String[] args=getScriptArgs();out=new File(args[0],currentProgram.getName());out.mkdirs();
        boolean ami=false;
        // Optional entry seeds are annotations in the project, never firmware edits.
        if(args.length>3)for(String seed:args[3].split(",")){
            long n=Long.parseUnsignedLong(seed.replace("0x",""),16);
            if(getFunctionAt(a(n))==null){disassemble(a(n));createFunction(a(n),null);}
        }
        if(ami){
            // Explicit seeds verified against PE code and function prologues; no bytes changed.
            for(long n:new long[]{0x156d0,0x3f974,0x63aec,0x9da4,0x4124,0x3f480,0x71b44}){
                if(getFunctionAt(a(n))==null){disassemble(a(n));createFunction(a(n),null);}
            }
        }
        if(currentProgram.getName().equals("DO_NOT_SEED_OLD_BDS_ADDRESSES")){
            for(int i=0;i<71;i++){
                long n=currentProgram.getMemory().getLong(a(0x13d40+i*8));
                long sp=currentProgram.getMemory().getLong(a(0x13f80+i*8));
                StringBuilder name=new StringBuilder();byte c;
                while((c=currentProgram.getMemory().getByte(a(sp++)))!=0)name.append((char)c);
                if(getFunctionAt(a(n))==null){disassemble(a(n));createFunction(a(n),null);}
                Function tableFn=getFunctionAt(a(n));if(tableFn!=null)tableFn.setName("Bds_"+name.toString().replaceAll("[^A-Za-z0-9_]","_"),SourceType.USER_DEFINED);
            }
            for(long table:new long[]{0x12ec8,0x12f00,0x12f28,0x12f50,0x13170,0x13ab0,0x13c60,0x13ca8,0x13cd0,0x13d00}){
                for(int i=0;i<40;i++){long n=currentProgram.getMemory().getLong(a(table+8*i));if(n==0)break;if(getFunctionAt(a(n))==null){disassemble(a(n));createFunction(a(n),null);}}
            }
            for(long n:new long[]{0xb5c,0xcb0,0x6994,0x14ec})if(getFunctionAt(a(n))==null){disassemble(a(n));createFunction(a(n),null);}
        }
        if(ami)annotateAmi();
        println("EXPORT "+currentProgram.getName()+" functions="+currentProgram.getFunctionManager().getFunctionCount());
        result.put("program",currentProgram.getName());result.put("image_base",addr(currentProgram.getImageBase()));result.put("language",currentProgram.getLanguageID().toString());result.put("compiler_spec",currentProgram.getCompilerSpec().getCompilerSpecID().toString());
        result.put("executable_sha256",currentProgram.getExecutableSHA256());result.put("executable_path",currentProgram.getExecutablePath());
        List<Object> functions=new ArrayList<>();
        for(Function f:currentProgram.getFunctionManager().getFunctions(true)){
            List<String> called=new ArrayList<>();for(Function c:f.getCalledFunctions(monitor))called.add(addr(c.getEntryPoint()));
            functions.add(map("entry",addr(f.getEntryPoint()),"name",f.getName(),"min",addr(f.getBody().getMinAddress()),"max",addr(f.getBody().getMaxAddress()),"size",f.getBody().getNumAddresses(),"called",called));
        }
        json("functions.json",functions);
        long[] targets=ami?new long[]{0x300,0x34c,0x3a84,0x4a1a0,0x49fe8,0x546bc,0xfc0a,0x12a1f,0x15764,0x3faa3,0x63b15,0x7ccd7,0x8052a,0x8344,0x6984c,0x69978}:currentProgram.getName().equals("ClickBiosUi.efi")?new long[]{0x18dd0,0x197c0}:currentProgram.getName().equals("DO_NOT_SEED_OLD_BDS_ADDRESSES")?new long[]{0x22a0,0x2440,0x178c,0x2417,0x8818}:new long[]{};
        if(args.length>1 && !args[1].equals("ALL") && !args[1].equals("SCAN")){String[] more=args[1].split(",");long[] expanded=Arrays.copyOf(targets,targets.length+more.length);for(int i=0;i<more.length;i++)expanded[targets.length+i]=Long.parseUnsignedLong(more[i].replace("0x",""),16);targets=expanded;}
        long[] globals=ami?new long[]{0x121888,0x1227f8,0x122808,0x122818,0x139560,0x1398c8,0x1394f0,0x144e40,0x13955c,0x13955e,0x74e28d}:currentProgram.getName().equals("ClickBiosUi.efi")?new long[]{0x2d0,0x320}:new long[]{};
        Map<String,Object> xr=new LinkedHashMap<>();for(long n:globals)xr.put(addr(a(n)),refs(a(n)));
        if(args.length>2)for(String n:args[2].split(",")){long value=Long.parseUnsignedLong(n.replace("0x",""),16);xr.put(addr(a(value)),refs(a(value)));}
        json("global-xrefs.json",xr);
        if(args.length>1 && (args[1].equals("ALL") || args[1].equals("SCAN"))){
            ArrayList<Long> all=new ArrayList<>();for(Function f:currentProgram.getFunctionManager().getFunctions(true)){
                boolean choose=args[1].equals("ALL") || f.getName().equals("entry");
                for(Instruction ins:currentProgram.getListing().getInstructions(f.getBody(),true)){
                    String mn=ins.getMnemonicString();if(mn.equals("OUT")||mn.equals("HLT"))choose=true;
                    for(Address dest:ins.getFlows())if(dest.equals(ins.getAddress()))choose=true;
                }
                if(choose)all.add(f.getEntryPoint().getOffset());
            }
            targets=new long[all.size()];for(int i=0;i<all.size();i++)targets[i]=all.get(i);
        }
        DecompInterface decomp=new DecompInterface();DecompileOptions options=new DecompileOptions();decomp.setOptions(options);decomp.openProgram(currentProgram);
        Set<Address> done=new TreeSet<>();List<Object> selected=new ArrayList<>();
        for(long n:targets){
            Function f=getFunctionContaining(a(n));if(f==null)f=getFunctionAt(a(n));if(f==null||!done.add(f.getEntryPoint()))continue;
            String stem=f.getEntryPoint().toString();
            selected.add(map("query",Long.toHexString(n),"function",stem,"name",f.getName(),"refs",refs(f.getEntryPoint())));
            DecompileResults d=decomp.decompileFunction(f,90,monitor);
            String c=d.decompileCompleted()?d.getDecompiledFunction().getC():"DECOMPILATION FAILED: "+d.getErrorMessage();
            Files.writeString(new File(out,stem+".c").toPath(),c);
            List<Object> insns=new ArrayList<>();StringBuilder asm=new StringBuilder();
            for(Instruction ins:currentProgram.getListing().getInstructions(f.getBody(),true)){
                StringBuilder bytes=new StringBuilder();for(byte b:ins.getBytes())bytes.append(String.format("%02x",b&255));
                asm.append(ins.getAddress()+" "+bytes+" "+ins+"\n");
                List<String> flows=new ArrayList<>();for(Address dest:ins.getFlows())flows.add(addr(dest));
                insns.add(map("address",addr(ins.getAddress()),"bytes",bytes.toString(),"text",ins.toString(),"flow_type",ins.getFlowType().toString(),"flows",flows,"fallthrough",addr(ins.getFallThrough())));
            }
            Files.writeString(new File(out,stem+".asm").toPath(),asm.toString());json(stem+"-instructions.json",insns);
            BasicBlockModel model=new BasicBlockModel(currentProgram);CodeBlockIterator blocks=model.getCodeBlocksContaining(f.getBody(),monitor);List<Object> cfg=new ArrayList<>();
            while(blocks.hasNext()){CodeBlock b=blocks.next();List<Object> dests=new ArrayList<>();CodeBlockReferenceIterator it=b.getDestinations(monitor);while(it.hasNext()){CodeBlockReference q=it.next();dests.add(map("to",addr(q.getDestinationAddress()),"type",q.getFlowType().toString(),"from",addr(q.getReferent())));}cfg.add(map("start",addr(b.getMinAddress()),"end",addr(b.getMaxAddress()),"destinations",dests));}
            json(stem+"-cfg.json",cfg);
        }
        decomp.dispose();result.put("selected_functions",selected);json("metadata.json",result);
        StringBuilder full=new StringBuilder();List<Object> hardware=new ArrayList<>();
        for(Instruction ins:currentProgram.getListing().getInstructions(true)){
            StringBuilder raw=new StringBuilder();for(byte b:ins.getBytes())raw.append(String.format("%02x",b&255));
            full.append(ins.getAddress()+" "+raw+" "+ins+"\n");
            String mn=ins.getMnemonicString();boolean loop=false;for(Address dest:ins.getFlows())if(dest.equals(ins.getAddress()))loop=true;
            if(mn.equals("OUT")||mn.equals("HLT")||loop){Function f=getFunctionContaining(ins.getAddress());hardware.add(map("address",addr(ins.getAddress()),"instruction",ins.toString(),"bytes",raw.toString(),"function",f==null?null:addr(f.getEntryPoint()),"self_loop",loop));}
        }
        Files.writeString(new File(out,"all-code.asm").toPath(),full.toString());json("hardware-and-loops.json",hardware);
        println("EXPORT COMPLETE "+out);
    }
}
