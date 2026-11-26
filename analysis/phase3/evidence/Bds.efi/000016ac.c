
void Bds_ConnectRootBridgeHandles(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong local_res8;
  longlong local_res10;
  undefined8 local_res18 [2];
  
  uVar2 = 0;
  if (DAT_00015c11 == '\0') {
    FUN_00006994(&DAT_000129a0,&LAB_00002cf4,0,local_res18,&DAT_00018858);
    DAT_00015c11 = '\x01';
  }
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_00012990,0,&local_res8,&local_res10);
  if (-1 < lVar1) {
    if (local_res8 != 0) {
      do {
        (**(code **)(DAT_00015df0 + 0x108))(*(undefined8 *)(local_res10 + uVar2 * 8),0,0,0);
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_res8);
    }
    (**(code **)(DAT_00015df0 + 0x48))(local_res10);
  }
  return;
}

