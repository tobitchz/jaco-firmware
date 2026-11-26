
undefined8 FUN_00007c78(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_res8;
  
  local_res8 = 0;
  if ((param_1 != 0) &&
     (((DAT_00017778 != 0 ||
       (lVar1 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_00014d98,0,&DAT_00017778), -1 < lVar1)) &&
      (lVar1 = (**(code **)(DAT_00017778 + 0x18))(DAT_00017778,param_1,0,&local_res8),
      lVar1 == -0x7ffffffffffffffb)))) {
    uVar2 = FUN_000065d8(local_res8);
    lVar1 = (**(code **)(DAT_00017778 + 0x18))(DAT_00017778,param_1,uVar2,&local_res8);
    if (-1 < lVar1) {
      return uVar2;
    }
    (**(code **)(DAT_000178a8 + 0x48))(uVar2);
  }
  return 0;
}

