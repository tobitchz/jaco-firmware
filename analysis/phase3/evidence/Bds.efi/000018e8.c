
void FUN_000018e8(undefined8 param_1)

{
  longlong lVar1;
  char *local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = (char *)0x0;
  local_res18[0] = 0;
  lVar1 = FUN_000068d4(param_1,&DAT_000141e0,0,local_res18,(longlong *)&local_res10);
  if (-1 < lVar1) {
    lVar1 = FUN_0000663c(local_res10);
    if (-1 < lVar1) {
      FUN_00000610(local_res10);
      (**(code **)(DAT_00015df0 + 0x48))(local_res10);
    }
  }
  return;
}

