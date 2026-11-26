
int FUN_00006b2c(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  
  bVar3 = false;
  bVar2 = false;
  cVar6 = '\x01';
  uVar5 = 0;
  for (; (*param_1 == 0x20 || (*param_1 == 9)); param_1 = param_1 + 2) {
  }
  if (*param_1 == 0) {
    *param_2 = param_1;
    return 0;
  }
  if (*param_1 == 0x2d) {
    cVar6 = -1;
    param_1 = param_1 + 2;
  }
  if (*param_1 != 0x2b) goto LAB_00006b76;
  do {
    param_1 = param_1 + 2;
LAB_00006b76:
    bVar1 = *param_1;
    if (((char)bVar1 < '0') || ('9' < (char)bVar1)) {
      if (((bVar1 & 0xdf) < 0x41) || (0x5a < (bVar1 & 0xdf))) {
LAB_00006bcb:
        *param_2 = param_1;
        if ((bVar2) && (uVar5 = 0x7fffffff, cVar6 == -1)) {
          uVar5 = 0x80000000;
        }
        return (int)cVar6 * uVar5;
      }
      cVar4 = (bVar1 & 0xdf) - 0x37;
    }
    else {
      cVar4 = bVar1 - 0x30;
    }
    if (9 < cVar4) goto LAB_00006bcb;
    uVar5 = (int)cVar4 + uVar5 * 10;
    if (cVar6 == '\x01') {
      if (0x7fffffff < uVar5) {
        bVar2 = true;
        bVar3 = true;
      }
    }
    else {
      bVar2 = bVar3;
      if (0x80000000 < uVar5) {
        bVar2 = true;
        bVar3 = bVar2;
      }
    }
  } while( true );
}

