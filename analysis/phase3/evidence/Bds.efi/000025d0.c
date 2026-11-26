
void Bds_RecoverTheMemoryAbove4Gb(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong local_res8;
  ulonglong local_res10;
  longlong local_res18 [2];
  
  uVar3 = 0;
  if (((DAT_00015de8 != 0) && (lVar1 = FUN_000069ec(local_res18), -1 < lVar1)) &&
     (lVar1 = (**(code **)(local_res18[0] + 0x48))(&local_res10,&local_res8), -1 < lVar1)) {
    uVar2 = local_res10;
    uVar4 = uVar3;
    if (local_res10 != 0) {
      do {
        if ((*(int *)(uVar4 + 0x20 + local_res8) == 1) &&
           ((*(ulonglong *)(uVar4 + 0x10 + local_res8) & 0x700000000000000) == 0x300000000000000)) {
          (**(code **)(local_res18[0] + 0x30))
                    (*(undefined8 *)(uVar4 + local_res8),*(undefined8 *)(uVar4 + 8 + local_res8));
          (**(code **)(local_res18[0] + 0x18))
                    (2,*(undefined8 *)(uVar4 + local_res8),*(undefined8 *)(uVar4 + 8 + local_res8),
                     *(ulonglong *)(uVar4 + 0x10 + local_res8) & 0x78ffffffffffffff);
          uVar2 = local_res10;
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 0x38;
      } while (uVar3 < uVar2);
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res8);
  }
  return;
}

