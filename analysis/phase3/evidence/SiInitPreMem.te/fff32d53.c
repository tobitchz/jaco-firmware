
undefined8 FUN_fff32d53(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  out(0x80,0xb48);
  FUN_fff35c06();
  FUN_fff35c06();
  FUN_fff35c06();
  FUN_fff35c06();
  FUN_fff35086();
  FUN_fff35759();
  DAT_e00fa0a6 = DAT_e00fa0a6 | 2;
  FUN_fff35863();
  if ((*(byte *)(local_8 + 0x1c) & 1) != 0) {
    cVar2 = FUN_fff38232();
    if (cVar2 != '\0') {
      FUN_fff381d0();
    }
    uVar4 = FUN_fff3815a();
    out(uVar4,0x3000000);
    uVar4 = FUN_fff3815a();
    out(uVar4,0x1000);
  }
  out(0x80,0xb49);
  iVar5 = FUN_fff3363d();
  if (iVar5 == 0) {
    FUN_fff3403a();
    FUN_fff3399a();
    FUN_fff341f0();
  }
  uVar8 = 0;
  cVar2 = FUN_fff35554();
  if (cVar2 != '\0') {
    do {
      if ((*(uint *)(local_10 + 0x1c) & 1 << ((byte)uVar8 & 0x1f)) == 0) {
        FUN_fff37a14();
      }
      uVar8 = uVar8 + 1;
      uVar6 = FUN_fff35554();
    } while (uVar8 < (uVar6 & 0xff));
  }
  out(0x80,0xb4a);
  FUN_fff32beb();
  out(0x80,0xb4d);
  FUN_fff3d0c6(*(byte *)(local_14 + 0x1c) & 3);
  FUN_fff3428b();
  out(0x80,0xb15);
  FUN_fff31b84(&DAT_fff83080);
  local_8 = local_8 & 0xffffff00;
  cVar2 = FUN_fff3d1a9();
  if (cVar2 != '\0') {
    do {
      uVar7 = FUN_fff3d1c4();
      FUN_fff37a32(local_8,uVar7);
      bVar1 = (char)local_8 + 1;
      local_8 = CONCAT31(local_8._1_3_,bVar1);
      bVar3 = FUN_fff3d1a9();
    } while (bVar1 < bVar3);
  }
  if ((*(byte *)(local_c + 0x20) & 1) == 0) {
    uVar9 = 0;
    uVar7 = 0xf7;
  }
  else {
    uVar9 = 8;
    uVar7 = 0xff;
  }
  FUN_fff35695(0xef,0x274d,uVar7,uVar9);
  FUN_fff3565d(0xcf,0x20,0xffffffff,0x80000000);
  out(0x80,0xb52);
  FUN_fff32c9e();
  FUN_fff343f2();
  out(0x80,0xb55);
  return 0x8000000b55;
}

