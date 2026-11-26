
ulonglong FUN_00013888(ulonglong param_1,ulonglong param_2,longlong *param_3)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  iVar1 = FUN_00013ae4();
  if (iVar1 == 1) {
    iVar1 = FUN_00013d9c();
    if (iVar1 == 1) {
      uVar3 = 0x14;
    }
    else {
      if (iVar1 != 2) goto LAB_000138c2;
      uVar3 = 0x18;
    }
  }
  else if (iVar1 == 2) {
    uVar3 = 0xc;
  }
  else {
LAB_000138c2:
    uVar3 = 0;
  }
  if (param_1 == 0x1c) {
    if (7 < param_2) {
      return 0x8000000000000002;
    }
    if (param_2 < uVar3) goto LAB_00013924;
  }
  if (param_1 == 0x1d) {
    if (7 < param_2) {
      return 0x8000000000000002;
    }
    if (param_2 + 8 < uVar3) goto LAB_00013924;
  }
  if (((param_1 != 0x1b) || (7 < param_2)) || (uVar3 <= param_2 + 0x10)) {
    return 0x8000000000000002;
  }
LAB_00013924:
  uVar3 = 0;
  uVar4 = 0;
  do {
    if ((byte)(&DAT_00017688)[uVar4] == param_1) {
      uVar5 = 0;
      uVar2 = 0;
      do {
        if (param_2 ==
            (*(uint *)((ulonglong)(byte)(&DAT_00017689)[uVar4] << 0x10 | 0xfd000000) >>
             ((byte)uVar2 & 0x3f) & 7)) break;
        uVar2 = uVar2 + 4;
        uVar5 = uVar5 + 1;
      } while (uVar2 < 0x10);
      if (uVar5 < 4) {
        *param_3 = (byte)(&DAT_0001768a)[uVar3 * 3] + uVar5;
        goto LAB_00013991;
      }
    }
    uVar4 = uVar4 + 3;
    uVar3 = uVar3 + 1;
    if (0x11 < uVar4) {
LAB_00013991:
      return ~-(ulonglong)(uVar3 < 6) & 0x8000000000000003;
    }
  } while( true );
}

