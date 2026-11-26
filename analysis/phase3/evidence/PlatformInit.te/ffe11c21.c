
undefined8 FUN_ffe11c21(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while (bVar1 = in(0x66), (bVar1 & 1) != 0) {
    in(0x62);
  }
  if ((bVar1 & 2) != 0) {
    do {
      if (0x1ffff < uVar3) goto LAB_ffe11c55;
      FUN_ffe12c22(0xf);
      bVar1 = in(0x66);
      uVar3 = uVar3 + 1;
    } while ((bVar1 & 2) != 0);
    if (0x1ffff < uVar3) {
LAB_ffe11c55:
      uVar2 = 0x80000012;
      goto LAB_ffe11c66;
    }
  }
  out(0x66,param_1);
  uVar2 = 0;
LAB_ffe11c66:
  return CONCAT44(0x66,uVar2);
}

