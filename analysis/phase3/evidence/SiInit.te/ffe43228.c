
int FUN_ffe43228(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int *param_4,
                short param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  
  if ((char)param_5 != '\0') {
    return -0x7ffffffe;
  }
  if (param_3 == (undefined1 *)0x0) {
    uVar3 = 0xff;
  }
  else {
    if ((param_4 == (int *)0x0) || (*param_4 != 1)) {
      return -0x7ffffffe;
    }
    uVar3 = *param_3;
  }
  iVar1 = FUN_ffe431f6();
  if (-1 < iVar1) {
    FUN_ffe3cbef();
    uVar2 = in(param_5 + 0x30);
    out(param_5 + 0x30,uVar2 | 0x21);
    out(0xb2,uVar3);
    iVar1 = 0;
  }
  return iVar1;
}

