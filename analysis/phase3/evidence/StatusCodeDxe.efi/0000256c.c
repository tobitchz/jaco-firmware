
int FUN_0000256c(byte *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  
  bVar2 = false;
  cVar5 = '\x01';
  uVar4 = 0;
  for (; (*param_1 == 0x20 || (*param_1 == 9)); param_1 = param_1 + 1) {
  }
  if (*param_1 == 0) {
    *param_2 = param_1;
    return 0;
  }
  if (*param_1 == 0x2d) {
    cVar5 = -1;
    param_1 = param_1 + 1;
  }
  if (*param_1 != 0x2b) goto LAB_000025b3;
  do {
    param_1 = param_1 + 1;
LAB_000025b3:
    bVar1 = *param_1;
    if (((char)bVar1 < '0') || ('9' < (char)bVar1)) {
      if (((bVar1 & 0xdf) < 0x41) || (0x5a < (bVar1 & 0xdf))) {
LAB_00002608:
        *param_2 = param_1;
        if ((bVar2) && (uVar4 = 0x7fffffff, cVar5 == -1)) {
          uVar4 = 0x80000000;
        }
        return (int)cVar5 * uVar4;
      }
      cVar3 = (bVar1 & 0xdf) - 0x37;
    }
    else {
      cVar3 = bVar1 - 0x30;
    }
    if (9 < cVar3) goto LAB_00002608;
    uVar4 = (int)cVar3 + uVar4 * 10;
    if (cVar5 == '\x01') {
      if (0x7fffffff < uVar4) {
        bVar2 = true;
      }
    }
    else if (0x80000000 < uVar4) {
      bVar2 = true;
    }
  } while( true );
}

