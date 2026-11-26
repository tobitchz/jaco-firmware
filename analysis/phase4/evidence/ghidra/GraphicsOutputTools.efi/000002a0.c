
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_res8;
  undefined8 local_res18 [2];
  
  FUN_0000034c(param_1,param_2);
  if (DAT_00002e70 == 0) {
    DAT_00002e78 = *(longlong *)(param_2 + 0x60);
    _DAT_00002e80 = *(undefined8 *)(param_2 + 0x58);
    DAT_00002e70 = param_2;
    _DAT_00002e88 = param_1;
  }
  local_res18[0] = param_1;
  lVar1 = (**(code **)(DAT_00002e78 + 0x98))(param_1,&DAT_00002690,&local_res8);
  if (lVar1 == 0) {
    *(undefined1 **)(local_res8 + 0x58) = &LAB_00001de8;
    (**(code **)(DAT_00002e78 + 0x80))(local_res18,&DAT_00002c10,0,&DAT_00002c20);
  }
  return;
}

