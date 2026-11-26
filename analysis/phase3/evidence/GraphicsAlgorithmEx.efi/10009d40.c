
undefined8 FUN_10009d40(longlong *param_1,short *param_2)

{
  longlong local_18;
  
  local_18 = FUN_10006e50(param_2);
  if ((ulonglong)param_1[2] < (ulonglong)(param_1[1] + local_18)) {
    local_18 = param_1[2] - param_1[1];
  }
  FUN_10005280((undefined1 *)(*param_1 + param_1[1] * 2),(undefined1 *)param_2,local_18 << 1);
  param_1[1] = param_1[1] + local_18;
  if ((ulonglong)param_1[1] < (ulonglong)param_1[2]) {
    *(undefined2 *)(*param_1 + param_1[1] * 2) = 0;
  }
  else if (param_1[2] != 0) {
    *(undefined2 *)(*param_1 + -2 + param_1[2] * 2) = 0;
  }
  return 0;
}

