
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00005a20(longlong param_1)

{
  ulonglong in_RAX;
  char *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((*(longlong *)(param_1 + 0x20) == 0) && (*(longlong *)(param_1 + 0x60) != 0)) {
    _DAT_00013b54 = (*(code *)PTR_FUN_00013d38)();
    pcVar1 = (char *)FUN_00006858(&DAT_00013b50);
    *(char **)(param_1 + 0x20) = pcVar1;
    lVar2 = FUN_000066a4(pcVar1);
    *(longlong *)(param_1 + 0x28) = lVar2;
    uVar3 = CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
  }
  else {
    uVar3 = in_RAX & 0xffffffffffffff00;
  }
  return uVar3;
}

