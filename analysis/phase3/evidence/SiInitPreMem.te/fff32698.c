
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_fff32698(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 extraout_DX;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  int local_28 [2];
  uint local_20;
  undefined4 local_1c;
  int local_18 [2];
  undefined1 local_10 [4];
  int local_c;
  char local_6;
  char local_5;
  
  out(0x80,0xa00);
  local_30 = 0;
  local_28[0] = 0;
  local_2c = 0;
  local_5 = '\0';
  local_18[1] = 0;
  local_1c = FUN_fff3720d();
  local_20 = FUN_fff3725f();
  local_20 = local_20 & 0xff;
  iVar3 = FUN_fff31b96(&DAT_fff7feac,0,0,&local_c);
  if ((iVar3 == 0) && (local_c != 0)) {
    FUN_fff35c06(local_c,&DAT_fff7fc3c,local_18);
    FUN_fff35c06(local_c,&DAT_fff7fc7c,&local_38);
    FUN_fff35c06(local_c,&DAT_fff7fc4c,local_48);
    FUN_fff35c06(local_c,&DAT_fff7fc6c,local_10);
    FUN_fff35c06(local_c,&DAT_fff7fc8c,local_34);
    FUN_fff35c06(local_c,&DAT_fff7fc5c,local_4c);
    FUN_fff35c06(local_c,&LAB_fff7fc9c,local_50);
    iVar3 = local_18[0];
    out(0x80,0xa06);
    FUN_fff329ed();
    out(0x80,0xa08);
    FUN_fff32a61(iVar3,&local_3c,local_58,local_54);
    out(0x80,0xa0a);
    *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0xd64) = 0x3060702;
    *(undefined4 *)(*(int *)(iVar3 + 0x28) + 0xd68) = 0x3060702;
    cVar2 = FUN_fff380e5(local_1c);
    if (cVar2 != '\0') {
      out(extraout_DX,0xa10);
      FUN_fff38ac0();
    }
    out(0x80,0xa1f);
    FUN_fff38b5b();
    iVar3 = local_18[0];
    _DAT_e0000050 = _DAT_e0000050 | 2;
    out(0x80,0xa20);
    FUN_fff3cb94();
    cVar2 = FUN_fff380e5(local_1c);
    if (cVar2 == '\0') {
      if ((local_20 == 2) || (local_20 == 0)) {
        out(0x80,0xa3f);
      }
    }
    else {
      out(0x80,0xa30);
      FUN_fff3939b(iVar3);
    }
    out(0x80,0xa40);
    FUN_fff384af();
    if ((*(uint *)(iVar3 + 0x4c) & 1) == 0) {
      local_20 = CONCAT31(local_20._1_3_,(byte)*(uint *)(iVar3 + 0x4c) >> 3) & 0xffffff01;
      out(0x80,0xa42);
      FUN_fff3245c(&local_30,local_18 + 1,*(undefined4 *)(iVar3 + 0x6c),
                   *(undefined4 *)(iVar3 + 0x70),local_20,&local_5);
      local_6 = local_5;
      out(0x80,0xa44);
      FUN_fff39bc9(local_18 + 1,*(byte *)(local_38 + 0x1c) & 7,local_28,
                   *(undefined4 *)(iVar3 + 0x6c),*(undefined4 *)(iVar3 + 0x70),local_20,&local_5);
      *(bool *)(local_3c + 0x1d) = local_5 != '\0' || local_6 != '\0';
    }
    out(0x80,0xa50);
    FUN_fff3ccd4(local_18 + 1,&local_2c);
    out(0x80,0xa52);
    FUN_fff37e05(1,local_44);
    if (local_40 != 1) {
      FUN_fff37c1d(1);
    }
    uVar6 = local_2c + local_28[0] + local_30;
    if (*(short *)(local_18[0] + 0x54) == 0) {
      if (uVar6 < 0x40000000) {
        if (uVar6 < 0x30000000) {
          if (uVar6 < 0x20000000) {
            uVar5 = 0x700;
            if (uVar6 < 0x10000000) {
              uVar5 = 0x600;
            }
          }
          else {
            uVar5 = 0x800;
          }
        }
        else {
          uVar5 = 0x900;
        }
      }
      else {
        uVar5 = 0xa00;
      }
      *(undefined2 *)(local_18[0] + 0x54) = uVar5;
      *(short *)(local_18[0] + 0x54) =
           *(short *)(local_18[0] + 0x54) + *(short *)(local_18[0] + 0x56);
      if ((*(short *)(local_18[0] + 0x54) == 0) || (0xf00 < *(ushort *)(local_18[0] + 0x54))) {
        *(undefined2 *)(local_18[0] + 0x54) = 0x400;
      }
    }
    uVar6 = _DAT_e0000048 & 0xfffffffe;
    puVar1 = (uint *)(uVar6 + 0x6008);
    *puVar1 = *puVar1 | 0x800000f8;
    puVar1 = (uint *)(uVar6 + 0x701c);
    *puVar1 = *puVar1 | 0x400000;
    out(0x80,0xa7f);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x8000000e;
  }
  return uVar4;
}

