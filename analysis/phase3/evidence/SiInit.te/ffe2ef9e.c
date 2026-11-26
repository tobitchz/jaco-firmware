
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe2ef9e(void)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 extraout_DX;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_2c = FUN_ffe3deff();
  local_2c = local_2c & 0xff;
  uVar2 = _DAT_e0000048 & 0xfffffffe;
  if (0x403fffff < (_DAT_e00000bc & 0xfff00000)) {
    FUN_ffe2b329(0x40000000,0,0x400000,0,0);
  }
  out(0x80,0xa00);
  iVar3 = FUN_ffe2b4fc(&DAT_ffe45c38,0,&local_8);
  if ((((iVar3 == 0) && (local_8 != 0)) &&
      (iVar3 = FUN_ffe2b4fc(&DAT_ffe45c58,0,&local_c), iVar3 == 0)) && (local_c != 0)) {
    FUN_ffe2b5a8(&DAT_ffe45868,&local_18);
    FUN_ffe2b5a8(&DAT_ffe45828,&local_14);
    FUN_ffe2b5a8(&DAT_ffe45838,&local_34);
    FUN_ffe2b5a8(&DAT_ffe45848,&local_20);
    FUN_ffe2b5a8(&DAT_ffe45888,local_24);
    FUN_ffe2b5a8(&DAT_ffe45858,&local_10);
    FUN_ffe2b5a8(&DAT_ffe45818,&local_28);
    FUN_ffe2b5a8(&DAT_ffe45878,&local_1c);
    FUN_ffe2b52b(&local_30);
    if (((*(uint *)(local_10 + 0x1c) & 0x2000) != 0) && (local_30 != 0x11)) {
      FUN_ffe41348();
    }
    out(0x80,0xa01);
    FUN_ffe2ef40(local_18,local_1c);
    out(extraout_DX,0xa02);
    FUN_ffe2ecd5(local_10,local_34,local_20);
    out(0x80,0xa03);
    FUN_ffe3fbbd();
    out(0x80,0xa14);
    FUN_ffe405ae(local_18);
    out(0x80,0xa16);
    if (((_DAT_e00000e8 & 0x100) == 0) && ((*(byte *)(local_1c + 0x1c) & 1) == 0)) {
      _DAT_e0000054 = _DAT_e0000054 & 0xffff7fff;
    }
    out(0x80,0xa18);
    FUN_ffe2eedd();
    out(0x80,0xa20);
    FUN_ffe4068c();
    out(0x80,0xa30);
    FUN_ffe40474();
    out(0x80,0xa32);
    FUN_ffe41006(local_28);
    if ((local_2c == 2) || (local_2c == 0)) {
      *(uint *)(uVar2 + 0x7060) = *(uint *)(uVar2 + 0x7060) & 0xfffffffe;
      *(uint *)(uVar2 + 0x7070) = *(uint *)(uVar2 + 0x7070) & 0xfffffffe;
      *(uint *)(uVar2 + 0x7080) = *(uint *)(uVar2 + 0x7080) & 0xfffffffe;
    }
    out(0x80,0xa34);
    FUN_ffe40339();
    uVar1 = rdmsr(0xce);
    if (((uint)((ulonglong)uVar1 >> 0x20) & 0x2000000) == 0x2000000) {
      out(0x80,0xa36);
      FUN_ffe2f326(local_14);
    }
    out(0x80,0xa4f);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x8000000e;
  }
  return uVar4;
}

