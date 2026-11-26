
void FUN_00002364(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = 0;
  lVar1 = (**(code **)(DAT_000178b0 + 0x48))(u_Timeout_00015fe8,&DAT_00015c40,0,&local_res10,0);
  if (lVar1 == -0x7ffffffffffffff2) {
    (**(code **)(DAT_000178b0 + 0x58))(u_Timeout_00015fe8,&DAT_00015c40,7,2,&DAT_00015dd0);
  }
  FUN_0000699c(&DAT_00015610,&LAB_0000150c,0,local_res18,&local_res10);
  (**(code **)(DAT_000178a8 + 0x138))(0,0,0,&DAT_000176a0,&DAT_000176a8);
  lVar1 = 0;
  pcVar2 = (code *)PTR_FUN_00015780;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)();
    lVar1 = lVar1 + 1;
    pcVar2 = (code *)(&PTR_FUN_00015780)[lVar1];
  }
  return;
}

