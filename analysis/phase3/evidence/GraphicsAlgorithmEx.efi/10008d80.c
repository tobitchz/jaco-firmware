
void FUN_10008d80(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  wchar_t *local_18;
  
  bVar1 = *param_2 & 0x7f;
  if (bVar1 == 1) {
    local_18 = (wchar_t *)&DAT_1000d4ec;
  }
  else if (bVar1 == 3) {
    local_18 = (wchar_t *)&DAT_1000d4f8;
  }
  else if (bVar1 == 4) {
    local_18 = u_Media_1000d500;
  }
  else {
    local_18 = (wchar_t *)&DAT_1000d50c;
  }
  pbVar2 = param_2 + 4;
  FUN_1000a080(param_1,u_Ven_s__g_1000d510,local_18,pbVar2);
  lVar3 = FUN_100074b0((int *)(param_2 + 4),(int *)&DAT_1000ccd8);
  if (lVar3 == 0) {
    FUN_1000a080(param_1,u___02x__1000d528,(ulonglong)param_2[0x14],pbVar2);
  }
  else {
    FUN_1000a080(param_1,&DAT_1000d538,local_18,pbVar2);
  }
  return;
}

