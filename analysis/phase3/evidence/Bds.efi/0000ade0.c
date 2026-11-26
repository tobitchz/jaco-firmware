
void Bds_CollectUsbBbsDevices(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_00012b00,0,local_res8);
  if (-1 < lVar1) {
    (**(code **)(local_res8[0] + 0x28))();
  }
  return;
}

