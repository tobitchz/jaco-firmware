
/* WARNING: Type propagation algorithm not settling */

void FUN_00007d2c(void)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong local_res8;
  ulonglong local_res10 [3];
  undefined4 local_14e8;
  undefined2 local_14e4;
  undefined2 local_14e2;
  undefined1 local_14e0;
  undefined1 local_14df;
  undefined1 local_14de;
  undefined1 local_14dd;
  undefined1 local_14dc;
  undefined1 local_14db;
  undefined1 local_14da;
  undefined1 local_14d9;
  undefined1 local_14d8 [4624];
  char local_2c8;
  ulonglong uVar4;
  
  local_14e4 = 0xeba4;
  local_14e2 = 0x4bb5;
  local_14e8 = 0xec87d643;
  local_14e0 = 0xa1;
  local_14df = 0xe5;
  local_14de = 0x3f;
  local_14dd = 0x3e;
  local_14dc = 0x36;
  local_14db = 0xb2;
  local_14da = 0xd;
  local_14d9 = 0xa9;
  local_res10[1] = 0x14be;
  lVar1 = (**(code **)(DAT_00142498 + 0x48))
                    (u_Setup_0012fb68,&local_14e8,0,local_res10 + 1,local_14d8);
  uVar4 = 0;
  DAT_0075729d = '\0';
  if (-1 < lVar1) {
    DAT_0075729d = local_2c8;
  }
  DAT_00142508 = DAT_0012b800;
  local_res8 = 0;
  lVar1 = (**(code **)(DAT_001424d8 + 0x18))(DAT_001424d8,DAT_007547c0,0,&local_res8);
  uVar2 = uVar4;
  if (lVar1 == -0x7ffffffffffffffb) {
    uVar2 = FUN_000bdf08(local_res8);
    lVar1 = (**(code **)(DAT_001424d8 + 0x18))(DAT_001424d8,DAT_007547c0,uVar2,&local_res8);
    if (-1 < lVar1) goto LAB_00007e90;
    (**(code **)(DAT_00142490 + 0x48))(uVar2);
  }
  if (lVar1 < 0) {
    local_res8 = 6;
    uVar2 = FUN_000bdf08(6);
    (**(code **)(DAT_00142490 + 0x160))(uVar2,&DAT_0012fb38,local_res8);
  }
LAB_00007e90:
  (**(code **)(DAT_00142498 + 0x58))(u_LangCodes_0012fb40,&DAT_000f1b98,6,local_res8,uVar2);
  local_res8 = 0;
  lVar1 = (**(code **)(DAT_00142498 + 0x48))(u_Lang_0012fb58,&DAT_000f1b98,0,&local_res8,0);
  if (lVar1 == -0x7ffffffffffffff2) {
    (**(code **)(DAT_00142498 + 0x58))(u_Lang_0012fb58,&DAT_000f1b98,7,3,uVar2);
  }
  (**(code **)(DAT_00142490 + 0x48))(uVar2);
  FUN_0000df94();
  local_res8 = 0;
  local_res10[0] = 0;
  FUN_00072a40(&local_res8,local_res10 + 2,local_res10);
  if ((local_res8 == 0) || (local_res10[0] < 0x50)) {
    DAT_0014253f = '\0';
  }
  else {
    DAT_0014253f = *(char *)(local_res8 + 0x50);
  }
  FUN_000095a0(&local_res8);
  if ((((*(longlong *)(DAT_00142488 + 0x40) != 0) &&
       (FUN_00005c9c(), DAT_00142500 != (undefined8 *)0x0)) && (DAT_0075729d != '\0')) &&
     (*(int *)DAT_00142500[3] != 0)) {
    do {
      lVar1 = (*(code *)*DAT_00142500)(DAT_00142500,uVar4,local_res10 + 2,&local_res8);
      if (((-1 < lVar1) && (local_res10[2] != 0)) &&
         ((0x3ff < *(uint *)(local_res8 + 4) && (0x2ff < *(uint *)(local_res8 + 8))))) {
        (*(code *)DAT_00142500[1])(DAT_00142500,uVar4);
        FUN_000095a0(&local_res8);
        break;
      }
      FUN_000095a0(&local_res8);
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)DAT_00142500[3]);
  }
  if ((((DAT_00142578 & 1) != 0) && (DAT_0014253f != '\0')) && (DAT_00142540 = 2, DAT_00142508 != 0)
     ) {
    (**(code **)(DAT_00142508 + 8))(DAT_00142508,1);
  }
  if (*(longlong *)(DAT_00142488 + 0x40) != 0) {
    if ((DAT_0014253f == '\0') || (DAT_00142500 == (undefined8 *)0x0)) {
      FUN_0000c3dc();
      FUN_00009114();
    }
    FUN_00004114(0xffff0021,FUN_000726dc);
  }
  return;
}

