
longlong FUN_0000e8cc(void)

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
  undefined8 local_38;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  local_30 = 0x5023b95c;
  local_28 = 0xa6;
  pcVar1 = *(char **)(DAT_000178e0 + 6);
  local_27 = 0x48;
  local_2c = 0xdb26;
  local_26 = 0xbd;
  local_25 = 0x47;
  local_2a = 0x429b;
  local_24 = 0x66;
  local_23 = 0x4c;
  local_22 = 0x80;
  local_21 = 0x12;
  local_res20 = pcVar1;
  if (((*pcVar1 == '\x04') && (pcVar1[1] == '\x03')) &&
     (lVar3 = FUN_00006a44((longlong *)(pcVar1 + 4),(longlong *)&local_30,0x10), lVar3 == 0)) {
    local_res8[0] = '\0';
    local_res10 = 1;
    lVar3 = (**(code **)(DAT_000178b0 + 0x48))
                      (u_SecureBoot_00015e90,&DAT_000142a0,0,&local_res10,local_res8);
    if ((lVar3 < 0) || (local_res8[0] != '\x01')) {
      local_res18 = 0;
      (**(code **)(DAT_000178a8 + 0x148))
                (&local_res18,&DAT_00014360,&PTR_DAT_00015ca8,&DAT_000143c0,&DAT_00015cb0,0);
    }
  }
  else {
    cVar2 = '\x03';
    pcVar4 = FUN_0000d4b0(pcVar1,'\x03','\x12');
    if ((pcVar4 == (char *)0x0) &&
       (pcVar4 = FUN_0000d4b0(pcVar1,cVar2,'\x01'), pcVar4 == (char *)0x0)) {
      FUN_00000630(pcVar1);
    }
    lVar3 = (**(code **)(DAT_000176f8 + 0xb8))(&DAT_00014390,&local_res20,&local_38);
    if (lVar3 < 0) {
      return lVar3;
    }
    lVar3 = FUN_0000e804(local_38,*(char **)(DAT_000178e0 + 6));
    if (lVar3 < 0) {
      return lVar3;
    }
  }
  bVar6 = 0;
  if (PTR_FUN_00014930 != (undefined *)0x0) {
    ppuVar5 = &PTR_FUN_00014930;
    do {
      cVar2 = (*(code *)*ppuVar5)();
      if (cVar2 != '\0') {
        return -0x7ffffffffffffff2;
      }
      bVar6 = bVar6 + 1;
      ppuVar5 = &PTR_FUN_00014930 + bVar6;
    } while (*ppuVar5 != (undefined *)0x0);
  }
  return 0;
}

