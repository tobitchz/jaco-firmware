
undefined8 FUN_00002aa4(undefined8 param_1,longlong *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined **ppuVar3;
  char local_res18 [8];
  longlong *local_res20;
  undefined8 local_18;
  longlong local_10;
  
  if (((param_3 == (int *)0x0) || (param_2 == (longlong *)0x0)) ||
     (lVar2 = FUN_00006644((char *)param_2), lVar2 < 0)) {
    return 0x8000000000000002;
  }
  ppuVar3 = FUN_00002a1c(param_2);
  if (ppuVar3 == (undefined **)0x0) {
    *param_3 = 0;
    if (DAT_000176b4 == 0) {
      return 0;
    }
    local_res20 = param_2;
    lVar2 = (**(code **)(DAT_000178a8 + 0xb8))(&DAT_00014380,&local_res20,&local_18);
    if (lVar2 < 0) {
      return 0;
    }
    if ((char)*local_res20 != '\x7f') {
      return 0;
    }
    lVar2 = (**(code **)(DAT_000178a8 + 0x98))(local_18,&DAT_00014380,&local_10);
    if (lVar2 < 0) {
      return 0;
    }
    lVar2 = (**(code **)(local_10 + 0x30))(local_10,0,0xb,1,local_res18);
    if (lVar2 < 0) {
      return 0;
    }
    iVar1 = DAT_000176b4;
    if (local_res18[0] != '\x02') {
      return 0;
    }
  }
  else {
    iVar1 = *(int *)(ppuVar3 + 2);
  }
  *param_3 = iVar1;
  return 0;
}

