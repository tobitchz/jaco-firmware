
undefined4 FUN_ffe3a3cc(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  out(0x80,0xc15);
  DAT_ffe4c214 = FUN_ffe3be5d(4,1);
  if (DAT_ffe4c214 == 0) {
    uVar3 = 0x80000009;
  }
  else {
    FUN_ffe455a8(DAT_ffe4c214,0x848,0);
    FUN_ffe2b4fc(&DAT_ffe45c58,0,&local_8);
    FUN_ffe2b5a8(&DAT_ffe45af8,&DAT_ffe4c21c);
    FUN_ffe2b5a8(&DAT_ffe45ae8,&DAT_ffe4c218);
    FUN_ffe2b5a8(&DAT_ffe45b08,&DAT_ffe4c220);
    FUN_ffe2b5a8(&DAT_ffe45b38,&DAT_ffe4c224);
    FUN_ffe2b5a8(&DAT_ffe45b68,&local_1c);
    FUN_ffe2b5a8(&DAT_ffe45b18,&DAT_ffe4c228);
    FUN_ffe2b5a8(&DAT_ffe45aa8,&local_18);
    if ((*(byte *)(DAT_ffe4c21c + 0x1e) & 1) == 0) {
      FUN_ffe2b4fc(&DAT_ffe45d58,0,&DAT_ffe4c210);
    }
    if ((*(byte *)(DAT_ffe4c21c + 0x1e) & 1) == 0) {
      (*(code *)*DAT_ffe4c210)(param_1,DAT_ffe4c210,local_14,local_c);
      FUN_ffe3a31b();
      uVar1 = rdmsr(0xce);
      if ((((uVar1 & 0x800000000) != 0) && ((*(byte *)(local_18 + 0x24) & 1) != 0)) &&
         (*(short *)(*(int *)(local_1c + 0x40) + 0x8e) < 0)) {
        *(uint *)(DAT_ffe4c218 + 0x1c) = *(uint *)(DAT_ffe4c218 + 0x1c) | 0x40;
      }
      FUN_ffe39e32();
      out(0x80,0xc16);
      FUN_ffe44125(local_8,param_2);
      out(0x80,0xc17);
      FUN_ffe39ec5();
      out(0x80,0xc18);
      FUN_ffe3dead();
      FUN_ffe3ded7();
      cVar2 = FUN_ffe3f2b3();
      if (cVar2 == '\0') {
        DAT_ffe4c1bf = 1;
      }
      FUN_ffe3a027(local_8);
      (*(code *)DAT_ffe4c210[2])(param_1,DAT_ffe4c210,FUN_ffe3a027,0,0,local_8);
      out(0x80,0xc19);
      FUN_ffe4416a(1);
      (*(code *)DAT_ffe4c210[2])(param_1,DAT_ffe4c210,FUN_ffe4416a,0,0,0);
    }
    FUN_ffe3b607(param_1);
    if ((*(byte *)(DAT_ffe4c21c + 0x1e) & 1) == 0) {
      uVar1 = rdmsr(0x2e7);
      local_1c = (int)(uVar1 >> 0x20);
      wrmsr(0x2e7,uVar1 | 1);
      out(0x80,0xc40);
      FUN_ffe3a2b9();
      (*(code *)DAT_ffe4c210[2])(param_1,DAT_ffe4c210,FUN_ffe3a2b9,0,0,0);
      out(0x80,0xc41);
      out(0x80,0xc42);
      FUN_ffe3a370();
      (*(code *)DAT_ffe4c210[2])(param_1,DAT_ffe4c210,FUN_ffe3a370,0,0,0);
      FUN_ffe3a1ac();
      FUN_ffe2b52b(&local_10);
      if (local_10 != 0x11) {
        local_1c = DAT_ffe4c214 + 0x440;
        iVar4 = FUN_ffe2b2e6();
        if (iVar4 != 0) {
          FUN_ffe2b39c(local_1c,0x208);
        }
      }
    }
    out(0x80,0xc4f);
    uVar3 = 0;
  }
  return uVar3;
}

