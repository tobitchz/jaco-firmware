
undefined8 FUN_00008ce8(char *param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (((*param_1 == '\x04') && (param_1[1] == '\x01')) &&
     (lVar1 = FUN_00006a44((longlong *)(param_1 + 4),(longlong *)(param_2 + 4),0x26), lVar1 == 0)) {
    plVar3 = (longlong *)(param_1 + (int)((uint)(byte)param_1[2] + (uint)(byte)param_1[3] * 0x100));
    if (((char)*plVar3 == '\x04') && (*(char *)((longlong)plVar3 + 1) == '\x04')) {
      FUN_00006bf8((ushort *)((longlong)plVar3 + 2));
    }
    plVar4 = (longlong *)
             (param_2 + (int)((uint)*(byte *)(param_2 + 2) + (uint)*(byte *)(param_2 + 3) * 0x100));
    if (((char)*plVar4 == '\x04') && (*(char *)((longlong)plVar4 + 1) == '\x04')) {
      FUN_00006bf8((ushort *)((longlong)plVar4 + 2));
    }
    uVar2 = FUN_000066ac((char *)plVar4);
    lVar1 = FUN_00006a44(plVar3,plVar4,uVar2);
    if (lVar1 == 0) {
      return 0;
    }
  }
  return 0x800000000000000e;
}

