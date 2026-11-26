
void Bds_SignalConnectDriversEvent(void)

{
  longlong lVar1;
  undefined8 local_res8;
  longlong local_res10 [3];
  
  FUN_00006210(1,0x3051005);
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00012a30,0,local_res10);
  if (-1 < lVar1) {
    (**(code **)(local_res10[0] + 8))(local_res10[0],0);
  }
  FUN_000014a4(&DAT_00014230);
  lVar1 = (**(code **)(DAT_00015df0 + 0x170))
                    (0x200,8,Bds_AmiGopPolicyProtocolInsatll,0,&DAT_000128b0,&local_res8);
  if (-1 < lVar1) {
    (**(code **)(DAT_00015df0 + 0x68))(local_res8);
    (**(code **)(DAT_00015df0 + 0x70))(local_res8);
  }
  FUN_000014a4(&DAT_00012a20);
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129c0,0,&DAT_00015c18,&DAT_00015c20);
  if (lVar1 < 0) {
    DAT_00015c20 = 0;
    DAT_00015c18 = 0;
  }
  return;
}

