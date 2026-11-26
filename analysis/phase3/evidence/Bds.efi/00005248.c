
ulonglong FUN_00005248(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plStackX_8;
  
  if ((*(longlong *)(param_1 + 0x50) != 0) &&
     (lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                        (*(longlong *)(param_1 + 0x50),&DAT_000129e0,&plStackX_8), -1 < lVar1)) {
    uVar2 = FUN_000050a8(plStackX_8,param_2,param_3);
    return uVar2;
  }
  return 0;
}

