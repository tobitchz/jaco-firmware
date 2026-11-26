
short FUN_00010e3c(longlong param_1)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 local_res8;
  char *local_res10;
  longlong local_res18;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  pcVar7 = *(char **)(param_1 + 0x20);
  bVar2 = false;
  if (pcVar7 == (char *)0x0) {
    sVar3 = -1;
  }
  else {
    local_res10 = pcVar7;
    if (*pcVar7 != '\x7f') {
      do {
        if (*pcVar7 == '\x03') {
          cVar1 = pcVar7[1];
          if (cVar1 == '\x05') {
            bVar2 = true;
          }
          if (cVar1 == '\x0f') {
            return 0x1a;
          }
          if (((cVar1 == '\v') || (cVar1 == '\f')) || (cVar1 == '\r')) {
            return (-(ushort)bVar2 & 0xfffd) + 0x1f;
          }
        }
        else if (*pcVar7 == '\x04') {
          if (bVar2) {
            if (pcVar7[1] == '\x01') {
              lVar4 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129d0,&local_res10,&local_res8);
              if (-1 < lVar4) {
                uVar5 = FUN_00004b10(local_res8);
                uVar6 = FUN_0000e278(uVar5);
                return ((char)uVar6 != '\0') + 0x1a;
              }
            }
            else if (pcVar7[1] == '\x02') {
              return 0x1e;
            }
          }
          else {
            uVar6 = FUN_00010d74(param_1);
            if ((char)uVar6 != '\0') {
              return 0x1a;
            }
            if (pcVar7[1] == '\x01') {
              sVar3 = FUN_00010cb4(param_1);
              return sVar3;
            }
            if (pcVar7[1] == '\x02') {
              return 0x19;
            }
          }
        }
        pcVar7 = pcVar7 + (int)((uint)(byte)pcVar7[2] + (uint)(byte)pcVar7[3] * 0x100);
      } while (*pcVar7 != '\x7f');
      if ((bVar2) &&
         (lVar4 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129d0,&local_res10,&local_res8),
         -1 < lVar4)) {
        local_28 = 0x964e5b21;
        local_24 = 0x6459;
        local_20 = 0x8e;
        local_1f = 0x39;
        local_1e = 0;
        local_1d = 0xa0;
        local_22 = 0x11d2;
        local_1c = 0xc9;
        local_1b = 0x69;
        local_1a = 0x72;
        local_19 = 0x3b;
        uVar5 = FUN_00004b10(local_res8);
        lVar4 = (**(code **)(DAT_00015df0 + 0x98))(uVar5,&local_28,&local_res18);
        if (-1 < lVar4) {
          uVar6 = ((*(longlong *)(*(longlong *)(local_res18 + 8) + 0x18) + 1) *
                  (ulonglong)*(uint *)(*(longlong *)(local_res18 + 8) + 0xc)) / 1000000;
          if (32000 < uVar6) {
            return 0x1a;
          }
          if (0x212 < uVar6) {
            return 0x1b;
          }
          return 0x12;
        }
      }
    }
    sVar3 = 0x20;
  }
  return sVar3;
}

