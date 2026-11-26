
void Bds_FBO_AdjustDeviceName(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ushort uVar4;
  longlong local_res8;
  
  local_res8 = 0;
  FUN_0001096c(&local_res8);
  lVar3 = local_res8;
  uVar4 = 0;
  pcVar2 = DAT_00015dd8;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)(lVar3);
    uVar4 = uVar4 + 1;
    pcVar2 = (&DAT_00015dd8)[uVar4];
  }
  while (lVar3 != 0) {
    lVar1 = *(longlong *)(lVar3 + 0x18);
    (**(code **)(DAT_00015df0 + 0x48))(lVar3);
    lVar3 = lVar1;
  }
  return;
}

