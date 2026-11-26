
ulonglong FUN_00002e48(longlong param_1)

{
  longlong *plVar1;
  ulonglong in_RAX;
  int iVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  if (plVar1 != (longlong *)0x0) {
    iVar2 = (uint)*(byte *)((longlong)plVar1 + 3) * 0x100 + (uint)*(byte *)((longlong)plVar1 + 2);
    in_RAX = 0;
    if ((iVar2 == (uint)DAT_00015623 * 0x100 + (uint)DAT_00015622) &&
       (in_RAX = FUN_00006a44(plVar1,(longlong *)&DAT_00015620,(longlong)iVar2), in_RAX == 0)) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

