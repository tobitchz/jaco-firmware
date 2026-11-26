
void Bds_ConnectEverything(void)

{
  char *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  char *local_res8;
  undefined8 local_res10;
  undefined1 local_res18 [8];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  int local_14 [3];
  
  uVar3 = 0;
  if (DAT_00015c00 != 0) {
    do {
      (**(code **)(DAT_00015df0 + 0x108))(*(undefined8 *)(DAT_00015c08 + uVar3 * 8),0,0,1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00015c00);
  }
  if (DAT_00015c30 != (char *)0x0) {
    local_14[1] = 0;
    local_28 = 2;
    local_20 = 0;
    local_25 = 0;
    local_24 = 0x60441d0;
    local_18 = 0x60441d0;
    local_27 = 1;
    local_26 = 0xc;
    local_14[0] = 0x70041d0;
    lVar4 = 0;
    do {
      pcVar1 = (char *)FUN_000066e8(DAT_00015c30,(undefined8 *)&local_28);
      local_res8 = pcVar1;
      lVar2 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129e0,&local_res8,&local_res10);
      if ((-1 < lVar2) && (*local_res8 == '\x7f')) {
        lVar4 = (**(code **)(DAT_00015df0 + 0x98))(local_res10,&DAT_000129b0,local_res18);
        if (lVar4 < 0) {
          (**(code **)(DAT_00015df0 + 0x110))(DAT_00015c28,0,local_res10);
        }
        (**(code **)(DAT_00015df0 + 0x48))(pcVar1);
        return;
      }
      (**(code **)(DAT_00015df0 + 0x48))(pcVar1);
      local_24 = local_14[lVar4];
      lVar4 = lVar4 + 1;
    } while (local_24 != 0);
  }
  return;
}

