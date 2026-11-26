
void FUN_10004cd0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  longlong local_20;
  longlong local_18;
  
  FUN_10004f90(param_1,param_2);
  if (DAT_1000e170 == '\0') {
    DAT_1000e170 = '\x01';
    DAT_1000ffe8 = 0;
    DAT_1000f7b8 = *(longlong *)(param_2 + 0x60);
    DAT_1000ffe0 = *(undefined8 *)(param_2 + 0x58);
    DAT_1000f7c0 = param_2;
    if (param_1 != 0) {
      local_18 = (**(code **)(DAT_1000f7b8 + 0x98))(param_1,&DAT_1000c998,&local_20);
      if (-1 < local_18) {
        DAT_1000c910 = *(undefined4 *)(local_20 + 0x54);
      }
      FUN_10004f30();
    }
    FUN_100074a0();
    FUN_10007490();
  }
  if ((param_1 != 0) && ((undefined **)PTR_PTR_1000c950 == &PTR_Compare_1000c918)) {
    pbVar1 = (byte *)FUN_10005540(u_Lang_1000cd30,&DAT_1000c978);
    FUN_10004df0(pbVar1);
    if (pbVar1 != (byte *)0x0) {
      FUN_100051e0(pbVar1);
    }
  }
  return;
}

