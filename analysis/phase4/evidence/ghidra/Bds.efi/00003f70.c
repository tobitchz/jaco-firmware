
void FUN_00003f70(longlong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = *param_2;
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      FUN_00003810(&DAT_0001a640,*(undefined8 *)(*param_1 + uVar2 * 8),0xffff,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x00003fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_000178a8 + 0x48))(*param_1);
  return;
}

