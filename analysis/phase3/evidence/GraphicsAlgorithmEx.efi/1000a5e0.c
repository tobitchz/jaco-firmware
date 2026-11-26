
undefined8 FUN_1000a5e0(char *param_1)

{
  longlong lVar1;
  ushort uVar2;
  
  if (*param_1 == '\0') {
    uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 8) * 2);
  }
  else {
    uVar2 = (ushort)*(byte *)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 8));
  }
  lVar1 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 8) = lVar1 + 1;
  return CONCAT62((int6)((ulonglong)(lVar1 + 1) >> 0x10),uVar2);
}

