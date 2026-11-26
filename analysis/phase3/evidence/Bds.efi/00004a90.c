
void Bds_DeleteUnmatchedUefiHddBootDevices(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  longlong local_res8;
  
  plVar1 = DAT_00018828;
LAB_00004afe:
  plVar3 = plVar1;
  if (plVar3 == (longlong *)0x0) {
    return;
  }
  plVar1 = (longlong *)*plVar3;
  if ((plVar3[2] != 0) && (plVar3[4] == 0)) goto code_r0x00004ab9;
  bVar4 = false;
  goto LAB_00004aeb;
code_r0x00004ab9:
  lVar2 = (**(code **)(DAT_00015df0 + 0x98))(plVar3[2],&DAT_000129b0,&local_res8);
  if (-1 < lVar2) {
    bVar4 = *(char *)(*(longlong *)(local_res8 + 8) + 4) == '\0';
LAB_00004aeb:
    if (bVar4) {
      FUN_00003884(&DAT_00018820,plVar3);
    }
  }
  goto LAB_00004afe;
}

