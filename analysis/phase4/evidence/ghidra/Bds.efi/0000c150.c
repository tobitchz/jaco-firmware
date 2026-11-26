
void FUN_0000c150(undefined1 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 local_res10 [2];
  char local_res12;
  char local_res13;
  longlong local_res18;
  longlong local_res20;
  ulonglong local_28 [2];
  
  uVar2 = 0;
  local_res20 = 0;
  lVar1 = (**(code **)(DAT_000176f8 + 0x138))(2,&DAT_00014380,0,local_28,&local_res18);
  if (-1 < lVar1) {
    uVar3 = uVar2;
    uVar4 = uVar2;
    if (local_28[0] != 0) {
      do {
        lVar1 = (**(code **)(DAT_000176f8 + 0x98))
                          (*(undefined8 *)(local_res18 + uVar3 * 8),&DAT_00014380,&local_res20);
        if (-1 < lVar1) {
          (**(code **)(local_res20 + 0x30))(local_res20,2,8,1,local_res10);
          if ((local_res13 == '\f') && (local_res12 == '\x03')) {
            *(undefined8 *)(local_res18 + uVar4 * 8) = *(undefined8 *)(local_res18 + uVar3 * 8);
            uVar4 = uVar4 + 1;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_28[0]);
      if ((uVar4 != 0) && (uVar4 != 0)) {
        do {
          (**(code **)(DAT_000176f8 + 0x108))(*(undefined8 *)(local_res18 + uVar2 * 8),0,0,param_1);
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar4);
      }
    }
    (**(code **)(DAT_000176f8 + 0x48))(local_res18);
  }
  return;
}

