
/* WARNING: Removing unreachable block (ram,0xffe3937c) */
/* WARNING: Removing unreachable block (ram,0xffe39361) */
/* WARNING: Removing unreachable block (ram,0xffe3936b) */
/* WARNING: Removing unreachable block (ram,0xffe39385) */

undefined4 FUN_ffe39283(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [4];
  uint local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = FUN_ffe2b52b(&local_10);
  if ((iVar3 != 0) || (local_10 == 0x11)) {
    out(0x80,0xc50);
    FUN_ffe2b4fc(&DAT_ffe45d58,0,&local_c);
    FUN_ffe2b4fc(&DAT_ffe45c58,0,local_18);
    iVar3 = FUN_ffe38f99(param_1);
    if (iVar3 == 0) {
      return 0x8000000e;
    }
    *(undefined1 *)(iVar3 + 1) = 1;
    uVar1 = *(undefined4 *)(iVar3 + 0x20);
    uVar2 = rdmsr(0xfe);
    FUN_ffe2b591((((uint)uVar2 & 0xff) + 6) * 0x10,&local_8);
    FUN_ffe39486();
    out(0x80,0xc55);
    (**(code **)(local_c + 8))(param_1,local_c,FUN_ffe3950e,0,0,local_8);
    FUN_ffe2b5a8(&DAT_ffe45ae8,&DAT_ffe4c20c);
    iVar4 = cpuid_Extended_Feature_Enumeration_info(7);
    if (&stack0x00000000 != (undefined1 *)0x14) {
      local_14 = *(uint *)(iVar4 + 4);
    }
    if (((local_14 & 0x2000000) != 0) && ((*(uint *)(DAT_ffe4c20c + 0x1c) & 0x3fc0000) < 0x400000))
    {
      FUN_ffe39094(uVar1);
      (**(code **)(local_c + 8))(param_1,local_c,FUN_ffe39094,0,0,uVar1);
    }
    out(0x80,0xc56);
    iVar4 = FUN_ffe2b2e6();
    if (iVar4 != 0) {
      FUN_ffe2b39c(iVar3,0x48);
    }
    FUN_ffe2b519(&DAT_ffe45f58);
    out(0x80,0xc69);
  }
  return 0;
}

