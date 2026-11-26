
undefined8 FUN_00011058(longlong param_1,ushort *param_2,longlong param_3)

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
  local_a0 = u_USB_HDD_00015a58;
  uVar4 = 9;
  local_90 = u_USB_CD_00015a68;
  pcVar1 = *(char **)(param_1 + 0x20);
  local_80 = u_USB_Floppy_00015a78;
  local_70 = u_USB_KEY_00015a90;
  local_60 = u_Hard_Drive1_00015aa0;
  local_a8 = 9;
  local_50 = u_Hard_Drive2_00015ab8;
  local_98 = 10;
  local_40 = u_Hard_Drive3_00015ad0;
  local_88 = 8;
  local_30 = u_Hard_Drive4_00015ae8;
  local_78 = 0xb;
  local_68 = 0xd;
  local_58 = 0xe;
  local_48 = 0xf;
  local_20 = u_Hard_Drive5_00015b00;
  local_38 = 0x10;
  local_28 = 0x11;
  local_18 = 0;
  local_10 = 0;
  if ((DAT_00015db9 == '\0') && (*(char *)(param_1 + 0x69) != '\0')) {
    if (pcVar1 == (char *)0x0) {
      bVar5 = *(longlong *)(param_1 + 0x60) != 0;
    }
    else {
      bVar5 = *pcVar1 == '\x05';
    }
    if (bVar5) {
      do {
        if (uVar4 == *(ushort *)(pcVar1 + 4)) {
          uVar2 = FUN_0000713c(param_2,param_3,(ushort *)&DAT_00014604,(&local_a0)[lVar3 * 2]);
          return uVar2;
        }
        lVar3 = lVar3 + 1;
        uVar4 = (&local_a8)[lVar3 * 2];
      } while (uVar4 != 0);
    }
  }
  return 0;
}

