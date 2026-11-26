
longlong Bds_CreateEfiOsBootOption(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_res8;
  ulonglong local_res10;
  longlong local_res18 [2];
  
  local_res8 = 0;
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129d0,0,&local_res10,&local_res8);
  if (-1 < lVar1) {
    uVar2 = 0;
    if (local_res10 != 0) {
      do {
        lVar1 = (**(code **)(DAT_00015df0 + 0x98))
                          (*(undefined8 *)(local_res8 + uVar2 * 8),&DAT_000129b0,local_res18);
        if ((-1 < lVar1) && (*(char *)(*(longlong *)(local_res18[0] + 8) + 4) == '\0')) {
          (*(code *)PTR_FUN_00013148)(*(undefined8 *)(local_res8 + uVar2 * 8));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_res10);
    }
    if (local_res8 != 0) {
      (**(code **)(DAT_00015df0 + 0x48))();
    }
    lVar1 = 0;
  }
  return lVar1;
}

