
undefined8 FUN_0000c798(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_res8;
  longlong local_res10;
  
  lVar1 = FUN_0000b6b8('\x01','\x01',(longlong *)&local_res8,&local_res10);
  lVar2 = local_res10;
  uVar3 = 0;
  if (-1 < lVar1) {
    uVar4 = uVar3;
    if (local_res8 != 0) {
      do {
        (**(code **)(DAT_00015c58 + 0x108))(*(undefined8 *)(lVar2 + uVar4 * 8),0,0,1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_res8);
    }
    (**(code **)(DAT_00015c58 + 0x48))(lVar2);
  }
  lVar1 = FUN_0000b6b8('\x01','\x06',(longlong *)&local_res8,&local_res10);
  lVar2 = local_res10;
  if (-1 < lVar1) {
    uVar4 = uVar3;
    if (local_res8 != 0) {
      do {
        (**(code **)(DAT_00015c58 + 0x108))(*(undefined8 *)(lVar2 + uVar4 * 8),0,0,1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_res8);
    }
    (**(code **)(DAT_00015c58 + 0x48))(lVar2);
  }
  lVar2 = FUN_0000b6b8('\x01','\x04',(longlong *)&local_res8,&local_res10);
  if (-1 < lVar2) {
    if (local_res8 != 0) {
      do {
        (**(code **)(DAT_00015c58 + 0x108))(*(undefined8 *)(local_res10 + uVar3 * 8),0,0,1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_res8);
    }
    (**(code **)(DAT_00015c58 + 0x48))(local_res10);
  }
  return 0;
}

