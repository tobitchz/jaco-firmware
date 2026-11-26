
undefined4 FUN_fff3816f(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_1 < 0x400) && (param_1 != 0)) {
    uVar1 = FUN_fff3815a();
    uVar2 = in(uVar1);
    uVar3 = uVar2 | 0xe000;
    if (DAT_fff88e60 == '\0') {
      uVar3 = uVar2 | 0x40e000;
    }
    uVar3 = uVar3 ^ (param_1 - 1 ^ uVar3) & 0x3ff;
    uVar1 = FUN_fff3815a();
    out(uVar1,uVar3);
    uVar1 = FUN_fff3815a();
    out(uVar1,uVar3 | 0x80000000);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x80000002;
  }
  return uVar4;
}

