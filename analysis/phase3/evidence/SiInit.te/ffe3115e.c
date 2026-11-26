
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe3115e(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int unaff_EBX;
  uint uVar5;
  undefined8 uVar6;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  FUN_ffe2b5a8(&DAT_ffe45a48,&local_10);
  iVar2 = FUN_ffe3c441();
  if (iVar2 == 1) {
    FUN_ffe3cab5(0xea,0x8088,0xffffffd7,0);
  }
  _DAT_e00a0004 = _DAT_e00a0004 | 6;
  if ((*(byte *)(local_10 + 0x1c) & 1) != 0) {
    *(uint *)(unaff_EBX + 0x80ec) = *(uint *)(unaff_EBX + 0x80ec) | 1;
  }
  FUN_ffe2b52b(&local_14);
  if (((*(byte *)(local_10 + 0x1c) & 2) == 0) || (local_14 == 0x11)) {
    uVar5 = 0;
    local_c = 0;
    cVar1 = FUN_ffe3c945();
    if (cVar1 != '\0') {
      pbVar4 = (byte *)(local_10 + 0x20);
      do {
        if ((*pbVar4 & 1) == 0) {
          local_c = local_c | 1 << ((byte)uVar5 & 0x1f);
        }
        uVar5 = uVar5 + 1;
        uVar6 = FUN_ffe3c945();
        pbVar4 = (byte *)((ulonglong)uVar6 >> 0x20);
      } while (uVar5 < ((uint)uVar6 & 0xff));
    }
    uVar5 = 0;
    local_8 = 0;
    cVar1 = FUN_ffe3c959();
    if (cVar1 != '\0') {
      pbVar4 = (byte *)(local_10 + 0x120);
      do {
        if ((*pbVar4 & 1) == 0) {
          local_8 = local_8 | 1 << ((byte)uVar5 & 0x1f);
        }
        uVar5 = uVar5 + 1;
        uVar6 = FUN_ffe3c959();
        pbVar4 = (byte *)((ulonglong)uVar6 >> 0x20);
      } while (uVar5 < ((uint)uVar6 & 0xff));
    }
    cVar1 = FUN_ffe3f453(local_c,local_8);
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_ffe3be43();
      (**(code **)(*piVar3 + 0x80))(1,0,0,0);
    }
  }
  else {
    FUN_ffe3107d();
  }
  FUN_ffe312ed();
  out(0x80,0xb06);
  FUN_ffe31cf5();
  FUN_ffe31bdd(0xe00a0000);
  _DAT_e00a0004 = _DAT_e00a0004 & 0xfff9;
  _DAT_e00a0010 = 0;
  if (iVar2 == 1) {
    FUN_ffe3cab5(0xea,0x8088,0xffffffff,0x28);
  }
  return 0;
}

