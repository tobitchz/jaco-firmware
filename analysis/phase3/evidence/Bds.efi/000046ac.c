
bool FUN_000046ac(char *param_1,longlong param_2)

{
  short sVar1;
  bool bVar2;
  
  if ((*param_1 == '\x05') && (*(longlong *)(param_2 + 0x20) != 0)) {
    sVar1 = (*(code *)PTR_FUN_00013d38)();
    bVar2 = *(short *)(param_1 + 4) == sVar1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

