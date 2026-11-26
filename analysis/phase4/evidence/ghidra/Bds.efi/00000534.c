
void FUN_00000534(undefined8 param_1,longlong param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined8 local_res8;
  
  lVar3 = 0;
  local_res8 = 0;
  if (DAT_000178a0 == 0) {
    DAT_000178a8 = *(longlong *)(param_2 + 0x60);
    DAT_000178b0 = *(undefined8 *)(param_2 + 0x58);
    DAT_000178a0 = param_2;
    DAT_000178c8 = param_1;
  }
  pwVar4 = u_American_Megatrends_00016080;
  pwVar2 = u_American_Megatrends_00016080;
  wVar1 = u_American_Megatrends_00016080[0];
  while (wVar1 != L'\0') {
    pwVar2 = pwVar2 + 1;
    lVar3 = lVar3 + 1;
    wVar1 = *pwVar2;
  }
  DAT_000176d8 = param_1;
  lVar3 = (**(code **)(DAT_000178a8 + 0x40))(6,lVar3 * 2 + 2,DAT_000178a0 + 0x18);
  if (-1 < lVar3) {
    pwVar2 = *(wchar_t **)(DAT_000178a0 + 0x18);
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
      *pwVar2 = wVar1;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
  }
  *(undefined4 *)(DAT_000178a0 + 0x20) = 0x5000c;
  (**(code **)(DAT_000178a8 + 0x148))
            (&local_res8,&DAT_00014350,&PTR_FUN_00015ca0,&DAT_00014430,&DAT_00015cf0,0);
  return;
}

