
void FUN_00001b60(undefined1 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong local_res10;
  longlong local_res18;
  
  lVar1 = FUN_00000770('\f','\x03',(longlong *)&local_res10,&local_res18);
  uVar2 = 0;
  if (-1 < lVar1) {
    if (local_res10 != 0) {
      do {
        (**(code **)(DAT_00015df0 + 0x108))(*(undefined8 *)(local_res18 + uVar2 * 8),0,0,param_1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_res10);
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res18);
  }
  return;
}

