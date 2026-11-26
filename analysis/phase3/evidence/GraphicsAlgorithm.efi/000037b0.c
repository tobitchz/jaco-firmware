
void FUN_000037b0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar6 = (char *)(param_2 + 0x10);
  lVar3 = FUN_00001d78(pcVar6);
  pcVar1 = pcVar6 + lVar3 + 1;
  lVar3 = FUN_00001d78(pcVar1);
  pcVar7 = pcVar1 + lVar3 + 1;
  FUN_000033f8(param_1,L"AcpiEx(",param_3,param_4);
  uVar2 = *(uint *)(param_2 + 4);
  if (*(short *)(param_2 + 4) == 0x41d0) {
    uVar2 = uVar2 >> 0x10;
    pwVar4 = L"PNP%04x,";
  }
  else {
    pwVar4 = L"%08x,";
  }
  FUN_000033f8(param_1,pwVar4,(ulonglong)uVar2,param_4);
  uVar2 = *(uint *)(param_2 + 0xc);
  if (*(short *)(param_2 + 0xc) == 0x41d0) {
    uVar2 = uVar2 >> 0x10;
    pwVar4 = L"PNP%04x,";
  }
  else {
    pwVar4 = L"%08x,";
  }
  FUN_000033f8(param_1,pwVar4,(ulonglong)uVar2,param_4);
  pcVar5 = (char *)(ulonglong)*(uint *)(param_2 + 8);
  FUN_000033f8(param_1,&DAT_00005280,pcVar5,param_4);
  if (*pcVar6 == '\0') {
    FUN_000033f8(param_1,L"NULL,",pcVar5,param_4);
  }
  else {
    FUN_000033f8(param_1,&DAT_000054c8,pcVar6,param_4);
    pcVar5 = pcVar6;
  }
  if (*pcVar7 == '\0') {
    FUN_000033f8(param_1,L"NULL,",pcVar5,param_4);
  }
  else {
    FUN_000033f8(param_1,&DAT_000054c8,pcVar7,param_4);
    pcVar5 = pcVar7;
  }
  if (*pcVar1 == '\0') {
    FUN_000033f8(param_1,L"NULL)",pcVar5,param_4);
  }
  else {
    FUN_000033f8(param_1,&DAT_000054b0,pcVar1,param_4);
  }
  return;
}

