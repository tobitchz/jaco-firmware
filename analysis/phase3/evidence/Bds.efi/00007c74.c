
undefined8 FUN_00007c74(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_res8;
  
  local_res8 = 0;
  if ((param_1 != 0) &&
     (((DAT_00015cd8 != 0 ||
       (lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00013358,0,&DAT_00015cd8), -1 < lVar1)) &&
      (lVar1 = (**(code **)(DAT_00015cd8 + 0x18))(DAT_00015cd8,param_1,0,&local_res8),
      lVar1 == -0x7ffffffffffffffb)))) {
    uVar2 = FUN_000065d0(local_res8);
    lVar1 = (**(code **)(DAT_00015cd8 + 0x18))(DAT_00015cd8,param_1,uVar2,&local_res8);
    if (-1 < lVar1) {
      return uVar2;
    }
    (**(code **)(DAT_00015df0 + 0x48))(uVar2);
  }
  return 0;
}

