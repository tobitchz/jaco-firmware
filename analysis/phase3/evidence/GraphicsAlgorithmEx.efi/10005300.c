
char FUN_10005300(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  undefined1 local_18;
  
  if ((*param_2 == 0) && (param_3 != 0)) {
    *param_1 = -0x7ffffffffffffffb;
  }
  local_18 = '\0';
  if (*param_1 == -0x7ffffffffffffffb) {
    if (*param_2 != 0) {
      FUN_100051e0(*param_2);
    }
    lVar1 = FUN_100050b0(param_3);
    *param_2 = lVar1;
    if (*param_2 == 0) {
      *param_1 = -0x7ffffffffffffff7;
    }
    else {
      local_18 = '\x01';
    }
  }
  if (((local_18 == '\0') && (*param_1 < 0)) && (*param_2 != 0)) {
    FUN_100051e0(*param_2);
    *param_2 = 0;
  }
  return local_18;
}

