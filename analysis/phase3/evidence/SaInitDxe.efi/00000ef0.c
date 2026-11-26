
undefined2 FUN_00000ef0(longlong param_1)

{
  undefined2 uVar1;
  longlong local_res8;
  
  if (DAT_0000c332 == 0) {
    local_res8 = 0;
    (**(code **)(DAT_00008918 + 0x140))(&DAT_00007e10,0,&local_res8);
    if (local_res8 != 0) {
      DAT_0000c332 = *(short *)(local_res8 + 2);
    }
    if (DAT_0000c332 == 0) goto LAB_00000f55;
  }
  out(DAT_0000c332,0);
LAB_00000f55:
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = (**(code **)(DAT_00008918 + 0x70))(param_1);
  }
  return uVar1;
}

