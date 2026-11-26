
void FUN_00002178(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_res8;
  undefined1 local_res10 [24];
  
  lVar2 = FUN_00006134(DAT_000178a0,(longlong *)&DAT_000153f8);
  if (lVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar2 + 0xc);
  }
  if (((iVar1 != 5) && (iVar1 != 0x12)) && (iVar1 != 0x20)) {
    FUN_0000699c(&DAT_00015600,&LAB_00001eb4,0,&local_res8,local_res10);
    FUN_0000699c(&DAT_00015610,&LAB_00001eb4,0,&local_res8,local_res10);
    (**(code **)(DAT_000178a8 + 0x170))(0x200,8,&LAB_00001eb4,0,&DAT_000153e8,&local_res8);
    (**(code **)(DAT_000178a8 + 0x50))(0x201,8,&LAB_00001eb4,0,&local_res8);
  }
  return;
}

