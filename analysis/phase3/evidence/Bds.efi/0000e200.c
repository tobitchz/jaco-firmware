
ulonglong FUN_0000e200(ushort param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  longlong local_res20;
  longlong local_18;
  undefined1 local_10 [8];
  
  local_res20 = 0;
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000129f0,0,&local_res20);
  if ((-1 < lVar1) &&
     (lVar1 = (**(code **)(local_res20 + 0x30))
                        (local_res20,local_res18,local_10,local_res10,&local_18), -1 < lVar1)) {
    uVar2 = FUN_0000e318((ulonglong)param_1 * 0x45 + local_18);
    return uVar2;
  }
  return 0xffff;
}

