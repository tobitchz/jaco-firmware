
longlong FUN_00004c94(longlong param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_res20;
  char *local_38;
  undefined1 local_30 [8];
  
  lVar3 = (**(code **)(DAT_000178a8 + 0x98))(param_1,&DAT_000143c0,&local_res20);
  pcVar6 = local_res20;
  if (-1 < lVar3) {
    for (; pcVar6 != (char *)0x0; pcVar6 = pcVar6 + iVar2) {
      for (; *pcVar6 != '\x7f'; pcVar6 = pcVar6 + (int)((uint)(byte)pcVar6[2] + (int)param_1)) {
        if (*pcVar6 == '\x03') goto LAB_00004d18;
        param_1 = (ulonglong)(byte)pcVar6[3] << 8;
      }
      pcVar6 = (char *)0x0;
LAB_00004d18:
      if (pcVar6 == (char *)0x0) {
        return param_1;
      }
      param_1 = (ulonglong)(byte)pcVar6[3] << 8;
      iVar2 = (uint)(byte)pcVar6[2] + (int)param_1;
      if (pcVar6[1] == '\v') {
        pcVar6 = pcVar6 + iVar2;
        if (*pcVar6 == '\x7f') {
          return param_1;
        }
        if (local_res20 == (char *)0x0) {
          pcVar4 = (char *)0x0;
        }
        else {
          pcVar4 = (char *)FUN_00006860(local_res20);
        }
        lVar3 = DAT_000178a8;
        pcVar7 = pcVar6 + ((longlong)pcVar4 - (longlong)local_res20);
        *pcVar7 = '\x7f';
        pcVar7[1] = -1;
        pcVar7[2] = '\x04';
        pcVar7[3] = '\0';
        local_38 = pcVar4;
        lVar3 = (**(code **)(lVar3 + 0xb8))(&DAT_000143c0,&local_38,local_30);
        (**(code **)(DAT_000178a8 + 0x48))();
        if (lVar3 < 0) {
          return (longlong)pcVar4;
        }
        if (local_38 != pcVar7) {
          return (longlong)pcVar4;
        }
        if (param_2 != (byte *)0x0) {
          *param_2 = 0;
        }
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 0;
        }
        do {
          if (pcVar6 == (char *)0x0) {
            return (longlong)pcVar4;
          }
          for (; *pcVar6 != '\x7f'; pcVar6 = pcVar6 + (int)uVar5) {
            if (*pcVar6 == '\x03') goto LAB_00004dfb;
            uVar5 = (uint)(byte)pcVar6[3] * 0x100 + (uint)(byte)pcVar6[2];
            pcVar4 = (char *)(ulonglong)uVar5;
          }
          pcVar6 = (char *)0x0;
LAB_00004dfb:
          if (pcVar6 == (char *)0x0) {
            return (longlong)pcVar4;
          }
          bVar1 = pcVar6[1];
          if (0xb < bVar1) {
            if (bVar1 < 0xe) {
              if (param_2 != (byte *)0x0) {
                *param_2 = bVar1;
              }
            }
            else if ((bVar1 == 0x18) && (param_3 != (undefined1 *)0x0)) {
              *param_3 = 1;
            }
          }
          uVar5 = (uint)(byte)pcVar6[3] * 0x100 + (uint)(byte)pcVar6[2];
          pcVar4 = (char *)(ulonglong)uVar5;
          pcVar6 = pcVar6 + (int)uVar5;
        } while( true );
      }
    }
  }
  return param_1;
}

