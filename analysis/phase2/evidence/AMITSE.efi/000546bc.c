
longlong FUN_000546bc(void)

{
  longlong lVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong local_res8;
  
  uVar2 = 0;
  if (DAT_0013999c == '\0') {
    return -0x7ffffffffffffff2;
  }
  if (DAT_0013999d == '\0') {
    return 0;
  }
  (**(code **)&gBS_inferred->field_0x168)(&DAT_00448a80,0x280,0);
  if (gGop_inferred != (void *)0x0) {
    local_res8 = (**(code **)((longlong)gGop_inferred + 0x10))
                           (gGop_inferred,&DAT_00448a80,1,DAT_0011f2a0,DAT_0011f2a8,0,0,DAT_001399f0
                            ,DAT_001399f8,0x80);
  }
  if (DAT_00448a82 == DAT_00139a10[2]) {
    lVar1 = 0;
    pcVar3 = DAT_00139a10;
    do {
      if (((&DAT_00448a81)[lVar1] != pcVar3[1]) || ((&DAT_00448a80)[lVar1] != *pcVar3)) break;
      if (0x27f < uVar2) goto LAB_00054852;
      uVar2 = uVar2 + 1;
      lVar1 = uVar2 * 4;
      pcVar3 = DAT_00139a10 + lVar1;
    } while ((&DAT_00448a82)[lVar1] == pcVar3[2]);
    if (0x27f < uVar2) goto LAB_00054852;
  }
  (**(code **)&gBS_inferred->field_0x168)(DAT_00139a10,0x280,0);
  if (gGop_inferred != (void *)0x0) {
    local_res8 = (**(code **)((longlong)gGop_inferred + 0x10))
                           (gGop_inferred,DAT_00139a10,1,DAT_0011f2a0,DAT_0011f2a8,0,0,DAT_001399f0,
                            DAT_001399f8,0x80);
  }
  if (local_res8 < 0) {
    return local_res8;
  }
LAB_00054852:
  FUN_00054a20(DAT_0011f2a0,DAT_0011f2a8);
  DAT_0013999d = 0;
  return 0;
}

