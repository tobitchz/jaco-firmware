
undefined8
FUN_10002af0(ushort param_1,ushort param_2,char *param_3,undefined8 param_4,undefined4 param_5,
            undefined4 param_6)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  DAT_1000f5a8 = param_5;
  DAT_1000ebb0 = param_6;
  DAT_1000e168 = 0;
  DAT_1000e160 = param_4;
  FUN_10002ac0();
  lVar3 = FUN_10003d30(param_3);
  if (lVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar1 = *(short *)(DAT_1000f5a0 + 5) << 8 | (ushort)*(byte *)(DAT_1000f5a0 + 6);
    uVar2 = *(short *)(DAT_1000f5a0 + 3) << 8 | (ushort)*(byte *)(DAT_1000f5a0 + 4);
    if ((*(char *)(DAT_1000f5a0 + 0xc) == '\x11') && (*(char *)(DAT_1000f5a0 + 0xf) == '\x11')) {
      if (*(char *)(DAT_1000f5a0 + 9) == '\x11') {
        FUN_10003730(param_1,param_2,uVar1,uVar2,0x111);
      }
      else if (*(char *)(DAT_1000f5a0 + 9) == '\"') {
        FUN_10003730(param_1,param_2,uVar1,uVar2,0x122);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

