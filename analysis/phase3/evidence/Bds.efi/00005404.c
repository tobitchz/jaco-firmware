
undefined8 FUN_00005404(longlong param_1,ushort *param_2,longlong param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_res8 [2];
  longlong *local_res20;
  undefined8 local_228 [2];
  undefined1 local_214;
  undefined1 local_208 [20];
  undefined8 local_1f4 [61];
  
  if (*(longlong *)(param_1 + 0x50) != 0) {
    uVar1 = FUN_00004b10(*(longlong *)(param_1 + 0x50));
    lVar2 = (**(code **)(DAT_00015df0 + 0x98))(uVar1,&DAT_00012a00,&local_res20);
    if ((-1 < lVar2) &&
       ((lVar2 = FUN_00006a40((longlong *)&DAT_00012910,local_res20,0x10), lVar2 == 0 ||
        (lVar2 = FUN_00006a40((longlong *)&DAT_00012920,local_res20,0x10), lVar2 == 0)))) {
      local_res8[0] = 0x200;
      lVar2 = (*(code *)local_res20[3])(local_res20,local_208,local_res8);
      if (-1 < lVar2) {
        FUN_00012700(local_228,local_1f4,0x14);
        local_214 = 0;
        uVar1 = FUN_0000713c(param_2,param_3,(ushort *)&DAT_00014eb0,local_228);
        return uVar1;
      }
    }
  }
  return 0;
}

