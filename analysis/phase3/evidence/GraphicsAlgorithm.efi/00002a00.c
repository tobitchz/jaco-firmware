
void FUN_00002a00(longlong param_1)

{
  short sVar1;
  short *psVar2;
  char cVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  
  psVar5 = *(short **)(param_1 + 0x20);
  sVar1 = *psVar5;
  psVar4 = psVar5;
  psVar2 = psVar5;
  do {
    if ((sVar1 == 0) || (psVar6 = psVar2 + 1, *(short **)(param_1 + 0x30) <= psVar5)) {
      if (*psVar4 != 0) {
        (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),psVar4);
      }
      return;
    }
    if ((*psVar5 == 10) && (psVar2[-1] == 0xd)) {
      sVar1 = *psVar6;
      *psVar6 = 0;
      (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),psVar4);
      *psVar6 = sVar1;
LAB_00002ad1:
      DAT_00006ec8 = 0;
      DAT_00006ec0 = DAT_00006ec0 + 1;
      psVar4 = psVar6;
      if ((DAT_00006ec0 == DAT_00006ea8) && (cVar3 = FUN_000028e8(param_1), cVar3 != '\0')) {
        return;
      }
    }
    else {
      if (*psVar5 == 8) {
        DAT_00006ec8 = DAT_00006ec8 + -1;
      }
      else {
        DAT_00006ec8 = DAT_00006ec8 + 1;
      }
      if (((DAT_00006ec8 == DAT_00006eb0) && (*psVar5 != 10)) && (*psVar5 != 0xd)) {
        sVar1 = *psVar6;
        *psVar6 = 0;
        (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),psVar4);
        *psVar6 = sVar1;
        if (DAT_00006ea1 != '\0') {
          (**(code **)(param_1 + 0x78))(*(undefined8 *)(param_1 + 0x88),&DAT_0000512c);
        }
        goto LAB_00002ad1;
      }
    }
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
    psVar2 = psVar6;
  } while( true );
}

