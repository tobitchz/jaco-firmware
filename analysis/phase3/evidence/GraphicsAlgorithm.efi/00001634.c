
undefined8 FUN_00001634(byte *param_1)

{
  longlong lVar1;
  char *pcVar2;
  byte *pbVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined *local_res8;
  ulonglong local_res10;
  longlong local_res18;
  
  uVar5 = 0x8000000000000003;
  FUN_00002770(2,&DAT_00006538,0,&local_res10,&local_res18);
  if (local_res10 == 0) {
    FUN_00002770(2,&DAT_00006528,0,&local_res10,&local_res18);
  }
  if (((param_1 != (byte *)0x0) && (local_res10 != 0)) && (uVar4 = 0, local_res10 != 0)) {
    do {
      lVar1 = (**(code **)(DAT_00006ee0 + 0x98))
                        (*(undefined8 *)(local_res18 + uVar4 * 8),&DAT_00006538,&local_res8);
      if ((-1 < lVar1) ||
         (lVar1 = (**(code **)(DAT_00006ee0 + 0x98))
                            (*(undefined8 *)(local_res18 + uVar4 * 8),&DAT_00006528,&local_res8),
         -1 < lVar1)) {
        pcVar2 = FUN_00001de0(*(char **)(local_res8 + 0x30),(char *)param_1);
        if (pcVar2 != (char *)0x0) {
          uVar5 = 0;
          PTR_PTR_00005d40 = local_res8;
          break;
        }
        pbVar3 = (byte *)FUN_000025b0(*(char **)(local_res8 + 0x30),param_1);
        lVar1 = thunk_FUN_00001d98(pbVar3,param_1);
        if (lVar1 != 0) {
          uVar5 = 0;
          PTR_PTR_00005d40 = local_res8;
          FUN_00001920();
          break;
        }
        FUN_00001920();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_res10);
  }
  if (local_res18 != 0) {
    FUN_00001920();
  }
  return uVar5;
}

