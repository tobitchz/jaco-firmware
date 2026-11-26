
undefined8 FUN_ffe11c69(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0;
  bVar1 = in(0x66);
  if ((bVar1 & 2) != 0) {
    do {
      if (0x1ffff < uVar4) goto LAB_ffe11c93;
      FUN_ffe12c22(0xf);
      bVar1 = in(0x66);
      uVar4 = uVar4 + 1;
    } while ((bVar1 & 2) != 0);
    if (0x1ffff < uVar4) {
LAB_ffe11c93:
      uVar3 = 0x66;
      uVar2 = 0x80000007;
      goto LAB_ffe11ca4;
    }
  }
  uVar3 = 0x62;
  out(0x62,param_1);
  uVar2 = 0;
LAB_ffe11ca4:
  return CONCAT44(uVar3,uVar2);
}

