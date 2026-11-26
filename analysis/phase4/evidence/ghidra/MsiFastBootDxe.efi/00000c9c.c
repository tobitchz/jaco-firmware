
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00000c9c(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 local_res18 [8];
  undefined8 local_res20;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  if (DAT_000017f8 == 0) {
    DAT_00001800 = *(undefined8 *)(param_2 + 0x60);
    DAT_00001808 = *(longlong *)(param_2 + 0x58);
    DAT_000017f8 = param_2;
    _DAT_00001810 = param_1;
  }
  FUN_00000ab0();
  lVar3 = 0;
  local_res20 = 0;
  local_14 = 0xeba4;
  local_12 = 0x4bb5;
  local_18 = 0xec87d643;
  local_10 = 0xa1;
  local_f = 0xe5;
  local_e = 0x3f;
  local_d = 0x3e;
  local_c = 0x36;
  local_b = 0xb2;
  local_a = 0xd;
  local_9 = 0xa9;
  lVar2 = (**(code **)(DAT_00001808 + 0x48))(u_Setup_00001788,&local_18,local_res18,&local_res20,0);
  if ((lVar2 < 0) && (lVar2 == -0x7ffffffffffffffb)) {
    lVar3 = FUN_00000e54(local_res20);
    if (lVar3 != 0) {
      (**(code **)(DAT_00001808 + 0x48))(u_Setup_00001788,&local_18,local_res18,&local_res20,lVar3);
    }
  }
  if (s_EFI_ICMP_ERROR_0000120d[lVar3 + 3] == '\0') {
    bVar1 = FUN_000002e4(0xd8);
    bVar1 = bVar1 & 0xf7 | 7;
  }
  else {
    bVar1 = FUN_000002e4(0xd8);
    bVar1 = bVar1 & 0xf8 | 8;
  }
  FUN_000002a8(0xd8,bVar1);
  if (s_EFI_LOAD_ERROR_00001000[lVar3 + 0xc] == '\0') {
    bVar1 = FUN_000002e4(0xd8);
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = FUN_000002e4(0xd8);
    bVar1 = bVar1 & 0xf | 0x10;
  }
  FUN_000002a8(0xd8,bVar1);
  if (s_EFI_WRITE_PROTECTED_000010af[lVar3 + 7] == '\0') {
    bVar1 = FUN_000002e4(0xd9);
    bVar1 = bVar1 & 0xf0;
  }
  else {
    bVar1 = FUN_000002e4(0xd9);
    bVar1 = bVar1 & 0xf1 | 1;
  }
  FUN_000002a8(0xd9,bVar1);
  if (s_EFI_ICMP_ERROR_0000120d[lVar3 + 5] == '\0') {
    bVar1 = FUN_000002e4(0xdb);
    bVar1 = bVar1 & 0xf0;
  }
  else {
    bVar1 = FUN_000002e4(0xdb);
    bVar1 = bVar1 & 0xf1 | 1;
  }
  FUN_000002a8(0xdb,bVar1);
  FUN_0000031c(param_1,param_2);
  return;
}

