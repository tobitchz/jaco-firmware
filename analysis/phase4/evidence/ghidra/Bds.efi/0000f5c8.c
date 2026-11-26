
void FUN_0000f5c8(void)

{
  longlong lVar1;
  undefined1 local_res18 [8];
  undefined4 local_res20 [2];
  undefined8 local_18 [3];
  
  local_18[0] = 4;
  lVar1 = (**(code **)(DAT_00017700 + 0x48))
                    (u_LastBootFailed_00017360,&DAT_00014880,local_res20,local_18,local_res18);
  if (-1 < lVar1) {
    (**(code **)(DAT_00017700 + 0x58))
              (u_LastBootFailed_00017360,&DAT_00014880,local_res20[0],0,local_res18);
  }
  return;
}

