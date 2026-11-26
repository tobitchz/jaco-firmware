
void FUN_10004f30(void)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20 [2];
  undefined1 local_10 [16];
  
  local_20[0] = 8;
  lVar1 = (**(code **)(DAT_1000ffe0 + 0x48))
                    (u_EFIDebug_1000cd40,&DAT_1000c978,local_10,local_20,&local_28);
  if (-1 < lVar1) {
    DAT_1000fff0 = local_28;
  }
  return;
}

