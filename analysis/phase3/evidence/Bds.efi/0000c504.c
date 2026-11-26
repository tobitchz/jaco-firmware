
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000c504(char *param_1)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_res8;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  
  do {
    for (; pcVar4 = (char *)0x0, *param_1 == '\x7f'; param_1 = param_1 + 4) {
      if (param_1[1] == -1) {
        return;
      }
    }
    do {
      lVar3 = DAT_00015c58;
      cVar1 = *param_1;
      pcVar5 = param_1;
      while (cVar1 != '\x7f') {
        pcVar5 = pcVar5 + (int)((uint)(byte)pcVar5[2] + (uint)(byte)pcVar5[3] * 0x100);
        cVar1 = *pcVar5;
      }
      cVar1 = pcVar5[1];
      pcVar5[1] = -1;
      local_res8 = param_1;
      lVar3 = (**(code **)(lVar3 + 0xb8))(&DAT_000129e0,&local_res8,&local_res10);
      pcVar2 = local_res8;
      pcVar5[1] = cVar1;
      if (lVar3 < 0) break;
      if (*local_res8 == '\x7f') {
        (**(code **)(DAT_00015c58 + 0x108))(local_res10,0,0,1);
        break;
      }
      if (local_res8 == pcVar4) break;
      if (DAT_00015cbf == '\x01') {
        _DAT_00015da8 = local_res10;
        (**(code **)(DAT_00015c58 + 0x118))
                  (local_res10,&DAT_000129e0,local_res18,DAT_00015c38,local_res10,0x10);
      }
      else {
        (**(code **)(DAT_00015c58 + 0x120))(local_res10,&DAT_000129e0,DAT_00015c38,local_res10);
      }
      lVar3 = (**(code **)(DAT_00015c58 + 0x108))(local_res10,0,local_res8,1);
      pcVar4 = pcVar2;
    } while (-1 < lVar3);
    for (; param_1 = local_res8, *local_res8 != '\x7f';
        local_res8 = local_res8 +
                     (int)((uint)(byte)local_res8[2] + (uint)(byte)local_res8[3] * 0x100)) {
    }
  } while( true );
}

