
void Bds_SetBrightnessLevelDuringPost(void)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined1 local_res10 [24];
  
  lVar1 = (**(code **)(DAT_00015c58 + 0x50))(0x200,0x10,FUN_0000801c,0,&local_res8);
  if (-1 < lVar1) {
    (**(code **)(DAT_00015c58 + 0xa8))(&DAT_000132e0,local_res8,local_res10);
  }
  return;
}

