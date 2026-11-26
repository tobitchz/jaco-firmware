
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff3760a(undefined4 param_1,byte param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  undefined4 uVar6;
  char local_21;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint *local_c;
  
  out(0x80,0xe01);
  local_21 = '\0';
  FUN_fff31bc7(&local_10);
  iVar2 = FUN_fff31b96(&DAT_fff7feac,0,0,&local_1c);
  uVar3 = _DAT_e00b0040;
  if (iVar2 < 0) {
    out(0x80,0xe81);
    goto LAB_fff378ec;
  }
  FUN_fff35c06(local_1c,&DAT_fff7fbcc,&local_18);
  puVar5 = (uint *)(local_18 + 0x1c);
  if (((*puVar5 & 0x400) == 0) || ((uVar3 & 0xf0000) == 0x20000)) {
    out(0x80,0xe21);
    iVar2 = 0;
    goto LAB_fff378ec;
  }
  local_c = puVar5;
  iVar2 = FUN_fff35738();
  if (((iVar2 != 2) &&
      ((((uVar3 & 0xf000) == 0 && ((_DAT_fed30800 & 0x70000) == 0x70000)) &&
       ((*puVar5 & 0x20000) != 0)))) && (param_2 != 1)) {
    FUN_fff3740b();
    iVar2 = FUN_fff3469f(&DAT_fff7fbfc);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x18) = param_3;
      uVar3 = FUN_fff43478();
      if (((uVar3 & 0x80000) == 0) || (uVar3 == 0xffffffff)) {
        local_20 = 0;
        do {
          uVar3 = FUN_fff43478();
          if ((uVar3 & 0x80000) != 0) break;
          FUN_fff356cc(0x8c);
          local_20 = local_20 + 0x8c;
        } while (local_20 < 90000);
        if (89999 < local_20) goto LAB_fff3785b;
      }
      uVar3 = _DAT_fed40000;
      *(uint *)(iVar2 + 0x20) = _DAT_fed40000;
      if (((uVar3 & 0x1c) != 0) || ((uVar3 & 2) == 0)) {
        local_20 = 0;
        _DAT_fed40008 = 1;
        uVar3 = _DAT_fed40000;
        while (((-1 < (char)uVar3 || ((uVar3 & 2) == 0)) || ((uVar3 & 0x1c) != 0))) {
          local_14 = _DAT_fed40000;
          FUN_fff356cc(0x8c);
          local_20 = local_20 + 0x8c;
          if (749999 < local_20) break;
          uVar3 = local_14 & 0xff;
        }
        if (749999 < local_20) goto LAB_fff3785b;
      }
      if ((_DAT_fed40044 & 1) == 0) {
        if ((_DAT_fed40044 & 2) != 0) {
          local_20 = 0;
          _DAT_fed40040 = 1;
          uVar3 = _DAT_fed40044;
          do {
            uVar1 = _DAT_fed40040;
            if ((uVar3 & 1) == 0) break;
            FUN_fff356cc(0x8c);
            local_20 = local_20 + 0x8c;
            uVar3 = uVar1;
          } while (local_20 < 200000);
          if (199999 < local_20) goto LAB_fff3785b;
        }
        local_20 = 0;
        _DAT_fed40080 = param_3;
        _DAT_fed4004c = 3;
        uVar3 = 3;
        do {
          uVar1 = _DAT_fed4004c;
          if ((uVar3 & 1) == 0) break;
          FUN_fff356cc(0x8c);
          local_20 = local_20 + 0x8c;
          uVar3 = uVar1;
        } while (local_20 < 200000);
        if ((local_20 < 200000) && (local_10 == 0x11)) {
          _DAT_fed40040 = 2;
        }
      }
    }
  }
LAB_fff3785b:
  param_2 = param_2 & 0x7f;
  cVar4 = (char)(*local_c >> 1);
  if (cVar4 != '\0') {
    param_2 = cVar4 - 1;
  }
  iVar2 = FUN_fff36e9f(_DAT_e0000074 * 0x10000000 + (_DAT_e0000070 >> 4) >> 0x10 | 0x10000000 |
                       (uint)param_2 << 0x18,&local_21);
  if (local_21 == '\x01') {
    uVar6 = 1;
LAB_fff378c5:
    FUN_fff37444(uVar6);
  }
  else {
    if (local_21 == '\x02') {
      uVar6 = 2;
      goto LAB_fff378c5;
    }
    if (local_21 == '\x06') {
      uVar6 = 6;
      goto LAB_fff378c5;
    }
  }
  FUN_fff31b84(&DAT_fff80150);
  uVar6 = 0xe21;
  if (iVar2 < 0) {
    uVar6 = 0xea1;
  }
  out(0x80,uVar6);
  iVar2 = 0;
LAB_fff378ec:
  return CONCAT44(0x80,iVar2);
}

