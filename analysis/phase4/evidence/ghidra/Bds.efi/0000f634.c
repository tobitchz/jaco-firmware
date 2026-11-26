
char FUN_0000f634(void)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  undefined1 local_res10 [8];
  undefined8 local_res18;
  
  pcVar4 = DAT_000178e0;
  cVar3 = '\0';
  if (*DAT_000178e0 == '\0') {
    cVar3 = '\0';
  }
  else {
    lVar1 = FUN_00006134(DAT_000178a0,(longlong *)&DAT_000153f8);
    iVar2 = 0;
    if (lVar1 != 0) {
      iVar2 = *(int *)(lVar1 + 0xc);
    }
    if (iVar2 == 0x12) {
      FUN_0000f470();
      pcVar4 = DAT_000178e0;
    }
    if (iVar2 == 1) {
      cVar3 = '\x01';
    }
    else if (((pcVar4[0x1c] == '\0') && (iVar2 == 5)) && (pcVar4[0xf] != '\0')) {
      cVar3 = *(int *)(pcVar4 + 0x10) != 0;
    }
    else {
      local_res18 = 2;
      lVar1 = (**(code **)(DAT_00017700 + 0x48))
                        (u_BootNext_00017380,&DAT_000142a0,0,&local_res18,local_res10);
      if (lVar1 < 0) {
        cVar3 = *DAT_000178e0;
      }
    }
  }
  return cVar3;
}

