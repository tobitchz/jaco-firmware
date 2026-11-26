
void FUN_00000514(undefined8 param_1,longlong param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined8 local_res8;
  
  lVar3 = 0;
  local_res8 = 0;
  if (DAT_00015de8 == 0) {
    DAT_00015df0 = *(longlong *)(param_2 + 0x60);
    DAT_00015df8 = *(undefined8 *)(param_2 + 0x58);
    DAT_00015de8 = param_2;
    DAT_00015e10 = param_1;
  }
  pwVar4 = u_American_Megatrends_00014620;
  pwVar2 = u_American_Megatrends_00014620;
  wVar1 = u_American_Megatrends_00014620[0];
  while (wVar1 != L'\0') {
    pwVar2 = pwVar2 + 1;
    lVar3 = lVar3 + 1;
    wVar1 = *pwVar2;
  }
  DAT_00015c38 = param_1;
  lVar3 = (**(code **)(DAT_00015df0 + 0x40))(6,lVar3 * 2 + 2,DAT_00015de8 + 0x18);
  if (-1 < lVar3) {
    pwVar2 = *(wchar_t **)(DAT_00015de8 + 0x18);
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
      *pwVar2 = wVar1;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
  }
  *(undefined4 *)(DAT_00015de8 + 0x20) = 0x5000c;
  (**(code **)(DAT_00015df0 + 0x148))
            (&local_res8,&DAT_00012970,&PTR_FUN_00014240,&DAT_00012a50,&DAT_00014290,0);
  return;
}

