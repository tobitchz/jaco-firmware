
void FUN_00003f78(longlong param_1,undefined8 param_2,byte param_3,char param_4)

{
  ulonglong uVar1;
  byte bVar2;
  
  bVar2 = 0;
  do {
    uVar1 = (ulonglong)bVar2;
    if (param_4 == '\0') {
      if ((param_3 <= (byte)(&DAT_00008770)[uVar1 * 8]) &&
         ((uint)(byte)(&DAT_00008770)[uVar1 * 8] < param_3 + 1)) break;
    }
    else if ((&DAT_00008770)[uVar1 * 8] == param_3) break;
    bVar2 = bVar2 + 1;
  } while (bVar2 < 0x32);
                    /* WARNING: Could not recover jumptable at 0x00003fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x20))(param_2,&DAT_00008770 + (ulonglong)bVar2 * 8,8);
  return;
}

