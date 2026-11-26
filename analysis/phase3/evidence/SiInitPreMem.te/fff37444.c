
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_fff37444(char param_1)

{
  byte bVar1;
  undefined4 extraout_EDX;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  FUN_fff35086();
  FUN_fff31b96(&DAT_fff7fecc,extraout_EDX,extraout_EDX,&local_8);
  _DAT_e00fa0ac = _DAT_e00fa0ac & 0xffebffff;
  bVar1 = in(0xcf9);
  bVar1 = bVar1 & 0xf1;
  if (param_1 == '\x01') {
    bVar1 = bVar1 | 6;
  }
  else {
    if (param_1 == '\x02') {
      (*(code *)*local_8)(2);
    }
    else {
      if (param_1 != '\x06') goto LAB_fff374b3;
      _DAT_e00f80ac = _DAT_e00f80ac | 0x100000;
    }
    bVar1 = bVar1 | 0xe;
  }
LAB_fff374b3:
  (*(code *)local_8[3])();
  out(0xcf9,bVar1);
  return 0xcf900000000;
}

