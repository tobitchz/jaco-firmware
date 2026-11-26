
void FUN_00001120(longlong param_1)

{
  bool bVar1;
  short sVar2;
  ulonglong uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  ushort uVar6;
  byte *pbVar7;
  
  uVar6 = *(ushort *)(param_1 + 2);
  uVar5 = (ulonglong)(longlong)(int)(uVar6 - 0x18) >> 3;
  if (uVar5 != 0) {
    pbVar7 = (byte *)(param_1 + 0x18);
    pbVar4 = (byte *)(param_1 + 0x1f);
    do {
      uVar3 = 0;
      do {
        sVar2 = 0xff;
        if ((&DAT_00007eb0)[uVar3 * 2] == CONCAT11(pbVar4[-1],*pbVar4)) {
          sVar2 = (&DAT_00007eb2)[uVar3 * 2];
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 3);
      bVar1 = false;
      if ((sVar2 == 0xff) ||
         ((sVar2 == 0x80 &&
          (*(int *)((ulonglong)pbVar4[-1] * 0x8000 + 0xe0000000 + (ulonglong)*pbVar4 * 0x1000) == -1
          )))) {
        bVar1 = true;
      }
      if (pbVar7 != pbVar4 + -7) {
        FUN_00007ba0((undefined8 *)pbVar7,(undefined8 *)(pbVar4 + -7),8);
      }
      if (*(longlong *)(param_1 + 0x10) == 0) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar6 = uVar6 - 8;
      }
      else {
        pbVar7 = pbVar7 + 8;
      }
      pbVar4 = pbVar4 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (uVar6 < 0x19) {
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    *(ushort *)(param_1 + 2) = uVar6;
  }
  return;
}

