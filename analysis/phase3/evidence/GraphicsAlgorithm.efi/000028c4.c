
ulonglong FUN_000028c4(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  if (*param_1 == '\0') {
    uVar3 = CONCAT62((int6)((ulonglong)lVar1 >> 0x10),*(undefined2 *)(lVar1 + lVar2 * 2));
  }
  else {
    uVar3 = (ulonglong)*(byte *)(lVar1 + lVar2);
  }
  *(longlong *)(param_1 + 8) = lVar2 + 1;
  return uVar3;
}

