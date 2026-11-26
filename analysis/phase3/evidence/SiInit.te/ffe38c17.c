
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffe38c17(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_1c;
  int local_18;
  int local_14 [2];
  uint local_c;
  
  if (((_DAT_e00ff000 == -1) || (FUN_ffe2b52b(&local_1c), local_1c == 0x11)) ||
     ((DAT_e00ff004 & 2) == 0)) {
    return 0;
  }
  local_18 = FUN_ffe2b5a8(&LAB_ffe45a68,local_14);
  if (local_1c == 5) {
    if (_DAT_fe1a010c == 0) goto LAB_ffe38d64;
  }
  else if ((DAT_fe1a0100 & 1) != 0) goto LAB_ffe38d64;
  uVar2 = *(uint *)(local_14[0] + 0x24);
  uVar1 = *(uint *)(local_14[0] + 0x20);
  uVar3 = uVar1 + uVar2;
  if (uVar3 != 0) {
    if ((uVar2 < uVar1) && (uVar2 != 0)) {
      uVar3 = uVar1 * 2;
    }
    if ((uVar1 < uVar2) && (uVar1 != 0)) {
      uVar3 = uVar2 * 2;
    }
    uVar2 = FUN_ffe3be87((uint)((uVar3 & 0xfff) != 0) + (uVar3 >> 0xc));
    if (uVar2 == 0) {
      return -0x7ffffff7;
    }
    local_18 = FUN_ffe42428(uVar2,0,uVar3,0);
    if (local_18 < 0) {
      return local_18;
    }
    if (*(int *)(local_14[0] + 0x20) != 0) {
      out(0x80,0xb4e);
      _DAT_fe1a0108 = uVar2 >> 0xc;
      _DAT_fe1a010c = *(uint *)(local_14[0] + 0x20) >> 0xc;
    }
    if (*(int *)(local_14[0] + 0x24) != 0) {
      local_c = (uint)CARRY4(*(uint *)(local_14[0] + 0x20),uVar2);
      out(0x80,0xb4f);
      _DAT_fe1a0208 = *(uint *)(local_14[0] + 0x20) + uVar2 >> 0xc;
      _DAT_fe1a020c = *(uint *)(local_14[0] + 0x24) >> 0xc;
    }
  }
LAB_ffe38d64:
  FUN_ffe3e8a2();
  return local_18;
}

