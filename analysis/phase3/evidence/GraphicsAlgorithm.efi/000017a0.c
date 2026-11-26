
void FUN_000017a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  byte *pbVar2;
  longlong local_res8;
  
  if (DAT_00006e40 == '\0') {
    DAT_00006e40 = '\x01';
    DAT_00006ee0 = *(longlong *)(param_2 + 0x60);
    DAT_00006ed8 = *(undefined8 *)(param_2 + 0x58);
    DAT_00006ee8 = param_2;
    if (param_1 != 0) {
      lVar1 = (**(code **)(DAT_00006ee0 + 0x98))(param_1,&DAT_00005d68,&local_res8);
      if (-1 < lVar1) {
        DAT_00005d00 = *(undefined4 *)(local_res8 + 0x54);
      }
    }
    FUN_00002814();
  }
  if ((param_1 != 0) && ((undefined **)PTR_PTR_00005d40 == &PTR_LAB_00005d08)) {
    pbVar2 = (byte *)FUN_00002730();
    lVar1 = FUN_00001634(pbVar2);
    if (lVar1 < 0) {
      FUN_00001634(&DAT_0000417c);
    }
    if (pbVar2 != (byte *)0x0) {
      FUN_00001920();
    }
  }
  return;
}

