
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000032c(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 *local_res8;
  undefined1 local_res10 [8];
  undefined1 local_res18 [16];
  
  lVar1 = *(longlong *)(param_2 + 0x60);
  DAT_00017700 = *(undefined8 *)(param_2 + 0x58);
  _DAT_000176e8 = param_1;
  DAT_000176f0 = param_2;
  DAT_000176f8 = lVar1;
  FUN_00007fb8();
  if ((DAT_000177a8 != (undefined8 *)0x0) ||
     (lVar1 = (**(code **)(lVar1 + 0x140))(&DAT_00014480,0), -1 < lVar1)) {
    (*(code *)*DAT_000177a8)(DAT_000177a8,&DAT_0001774a);
  }
  local_res8 = &LAB_000014be;
  if (DAT_000178a0 == 0) {
    DAT_000178a8 = *(longlong *)(param_2 + 0x60);
    DAT_000178b0 = *(longlong *)(param_2 + 0x58);
    DAT_000178a0 = param_2;
    DAT_000178c8 = param_1;
  }
  lVar1 = (**(code **)(DAT_000178b0 + 0x48))
                    (u_Setup_00016860,&DAT_00014af0,0,&local_res8,&DAT_00018de0);
  if (-1 < lVar1) {
    DAT_000146c4 = DAT_0001a031;
    DAT_000146c5 = DAT_0001a032;
    DAT_000146c6 = DAT_0001a033;
    DAT_0001a2d8 = 0;
    DAT_000146c7 = DAT_0001a034;
    local_res8 = (undefined1 *)0x8;
    DAT_000146c8 = DAT_0001a035;
    lVar1 = (**(code **)(DAT_000178a8 + 0xb0))(2,&DAT_000143d0,0,&local_res8,local_res10);
    if (lVar1 < 0) {
      FUN_0000699c(&DAT_000143d0,FUN_0000c8b4,0,&DAT_00017818,local_res18);
      DAT_000146c4 = 0;
      DAT_000146c7 = 1;
    }
    else {
      FUN_0000c8b4();
    }
  }
  return;
}

