
void FUN_0000b9b8(void)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res8;
  longlong local_res10;
  ulonglong local_res18 [2];
  
  lVar2 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_000129f0,0,&local_res10);
  if (-1 < lVar2) {
    lVar2 = (**(code **)(DAT_00015c58 + 0x138))(2,&DAT_000129a0,0,local_res18,&local_res8);
    if (-1 < lVar2) {
      uVar3 = FUN_0000b7f4(local_res18[0],local_res8,local_res10,'\0');
      cVar1 = (char)uVar3;
      if (cVar1 == '\0') {
        uVar3 = FUN_0000b7f4(local_res18[0],local_res8,local_res10,'\x01');
        cVar1 = (char)uVar3;
      }
      (**(code **)(DAT_00015c58 + 0x48))(local_res8);
      if (cVar1 == '\0') {
        Bds_ConnectVgaConOut();
      }
    }
  }
  return;
}

