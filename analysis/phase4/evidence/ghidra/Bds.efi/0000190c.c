
void FUN_0000190c(undefined8 param_1)

{
  longlong lVar1;
  char *local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = (char *)0x0;
  local_res18[0] = 0;
  lVar1 = FUN_000068dc(param_1,&DAT_00015c40,0,local_res18,(longlong *)&local_res10);
  if (-1 < lVar1) {
    lVar1 = FUN_00006644(local_res10);
    if (-1 < lVar1) {
      FUN_00000630(local_res10);
      (**(code **)(DAT_000178a8 + 0x48))(local_res10);
    }
  }
  return;
}

