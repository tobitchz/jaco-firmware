
uint FUN_ffe3107d(void)

{
  char cVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_10;
  int local_c;
  int local_8;
  
  uVar2 = FUN_ffe2b52b(&local_8);
  if (((int)uVar2 < 0) || (((local_8 != 0x11 && (local_8 != 0x12)) && (local_8 != 0x20)))) {
    local_c = FUN_ffe3c441();
    if (local_c == 2) {
      uVar2 = *(uint *)(in_EAX + 0x84f8) & 0x3ff;
    }
    else {
      uVar2 = *(uint *)(in_EAX + 0x84f8) & 0x7fff;
    }
    uVar5 = 0;
    cVar1 = FUN_ffe3c945();
    if (cVar1 != '\0') {
      do {
        if ((uVar2 & 1 << ((byte)uVar5 & 0x1f)) != 0) goto LAB_ffe31134;
        uVar5 = uVar5 + 1;
        uVar3 = FUN_ffe3c945();
      } while (uVar5 < (uVar3 & 0xff));
    }
    uVar3 = 0;
    uVar6 = FUN_ffe3c959();
    uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if ((char)uVar6 != '\0') {
      do {
        if ((uVar5 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
LAB_ffe31134:
          iVar4 = FUN_ffe2b4fc(&DAT_ffe45c78,0,&local_10);
          if (-1 < iVar4) {
            (**(code **)(local_10 + 0xc))();
          }
          out(0xcf9,6);
          return 6;
        }
        uVar3 = uVar3 + 1;
        uVar6 = FUN_ffe3c959();
        uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
        uVar2 = (uint)uVar6 & 0xff;
      } while (uVar3 < uVar2);
    }
  }
  return uVar2;
}

