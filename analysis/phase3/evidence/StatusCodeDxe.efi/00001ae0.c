
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00001ae0(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 local_res18 [8];
  undefined8 local_res20;
  undefined8 local_18 [2];
  
  local_18[0] = 0;
  if (DAT_00005028 == 0) {
    DAT_00005030 = *(longlong *)(param_2 + 0x60);
    DAT_00005038 = *(undefined8 *)(param_2 + 0x58);
    DAT_00005028 = param_2;
    _DAT_00005048 = param_1;
  }
  FUN_00002204();
  FUN_00002288();
  _DAT_00005014 = _DAT_00005014 + 1;
  _DAT_00005010 = _DAT_00005010 + 1;
  (**(code **)(DAT_00005030 + 0x50))(0x201,8,&LAB_000023c0,&LAB_00001810,local_res18);
  (**(code **)(DAT_00005030 + 0x50))(0x60000202,8,&LAB_000023fc,&LAB_00001668,local_res18);
  lVar2 = 0;
  pcVar1 = (code *)PTR_FUN_000048f0;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_2);
    lVar2 = lVar2 + 1;
    pcVar1 = (code *)(&PTR_FUN_000048f0)[lVar2];
  }
  local_res20 = 0;
  _DAT_00004f00 = &LAB_00001978;
  _DAT_00004f08 = &LAB_00001a08;
  (**(code **)(DAT_00005030 + 0x80))(&local_res20,&DAT_00004060,0,&DAT_00004f00);
  lVar2 = (**(code **)(DAT_00005030 + 0x40))(6,0x2d8,&DAT_00005860);
  if (-1 < lVar2) {
    (**(code **)(DAT_00005030 + 0x168))(DAT_00005860,0x2d8,0);
    lVar2 = DAT_00005030;
    *(undefined4 *)(DAT_00005860 + 4) = 0xf;
    (**(code **)(lVar2 + 0x148))
              (local_18,&DAT_00004040,&PTR_LAB_00004980,&DAT_00004030,&PTR_FUN_00004990,0);
    lVar2 = 0;
  }
  return lVar2;
}

