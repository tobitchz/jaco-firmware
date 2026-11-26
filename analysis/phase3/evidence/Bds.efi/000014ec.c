
longlong * FUN_000014ec(void)

{
  int *piVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_res18 [2];
  
  local_res18[0] = 4;
  if (((DAT_00015cb0 == (longlong *)0x0) || (lVar5 = DAT_00015cb0[2], lVar5 == 0)) ||
     (plVar3 = DAT_00015cb0 + 1, *plVar3 == 0)) {
    plVar3 = (longlong *)
             (**(code **)(DAT_00015df8 + 0x48))
                       (u_gFPDT_Volatile_00014ec6 + 1,&DAT_00012930,0,local_res18,&DAT_00015cb0);
    if ((longlong)plVar3 < 0) {
      return plVar3;
    }
    lVar5 = DAT_00015cb0[2];
    if (lVar5 == 0) {
      return DAT_00015cb0;
    }
    plVar3 = DAT_00015cb0 + 1;
    if (*plVar3 == 0) {
      return plVar3;
    }
  }
  piVar1 = (int *)*plVar3;
  if ((*piVar1 == 0x54504246) && ((short)piVar1[2] == 2)) {
    uVar4 = FUN_00012650();
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar4 * lVar5;
    plVar3 = SUB168(ZEXT816(0x431bde82d7b634db) * auVar2,0);
    *(ulonglong *)(piVar1 + 8) = (uVar4 * lVar5) / 1000000;
  }
  return plVar3;
}

