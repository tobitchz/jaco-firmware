
longlong FUN_0000d20c(void)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  undefined **ppuVar5;
  byte bVar6;
  char local_res8 [8];
  undefined8 local_res10;
  undefined8 local_res18;
  char *local_res20;
  undefined8 local_28 [3];
  
  pcVar1 = *(char **)(DAT_000172e8 + 6);
  local_res20 = pcVar1;
  if (((*pcVar1 == '\x04') && (pcVar1[1] == '\x03')) &&
     (lVar3 = FUN_00006a40((longlong *)(pcVar1 + 4),(longlong *)&DAT_00012e70,0x10), lVar3 == 0)) {
    local_res8[0] = '\0';
    local_res10 = 1;
    lVar3 = (**(code **)(DAT_00015df8 + 0x48))
                      (u_SecureBoot_00014430,&DAT_000128c0,0,&local_res10,local_res8);
    if ((lVar3 < 0) || (local_res8[0] != '\x01')) {
      local_res18 = 0;
      (**(code **)(DAT_00015df0 + 0x148))
                (&local_res18,&DAT_00012980,&PTR_LAB_00014248,&DAT_000129e0,&DAT_00014250,0);
    }
  }
  else {
    cVar2 = '\x03';
    pcVar4 = FUN_0000bf78(pcVar1,'\x03','\x12');
    if ((pcVar4 == (char *)0x0) &&
       (pcVar4 = FUN_0000bf78(pcVar1,cVar2,'\x01'), pcVar4 == (char *)0x0)) {
      FUN_00000610(pcVar1);
    }
    lVar3 = (**(code **)(DAT_00015c58 + 0xb8))(&DAT_000129b0,&local_res20,local_28);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = FUN_0000d144(local_28[0],*(char **)(DAT_000172e8 + 6));
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  bVar6 = 0;
  if (PTR_FUN_00012f00 != (undefined *)0x0) {
    ppuVar5 = &PTR_FUN_00012f00;
    do {
      cVar2 = (*(code *)*ppuVar5)();
      if (cVar2 != '\0') {
        return -0x7ffffffffffffff2;
      }
      bVar6 = bVar6 + 1;
      ppuVar5 = &PTR_FUN_00012f00 + bVar6;
    } while (*ppuVar5 != (undefined *)0x0);
  }
  return 0;
}

