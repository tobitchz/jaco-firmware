
undefined2 FUN_00012088(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_00012890();
  FUN_00012870();
  uVar2 = in(0xcf8);
  out(0xcf8,0x8000fa40);
  uVar1 = in(0xcfc);
  out(0xcf8,uVar2);
  if (((uint)uVar3 >> 9 & 1) == 0) {
    FUN_00012870();
  }
  else {
    FUN_00012880();
  }
  return uVar1;
}

