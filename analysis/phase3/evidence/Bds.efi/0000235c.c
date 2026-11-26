
void FUN_0000235c(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = 0;
  lVar1 = (**(code **)(DAT_00015df8 + 0x48))(u_Timeout_00014588,&DAT_000141e0,0,&local_res10,0);
  if (lVar1 == -0x7ffffffffffffff2) {
    (**(code **)(DAT_00015df8 + 0x58))(u_Timeout_00014588,&DAT_000141e0,7,2,&DAT_00014370);
  }
  FUN_00006994(&DAT_00013bd0,FUN_000014ec,0,local_res18,&local_res10);
  (**(code **)(DAT_00015df0 + 0x138))(0,0,0,&DAT_00015c00,&DAT_00015c08);
  lVar1 = 0;
  pcVar2 = (code *)PTR_Bds_BeforeBdsFlow_00013d40;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)();
    lVar1 = lVar1 + 1;
    pcVar2 = (code *)(&PTR_Bds_BeforeBdsFlow_00013d40)[lVar1];
  }
  return;
}

