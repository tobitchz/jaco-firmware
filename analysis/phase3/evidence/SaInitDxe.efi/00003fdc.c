
ulonglong FUN_00003fdc(short param_1,ushort param_2,short param_3,short param_4,ushort param_5,
                      short param_6,short param_7,char param_8,char param_9,char param_10)

{
  byte bVar1;
  uint7 uVar3;
  ulonglong uVar2;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  uVar2 = (ulonglong)param_2;
  bVar1 = (byte)(param_2 >> 8);
  uVar3 = (uint7)bVar1;
  if (param_1 == 1) {
    if (param_9 == '\0') {
      return CONCAT71(uVar3,0x2a);
    }
    if (param_5 != 0) {
      if (param_5 == param_2) {
        if (param_2 == 1) {
          if (param_3 == 1) {
            return 6;
          }
          if (param_3 == 2) {
            return 8;
          }
        }
        else if (param_2 == 2) {
          if (param_3 == 2) {
            bVar6 = param_10 != '\0';
            goto LAB_000040ed;
          }
          if (param_3 == 3) {
            uVar2 = (ulonglong)(byte)((-(param_4 != 0) & 2U) + 6);
            if (param_10 != '\0') {
              uVar2 = 10;
            }
            return uVar2;
          }
          if (param_3 == 4) {
            bVar6 = param_10 != '\0';
            goto LAB_000040c7;
          }
        }
        goto LAB_00004375;
      }
      if (param_3 == 2) {
        bVar6 = -(param_10 != '\0') & 6;
LAB_000040ed:
        return (ulonglong)CONCAT11(bVar1,bVar6 + 6);
      }
      if (param_3 != 3) {
        if (param_3 == 4) {
          bVar6 = -(param_10 != '\0') & 6;
LAB_000040c7:
          return (ulonglong)CONCAT11(bVar1,bVar6 + 8);
        }
        goto LAB_00004375;
      }
      if (param_4 == 1) {
        if ((param_6 == 1) && (param_7 == 8)) {
          uVar2 = (ulonglong)uVar3 << 8;
          bVar1 = (-(param_10 != '\0') & 10U) + 8;
        }
        else {
          uVar2 = (ulonglong)uVar3 << 8;
          bVar1 = (-(param_10 != '\0') & 0xeU) + 2;
        }
      }
      else if ((param_6 == 1) && (param_7 == 8)) {
        uVar2 = (ulonglong)uVar3 << 8;
        bVar1 = (-(param_10 != '\0') & 10U) + 6;
      }
      else {
        bVar1 = 0x10;
      }
      goto LAB_0000406a;
    }
    if (param_2 == 1) {
      if ((param_3 != 1) && (param_3 == 2)) {
        return 2;
      }
LAB_00004375:
      return (ulonglong)uVar3 << 8;
    }
    if (param_2 != 2) goto LAB_00004375;
    if (param_3 == 2) {
      return (ulonglong)(param_10 != '\0');
    }
    if (param_3 != 3) {
      if (param_3 == 4) {
        return (ulonglong)(byte)((param_10 != '\0') + 2);
      }
      goto LAB_00004375;
    }
    bVar1 = -(param_4 != 0) & 2;
    uVar2 = 4;
  }
  else {
    if (param_1 != 0) {
      if (param_9 == '\0') {
        return CONCAT71(uVar3,0x30);
      }
      if (param_7 == 0x10) {
        if (param_3 == 1) {
          return CONCAT71(uVar3,0x2e);
        }
        if (param_3 == 2) {
          return CONCAT71(uVar3,0x2f);
        }
      }
      else if (param_7 == 0x20) {
        if (param_3 == 1) {
          return CONCAT71(uVar3,0x2c);
        }
        if (param_3 == 2) {
          return CONCAT71(uVar3,0x2d);
        }
      }
      goto LAB_00004375;
    }
    if (param_9 == '\0') {
      return CONCAT71(uVar3,0x28);
    }
    if (param_8 == '\0') {
      if (param_3 == 2) {
        uVar5 = 0x14;
        uVar4 = 0x1a;
        if (param_7 == 8) {
          uVar4 = uVar5;
        }
      }
      else {
        if (param_3 == 3) {
          if (param_4 == 1) {
            if (param_7 == 0x10) {
              bVar6 = -(param_10 != '\0') & 10;
LAB_00004275:
              return (ulonglong)CONCAT11(bVar1,bVar6 + 0x1c);
            }
            bVar6 = -(param_10 != '\0') & 0xe;
LAB_00004206:
            return (ulonglong)CONCAT11(bVar1,bVar6 + 0x16);
          }
          if (param_7 == 0x10) {
            bVar6 = -(param_10 != '\0') & 10;
            goto LAB_00004297;
          }
          bVar6 = -(param_10 != '\0') & 0x12;
LAB_00004228:
          return (ulonglong)CONCAT11(bVar1,bVar6 + 0x14);
        }
        if (param_3 != 4) goto LAB_00004375;
        uVar5 = 0x16;
        uVar4 = 0x1c;
        if (param_7 == 8) {
          uVar4 = uVar5;
        }
      }
      if (param_10 != '\0') {
        uVar4 = uVar5 + 0xc;
      }
      return (ulonglong)uVar4;
    }
    if (param_7 == 8) {
      if (param_2 == 1) {
        if (param_3 == 1) {
          return 0x14;
        }
        if (param_3 == 2) {
          return 0x16;
        }
        goto LAB_00004375;
      }
      if (param_2 != 2) goto LAB_00004375;
      if (param_3 == 2) {
        bVar6 = param_10 != '\0';
        goto LAB_00004228;
      }
      if (param_3 != 3) {
        if (param_3 == 4) {
          bVar6 = param_10 != '\0';
          goto LAB_00004206;
        }
        goto LAB_00004375;
      }
      bVar1 = (-(param_4 != 0) & 2U) + 0x14;
      uVar2 = 0x18;
    }
    else {
      if (param_2 == 1) {
        if (param_3 == 1) {
          return 0x1a;
        }
        if (param_3 == 2) {
          return 0x1c;
        }
        goto LAB_00004375;
      }
      if (param_2 != 2) goto LAB_00004375;
      if (param_3 == 2) {
        bVar6 = param_10 != '\0';
LAB_00004297:
        return (ulonglong)CONCAT11(bVar1,bVar6 + 0x1a);
      }
      if (param_3 != 3) {
        if (param_3 == 4) {
          bVar6 = param_10 != '\0';
          goto LAB_00004275;
        }
        goto LAB_00004375;
      }
      bVar1 = (-(param_4 != 0) & 2U) + 0x1a;
      uVar2 = 0x1e;
    }
  }
  if (param_10 != '\0') {
    bVar1 = (byte)uVar2;
  }
LAB_0000406a:
  return CONCAT71((int7)(uVar2 >> 8),bVar1);
}

