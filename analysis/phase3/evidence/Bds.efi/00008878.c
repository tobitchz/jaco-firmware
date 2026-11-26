
bool FUN_00008878(short *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_1;
  do {
    if (sVar1 == 0) {
      return *param_1 == *param_2;
    }
    if (sVar1 != *param_2) {
      if ((ushort)(sVar1 - 0x41U) < 0x1a) {
        sVar1 = sVar1 + 0x20;
      }
      else {
        if (0x19 < (ushort)(sVar1 - 0x61U)) {
          return false;
        }
        sVar1 = sVar1 + -0x20;
      }
      if (sVar1 != *param_2) {
        return false;
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    sVar1 = *param_1;
  } while( true );
}

