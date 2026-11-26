
void FUN_0000dd98(void)

{
  longlong lVar1;
  undefined1 local_res18 [8];
  undefined8 local_res20;
  
  local_res20 = 4;
  lVar1 = (**(code **)(DAT_00015c60 + 0x48))
                    (u_LastBootFailed_000158b8,&DAT_00012e80,0,&local_res20,local_res18);
  if (-1 < lVar1) {
    (**(code **)(DAT_00015c60 + 0x58))(u_LastBootFailed_000158b8,&DAT_00012e80,1,0,local_res18);
  }
  return;
}

