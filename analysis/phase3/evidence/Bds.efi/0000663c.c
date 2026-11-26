
undefined8 FUN_0000663c(char *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  do {
    if ((*param_1 == '\x7f') && (param_1[1] == -1)) {
      return 0;
    }
    uVar3 = (ulonglong)(int)((uint)(byte)param_1[3] * 0x100 + (uint)(byte)param_1[2]);
    if (uVar3 < 4) {
      return 0x8000000000000002;
    }
    uVar2 = uVar2 + uVar3;
    uVar1 = 0;
    do {
      if (*param_1 == (&DAT_00013988)[uVar1]) break;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 6);
    if (uVar1 == 6) {
      return 0x8000000000000002;
    }
    if (0x10000 < uVar2) {
      return 0x8000000000000002;
    }
    param_1 = param_1 + uVar3;
  } while( true );
}

