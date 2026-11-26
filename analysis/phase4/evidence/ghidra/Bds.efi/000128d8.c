
undefined8 FUN_000128d8(longlong param_1,ushort *param_2,longlong param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  ulonglong local_a8;
  wchar_t *local_a0;
  ulonglong local_98;
  wchar_t *local_90;
  undefined8 local_88;
  wchar_t *local_80;
  undefined8 local_78;
  wchar_t *local_70;
  undefined8 local_68;
  wchar_t *local_60;
  undefined8 local_58;
  wchar_t *local_50;
  undefined8 local_48;
  wchar_t *local_40;
  undefined8 local_38;
  wchar_t *local_30;
  undefined8 local_28;
  wchar_t *local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar3 = 0;
  local_a0 = u_USB_HDD_00017500;
  uVar4 = 9;
  local_90 = u_USB_CD_00017510;
  pcVar1 = *(char **)(param_1 + 0x20);
  local_80 = u_USB_Floppy_00017520;
  local_70 = u_USB_KEY_00017538;
  local_60 = u_Hard_Drive1_00017548;
  local_a8 = 9;
  local_50 = u_Hard_Drive2_00017560;
  local_98 = 10;
  local_40 = u_Hard_Drive3_00017578;
  local_88 = 8;
  local_30 = u_Hard_Drive4_00017590;
  local_78 = 0xb;
  local_68 = 0xd;
  local_58 = 0xe;
  local_48 = 0xf;
  local_20 = u_Hard_Drive5_000175a8;
  local_38 = 0x10;
  local_28 = 0x11;
  local_18 = 0;
  local_10 = 0;
  if ((DAT_00017871 == '\0') && (*(char *)(param_1 + 0x69) != '\0')) {
    if (pcVar1 == (char *)0x0) {
      bVar5 = *(longlong *)(param_1 + 0x60) != 0;
    }
    else {
      bVar5 = *pcVar1 == '\x05';
    }
    if (bVar5) {
      do {
        if (uVar4 == *(ushort *)(pcVar1 + 4)) {
          uVar2 = FUN_00007140(param_2,param_3,(ushort *)&DAT_00016064,(&local_a0)[lVar3 * 2]);
          return uVar2;
        }
        lVar3 = lVar3 + 1;
        uVar4 = (&local_a8)[lVar3 * 2];
      } while (uVar4 != 0);
    }
  }
  return 0;
}

