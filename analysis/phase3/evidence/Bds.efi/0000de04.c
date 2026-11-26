
uint FUN_0000de04(void)

{
  uint in_EAX;
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  undefined1 local_res10 [8];
  undefined8 local_res18 [2];
  
  pbVar4 = DAT_000172e8;
  uVar5 = 0;
  if (*DAT_000172e8 == 0) {
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    lVar2 = FUN_0000612c(DAT_00015de8,(longlong *)&DAT_000139b8);
    uVar3 = uVar5;
    if (lVar2 != 0) {
      uVar3 = (ulonglong)*(uint *)(lVar2 + 0xc);
    }
    if ((int)uVar3 == 1) {
      uVar1 = 1;
    }
    else if (((pbVar4[0x1c] == 0) && ((int)uVar3 == 5)) && (pbVar4[0xf] != 0)) {
      uVar1 = (uint)CONCAT71((int7)(uVar3 >> 8),*(int *)(pbVar4 + 0x10) != 0);
    }
    else {
      local_res18[0] = 2;
      pbVar4 = (byte *)(**(code **)(DAT_00015c60 + 0x48))
                                 (u_BootNext_000158d8,&DAT_000128c0,0,local_res18,local_res10);
      if ((longlong)pbVar4 < 0) {
        uVar5 = (ulonglong)*DAT_000172e8;
        pbVar4 = DAT_000172e8;
      }
      uVar1 = (uint)CONCAT71((int7)((ulonglong)pbVar4 >> 8),(char)uVar5);
    }
  }
  return uVar1;
}

