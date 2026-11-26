
void FUN_00001a34(void)

{
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *local_res8;
  ulonglong local_res10;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  
  lVar2 = FUN_00000790('\x06','\x01',(longlong *)&local_res10,(longlong *)&local_res8);
  pcVar1 = local_res8;
  if (-1 < lVar2) {
    uVar4 = 0;
    if (local_res10 != 0) {
      do {
        local_28 = 2;
        local_27 = 1;
        local_20 = 0;
        local_10 = 0;
        local_25 = 0;
        local_15 = 0;
        local_26 = 0xc;
        local_24 = 0x30341d0;
        local_18 = 2;
        local_17 = 1;
        local_16 = 0xc;
        local_14 = 0xf0341d0;
        lVar2 = (**(code **)(DAT_000178a8 + 0x98))
                          (*(undefined8 *)(pcVar1 + uVar4 * 8),&DAT_000143c0,&local_res8);
        if (-1 < lVar2) {
          (**(code **)(DAT_000178a8 + 0x108))(*(undefined8 *)(pcVar1 + uVar4 * 8),0,0,0);
          pcVar3 = (char *)FUN_000066f0(local_res8,(undefined8 *)&local_28);
          FUN_00000630(pcVar3);
          (**(code **)(DAT_000178a8 + 0x48))(pcVar3);
          pcVar3 = (char *)FUN_000066f0(local_res8,(undefined8 *)&local_18);
          FUN_00000630(pcVar3);
          (**(code **)(DAT_000178a8 + 0x48))(pcVar3);
          DAT_000176c8 = *(undefined8 *)(pcVar1 + uVar4 * 8);
          DAT_000176d0 = local_res8;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_res10);
    }
    (**(code **)(DAT_000178a8 + 0x48))(pcVar1);
  }
  return;
}

