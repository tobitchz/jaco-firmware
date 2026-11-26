
void FUN_0000bc30(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res8;
  undefined8 *local_res10;
  char *local_res18;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  Bds_ReportConnectConOutProgressCode();
  if ((*(char *)(DAT_000172e8 + 0x20) == '\0') && (*(char *)(DAT_000172e8 + 1) != '\x01')) {
    FUN_0000b9b8();
  }
  else {
    Bds_ConnectVgaConOut();
  }
  FUN_00001948(0x14458,&DAT_00014210);
  Bds_ReportConnectConInProgressCode();
  if (*(char *)(DAT_000172e8 + 0x21) != '\0') {
    if (*(char *)(DAT_000172e8 + 0x21) == '\x02') {
      (**(code **)(DAT_00015c58 + 0x140))(&DAT_00012b50,0,&DAT_00015da0);
      if (DAT_00015da0 != (longlong *)0x0) {
        DAT_000172e0 = *(undefined1 *)(*DAT_00015da0 + 0x1f);
        *(undefined1 *)(*DAT_00015da0 + 0x1f) = 0;
      }
      local_res8 = (longlong *)0x0;
      local_14 = 0x2e91;
      local_12 = 0x4cd1;
      DAT_00015cbe = 1;
      local_18 = 0x2ad8e2d2;
      local_10 = 0x95;
      local_f = 0xf5;
      local_e = 0xe7;
      local_d = 0x8f;
      local_c = 0xe5;
      local_b = 0xeb;
      local_a = 0xe3;
      local_9 = 0x16;
      lVar1 = (**(code **)(DAT_00015c58 + 0x140))(&local_18,0,&local_res8);
      if (-1 < lVar1) {
        DAT_00015d98 = *(undefined8 *)(*local_res8 + 0x8c10);
        (*(code *)local_res8[0xd])(*(undefined8 *)(DAT_000172e8 + 0x22));
      }
    }
    FUN_00001b60(1);
  }
  Bds_ConnectPs2ConIn();
  if (*(char *)(DAT_000172e8 + 0x33) != '\0') {
    lVar1 = FUN_0000b6b8('\a','\0',(longlong *)&local_res8,(longlong *)&local_res10);
    if (-1 < lVar1) {
      plVar2 = (longlong *)0x0;
      puVar3 = local_res10;
      if (local_res8 != (longlong *)0x0) {
        do {
          lVar1 = (**(code **)(DAT_00015c58 + 0x98))(*puVar3,&DAT_000129e0,&local_res18);
          if (-1 < lVar1) {
            (**(code **)(DAT_00015c58 + 0x108))(*puVar3,0,0,1);
            FUN_00000610(local_res18);
          }
          plVar2 = (longlong *)(ulonglong)((int)plVar2 + 1);
          puVar3 = puVar3 + 1;
        } while (plVar2 < local_res8);
      }
      (**(code **)(DAT_00015c58 + 0x48))(local_res10);
    }
    FUN_0000bb4c();
  }
  FUN_00001948(0x14480,&DAT_00014200);
  return;
}

