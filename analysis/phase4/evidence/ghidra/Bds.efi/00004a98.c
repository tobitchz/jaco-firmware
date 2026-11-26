
void FUN_00004a98(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  longlong local_res8;
  
  plVar1 = DAT_0001a648;
LAB_00004b06:
  plVar3 = plVar1;
  if (plVar3 == (longlong *)0x0) {
    return;
  }
  plVar1 = (longlong *)*plVar3;
  if ((plVar3[2] != 0) && (plVar3[4] == 0)) goto code_r0x00004ac1;
  bVar4 = false;
  goto LAB_00004af3;
code_r0x00004ac1:
  lVar2 = (**(code **)(DAT_000178a8 + 0x98))(plVar3[2],&DAT_00014390,&local_res8);
  if (-1 < lVar2) {
    bVar4 = *(char *)(*(longlong *)(local_res8 + 8) + 4) == '\0';
LAB_00004af3:
    if (bVar4) {
      FUN_0000388c(&DAT_0001a640,plVar3);
    }
  }
  goto LAB_00004b06;
}

