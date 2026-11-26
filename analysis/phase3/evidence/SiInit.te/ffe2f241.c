
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffe2f241(void)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar4 = _DAT_e0000048 & 0xfffffffe;
  FUN_ffe2b4fc(&DAT_ffe45c38,0,local_8);
  FUN_ffe2b4fc(&DAT_ffe45c58,0,local_c);
  FUN_ffe2b5a8(&DAT_ffe45828,local_18);
  FUN_ffe2b5a8(&DAT_ffe45858,local_14);
  FUN_ffe2b5a8(&DAT_ffe45818,&local_10);
  puVar1 = (uint *)(uVar4 + 0x5f00);
  *puVar1 = *puVar1 | 0x600;
  out(0x80,0xa61);
  pbVar2 = (byte *)(uVar4 + 0x5da8);
  *pbVar2 = *pbVar2 | 3;
  out(0x80,0xa63);
  FUN_ffe41284(local_10);
  out(0x80,0xa64);
  bVar3 = 0;
  do {
    bVar3 = bVar3 + 1;
  } while (bVar3 < 9);
  out(0x80,0xa6f);
  return 0x8000000000;
}

