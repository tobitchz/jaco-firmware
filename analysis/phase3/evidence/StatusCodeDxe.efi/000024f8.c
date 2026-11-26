
char * FUN_000024f8(ulonglong param_1,char *param_2,int param_3,char param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  char cVar4;
  
  uVar3 = param_1 & 0xffffffff;
  if (param_4 != '\0') {
    uVar3 = param_1;
  }
  if (param_3 == 10) {
    uVar3 = -param_1;
  }
  if (-1 < (longlong)param_1) {
    uVar3 = param_1;
  }
  if (uVar3 == 0) {
    *param_2 = '0';
    param_2 = param_2 + 1;
  }
  else {
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (longlong)param_3;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar3;
      uVar3 = uVar3 / (ulonglong)(longlong)param_3;
      cVar4 = SUB161(auVar2 % auVar1,0);
      if (SUB168(auVar2 % auVar1,0) < 10) {
        cVar4 = cVar4 + '0';
      }
      else {
        cVar4 = cVar4 + 'W';
      }
      *param_2 = cVar4;
      param_2 = param_2 + 1;
    } while (uVar3 != 0);
  }
  if ((param_3 == 10) && ((longlong)param_1 < 0)) {
    *param_2 = '-';
    param_2 = param_2 + 1;
  }
  *param_2 = '\0';
  return param_2 + -1;
}

