
void FUN_00003f04(longlong param_1,undefined8 param_2,byte param_3,char param_4)

{
  longlong lVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    lVar1 = (ulonglong)bVar2 * 0x23;
    if (param_4 == '\0') {
      if ((param_3 <= (byte)(&DAT_00008090)[lVar1]) &&
         ((uint)(byte)(&DAT_00008090)[lVar1] < param_3 + 1)) break;
    }
    else if ((&DAT_00008090)[lVar1] == param_3) break;
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x32);
                    /* WARNING: Could not recover jumptable at 0x00003f72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(param_2,&DAT_00008090 + (ulonglong)bVar2 * 0x23,0x23);
  return;
}

