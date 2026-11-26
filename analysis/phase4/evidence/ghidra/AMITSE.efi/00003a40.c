
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00003a40(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 local_res8 [2];
  undefined8 *local_res18;
  undefined8 local_res20;
  undefined4 uVar3;
  undefined1 uVar4;
  
  local_res20 = 0;
  uVar3 = 0xc5912ed9;
  uVar4 = 0x99;
  if (DAT_0014def8 == 0) {
    DAT_0014df00 = *(longlong *)(param_2 + 0x60);
    DAT_0014df08 = *(undefined8 *)(param_2 + 0x58);
    DAT_0014def8 = param_2;
    _DAT_0014df18 = param_1;
  }
  DAT_00142480 = param_1;
  DAT_00142488 = DAT_0014def8;
  DAT_00142490 = DAT_0014df00;
  DAT_00142498 = DAT_0014df08;
  cVar1 = FUN_00004880();
  if (cVar1 == '\x01') {
    lVar2 = -0x7ffffffffffffffd;
  }
  else {
    lVar2 = (**(code **)(DAT_0014df00 + 0x118))
                      (param_1,&DAT_001194a8,local_res8,param_1,0,2,uVar3,uVar4);
    if (-1 < lVar2) {
      lVar2 = (**(code **)(DAT_0014df00 + 0x140))(&DAT_001194b8,0,&local_res18);
      if (-1 < lVar2) {
        (*(code *)*local_res18)(local_res18,local_res8[0],0,&DAT_007547c0);
      }
    }
    _DAT_0012b900 = _DAT_0012d920;
    uRam000000000012b908 = uRam000000000012d928;
    FUN_00003fcc();
    FUN_00004e18(7);
    lVar2 = FUN_000c83b0(param_1);
    if (lVar2 < 0) {
      lVar2 = FUN_00003c70(lVar2);
    }
    else {
      FUN_00015eec();
      FUN_0001748c();
      lVar2 = FUN_00017e94(&DAT_00142510,0);
      if (-1 < lVar2) {
        FUN_00004114(0xffff0005,&LAB_0007434c);
        DAT_00142540 = 0;
        FUN_00009b80();
        lVar2 = FUN_00007a14();
        if (lVar2 < 0) {
          (**(code **)(DAT_00142490 + 0x150))(&DAT_001425b0,&DAT_000f1e58,&PTR_FUN_0012b660,0);
          FUN_00033c18(DAT_001425b0);
          local_res8[0] = DAT_001425b0;
          (**(code **)(DAT_00142490 + 0x150))(local_res8,&DAT_000f1ed8,&PTR_DAT_0012b648,0);
          FUN_0000c0cc(DAT_001425b0);
        }
      }
    }
  }
  return lVar2;
}

