
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00001e14(undefined8 param_1)

{
  longlong lVar1;
  
  if (_DAT_00004f78 == 0) {
    lVar1 = (**(code **)(DAT_00005030 + 0x140))(&DAT_00004050,0,&DAT_00004f78);
    if (lVar1 < 0) {
      _DAT_00004f78 = 0;
    }
    else {
      (**(code **)(DAT_00005030 + 0x70))(param_1);
    }
  }
  return;
}

