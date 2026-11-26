
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000030c(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  undefined1 local_res18 [16];
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  DAT_00015c60 = *(undefined8 *)(param_2 + 0x58);
  _DAT_00015c48 = param_1;
  DAT_00015c50 = param_2;
  DAT_00015c58 = lVar1;
  FUN_00007fb4();
  if ((DAT_00015d08 != (undefined8 *)0x0) ||
     (lVar1 = (**(code **)(lVar1 + 0x140))(&DAT_00012aa0,0), -1 < lVar1)) {
    (*(code *)*DAT_00015d08)(DAT_00015d08,&DAT_00015caa);
  }
  local_res8 = 0x14b1;
  if (DAT_00015de8 == 0) {
    DAT_00015df0 = *(longlong *)(param_2 + 0x60);
    DAT_00015df8 = *(longlong *)(param_2 + 0x58);
    DAT_00015de8 = param_2;
    DAT_00015e10 = param_1;
  }
  lVar1 = (**(code **)(DAT_00015df8 + 0x48))
                    (u_Setup_00014dc8,&DAT_000130b0,0,&local_res8,&DAT_00017300);
  if (-1 < lVar1) {
    DAT_00012cb4 = DAT_00018547;
    DAT_00012cb5 = DAT_00018548;
    DAT_00012cb6 = DAT_00018549;
    DAT_000187f8 = 0;
    DAT_00012cb7 = DAT_0001854a;
    local_res8 = 8;
    DAT_00012cb8 = DAT_0001854b;
    lVar1 = (**(code **)(DAT_00015df0 + 0xb0))(2,&DAT_000129f0,0,&local_res8,local_res10);
    if (lVar1 < 0) {
      FUN_00006994(&DAT_000129f0,FUN_0000b270,0,&DAT_00015d60,local_res18);
      DAT_00012cb4 = 0;
      DAT_00012cb7 = 1;
    }
    else {
      FUN_0000b270();
    }
  }
  return;
}

