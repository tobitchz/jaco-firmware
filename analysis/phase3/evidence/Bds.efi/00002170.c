
void Bds_RegisterMemoryTypeInformationUpdateCallback(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_res8;
  undefined1 local_res10 [24];
  
  lVar2 = FUN_0000612c(DAT_00015de8,(longlong *)&DAT_000139b8);
  if (lVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar2 + 0xc);
  }
  if (((iVar1 != 5) && (iVar1 != 0x12)) && (iVar1 != 0x20)) {
    FUN_00006994(&DAT_00013bc0,&LAB_00001eac,0,&local_res8,local_res10);
    FUN_00006994(&DAT_00013bd0,&LAB_00001eac,0,&local_res8,local_res10);
    (**(code **)(DAT_00015df0 + 0x170))(0x200,8,&LAB_00001eac,0,&DAT_000139a8,&local_res8);
    (**(code **)(DAT_00015df0 + 0x50))(0x201,8,&LAB_00001eac,0,&local_res8);
  }
  return;
}

