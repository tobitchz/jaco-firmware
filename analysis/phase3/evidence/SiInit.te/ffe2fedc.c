
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffe2fedc(void)

{
  short sVar1;
  char cVar2;
  byte *pbVar3;
  uint *puVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 *local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  out(0x80,0xbe1);
  local_18 = FUN_ffe3c441();
  FUN_ffe2b4ea(&DAT_ffe45e24);
  FUN_ffe35008();
  FUN_ffe2b5a8(&DAT_ffe45918,&local_24);
  if ((*(uint *)(local_24 + 0x4bc) & 0x200) != 0) {
    FUN_ffe351a2();
  }
  FUN_ffe2fe76(0xfe600000,1);
  FUN_ffe2b5a8(&DAT_ffe45918,&local_28);
  iVar7 = *(int *)(local_28 + 0x4c4);
  if (iVar7 != 0) {
    iVar9 = 0;
    psVar6 = (short *)(iVar7 + 2);
    sVar1 = *psVar6;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 0xc;
      iVar9 = iVar9 + 1;
      sVar1 = *psVar6;
    }
    FUN_ffe2b316(iVar7,iVar9 * 0x18);
  }
  FUN_ffe2b5a8(&DAT_ffe459b8,local_48);
  DAT_e00fd0dc = DAT_e00fd0dc & 0xdf;
  DAT_e00f80dc = DAT_e00f80dc & 0xdf;
  FUN_ffe2b5a8(&DAT_ffe45928,&local_2c);
  FUN_ffe2b5a8(&DAT_ffe45758,&local_10);
  local_c = local_c & 0xffffff00;
  pbVar3 = (byte *)(local_2c + 0x4c);
  iVar7 = 3;
  do {
    if ((*pbVar3 & 1) != 0) {
      local_c = CONCAT31(local_c._1_3_,1);
    }
    pbVar3 = pbVar3 + 0xc;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (local_18 == 1) {
    puVar10 = (undefined4 *)(local_10 + 0x20);
    local_8 = puVar10;
    iVar7 = FUN_ffe330c7(local_c,*puVar10);
    if (iVar7 == 0) {
      FUN_ffe33378(*puVar10);
    }
  }
  else {
    local_8 = (undefined4 *)(local_10 + 0x20);
    iVar7 = FUN_ffe32c9c(local_c,*local_8);
    puVar10 = local_8;
    if (iVar7 == 0) {
      FUN_ffe32f3e(local_2c,*local_8);
      puVar10 = local_8;
    }
  }
  FUN_ffe2f395();
  FUN_ffe363bb(*puVar10);
  local_44 = (undefined1 *)(local_10 + 0x1c);
  FUN_ffe38064();
  uVar11 = 0;
  do {
    FUN_ffe3cab5((&DAT_ffe45ee4)[uVar11],0x4010,0xfffffffd,0);
    FUN_ffe3cab5((&DAT_ffe45ee4)[uVar11],0x4014,0xfffffffd,0);
    uVar11 = uVar11 + 1;
  } while (uVar11 < 4);
  out(0x80,0xb02);
  FUN_ffe2f477();
  FUN_ffe2b5a8(&DAT_ffe45a48,&local_1c);
  out(0x80,0xb03);
  FUN_ffe3184d(local_1c,*puVar10);
  out(0x80,0xb04);
  FUN_ffe32424(local_1c);
  FUN_ffe2fe76(*puVar10,2);
  out(0x80,0xb05);
  FUN_ffe3115e();
  puVar10 = local_8;
  out(0x80,0xb08);
  FUN_ffe337a5();
  FUN_ffe3352e();
  out(0x80,0xb0a);
  FUN_ffe3468f();
  out(0x80,0xb0b);
  FUN_ffe2f6ee();
  FUN_ffe3cab5(0x89,0x1d00,0xfffffffb,3);
  out(0x80,0xb0c);
  FUN_ffe2f4fd();
  out(0x80,0xb0d);
  FUN_ffe33c3a();
  out(0x80,0xb07);
  uVar5 = *puVar10;
  FUN_ffe2b5a8(&DAT_ffe45a48,local_4c);
  FUN_ffe3c441();
  _DAT_e00a0004 = _DAT_e00a0004 | 6;
  _DAT_e00a0010 = uVar5;
  FUN_ffe3174d();
  _DAT_e00a0004 = _DAT_e00a0004 & 0xfff9;
  _DAT_e00a0010 = 0;
  out(0x80,0xb0e);
  local_c = *local_8;
  FUN_ffe2b5a8(&DAT_ffe45978,&local_20);
  if ((_DAT_e00fb000 != -1) &&
     (((*(byte *)(local_20 + 0x1c) & 3) == 0 ||
      ((iVar7 = FUN_ffe34d5c(local_20,&DAT_e00fb000), iVar7 < 0 &&
       (((byte)*(undefined4 *)(local_20 + 0x1c) & 3) == 2)))))) {
    FUN_ffe34ce4();
  }
  if (local_18 == 2) {
    out(0x80,0xb13);
    FUN_ffe35cf9();
    FUN_ffe35b20();
    if (_DAT_e00f0000 != -1) {
      FUN_ffe35ca8();
    }
  }
  out(0x80,0xb14);
  FUN_ffe2b5a8(&DAT_ffe45998,&local_30);
  if ((*(byte *)(local_30 + 0x1c) & 1) == 0) {
    FUN_ffe3cab5(0xbc,0x81c,0xffffffff,0x100);
    FUN_ffe3cc2a();
    puVar4 = (uint *)(local_34 + 0x620);
    if ((*puVar4 & 0x80000000) == 0) {
      *puVar4 = *puVar4 | 0x20;
    }
  }
  else {
    FUN_ffe35e66();
  }
  _DAT_fdaf0010 = _DAT_fdaf0010 | 3;
  _DAT_fdae0010 = _DAT_fdae0010 | 3;
  _DAT_fdad0010 = _DAT_fdad0010 | 3;
  _DAT_fdac0010 = _DAT_fdac0010 | 3;
  FUN_ffe3cab5(0xc3,0x3418,0xffffffff,3);
  FUN_ffe3cab5(0xc3,0x3f00,0xffffffff,0x100);
  FUN_ffe3ca57(0xc3);
  out(0x80,0xb15);
  FUN_ffe2f764();
  FUN_ffe3096c();
  FUN_ffe2b5a8(&DAT_ffe45a08,&local_38);
  puVar4 = (uint *)(local_38 + 0x1c);
  if ((*(byte *)puVar4 & 1) != 0) {
    uVar11 = *puVar4 >> 3 & 7;
    bVar8 = DAT_e00f8064 & 0x7c;
    if (uVar11 == 1) {
      bVar8 = bVar8 | 1;
    }
    else if (uVar11 == 2) {
      bVar8 = bVar8 | 2;
    }
    DAT_e00f8064 = bVar8 | 0xc0;
    if ((*(byte *)puVar4 & 6) == 0) {
      DAT_e00f8064 = DAT_e00f8064 & 0xbf;
    }
  }
  FUN_ffe2b5a8(&DAT_ffe45a18,&local_3c);
  if ((*(byte *)(local_3c + 0x1c) & 1) == 0) {
    DAT_e00fd0dd = DAT_e00fd0dd & 0xfe | 2;
  }
  FUN_ffe2b5a8(&DAT_ffe45a28,&local_40);
  FUN_ffe35f20(local_40);
  iVar7 = FUN_ffe3eae5();
  if (-1 < iVar7) {
    local_10 = 0;
    while (iVar7 = FUN_ffe2b4fc(&DAT_ffe45cf8,local_10,&local_14), -1 < iVar7) {
      cVar2 = FUN_ffe2b378();
      if (cVar2 != '\0') {
        if (local_14 != 0) goto LAB_ffe30439;
        break;
      }
      local_10 = local_10 + 1;
    }
    uVar5 = FUN_ffe41cdc();
    FUN_ffe2b4ea(uVar5);
  }
LAB_ffe30439:
  if (local_18 == 2) {
    out(0x80,0xb16);
    FUN_ffe3423b();
    FUN_ffe342a9();
  }
  else {
    FUN_ffe304e7(1);
  }
  FUN_ffe360a2(*local_44);
  FUN_ffe2b2e6();
  FUN_ffe2f81b();
  out(0x80,0xb7f);
  return 0x8000000b7f;
}

