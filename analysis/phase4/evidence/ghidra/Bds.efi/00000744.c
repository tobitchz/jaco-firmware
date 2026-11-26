
char * FUN_00000744(char *param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_2 != (char *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = (char *)FUN_00006860(param_2);
    }
    else {
      pcVar1 = (char *)FUN_000067c8(param_1,param_2);
      (**(code **)(DAT_000178a8 + 0x48))(param_1);
      param_1 = pcVar1;
    }
  }
  return param_1;
}

