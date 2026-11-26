
undefined8 FUN_0000c00c(void)

{
  longlong lVar1;
  undefined8 uVar2;
  int local_res8 [2];
  undefined8 local_res10 [3];
  
  local_res10[0] = 4;
  lVar1 = (**(code **)(DAT_00015c60 + 0x48))
                    (u_BootFlow_00015820,&DAT_00012e90,0,local_res10,local_res8);
  if ((lVar1 < 0) || (local_res8[0] != 4)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x8000000000000003;
  }
  return uVar2;
}

