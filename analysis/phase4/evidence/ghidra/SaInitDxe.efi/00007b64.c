
undefined8 FUN_00007b64(undefined1 param_1,ushort param_2,longlong param_3,undefined4 *param_4)

{
  if (((ulonglong)param_2 & param_3 - 1U) != 0) {
    return 0x8000000000000002;
  }
  if (param_3 == 1) {
    *(undefined1 *)param_4 = *(undefined1 *)((ulonglong)CONCAT12(param_1,param_2) | 0xfd000000);
  }
  else if (param_3 == 2) {
    *(undefined2 *)param_4 = *(undefined2 *)((ulonglong)CONCAT12(param_1,param_2) | 0xfd000000);
  }
  else if (param_3 == 4) {
    *param_4 = *(undefined4 *)((ulonglong)CONCAT12(param_1,param_2) | 0xfd000000);
  }
  return 0;
}

