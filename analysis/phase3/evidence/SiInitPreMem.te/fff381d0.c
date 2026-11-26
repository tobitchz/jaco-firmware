
ulonglong FUN_fff381d0(void)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_fff3815a();
  uVar2 = in(uVar1);
  uVar3 = FUN_fff3815a();
  out((short)uVar3,uVar2 & 0xffbf3fff);
  return CONCAT44(uVar3,uVar2) & 0xffffffffffbf3fff;
}

