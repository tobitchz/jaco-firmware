
longlong Bds_DefaultFixedBootOrder_Init(void)

{
  longlong lVar1;
  undefined1 local_res8 [8];
  undefined8 *local_res10;
  char *local_res18;
  undefined8 local_res20;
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
  
  local_res10 = (undefined8 *)0x0;
  local_res20 = 0;
  local_res18 = (char *)0x0;
  local_14 = 0xdf73;
  local_12 = 0x4ac8;
  local_18 = 0xc923ca9;
  local_10 = 0xb6;
  local_f = 0xd2;
  local_e = 0x98;
  local_d = 0xdd;
  local_c = 0xc3;
  local_b = 0xd;
  local_a = 0x99;
  local_9 = 0xfc;
  lVar1 = FUN_000068d4(u_CurrentSkipFboModule_00015a28,&local_18,local_res8,&local_res20,
                       (longlong *)&local_res18);
  if (lVar1 < 0) {
    DAT_00015db9 = '\0';
  }
  else {
    DAT_00015db9 = *local_res18 != '\0';
    (**(code **)(DAT_00015df0 + 0x48))();
  }
  if (DAT_00015db9 == '\0') {
    lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00012e00,0,&local_res10);
    if (-1 < lVar1) {
      (*(code *)local_res10[1])(&DAT_00012be0);
      (*(code *)*local_res10)(&DAT_00012c18);
      (*(code *)local_res10[2])(&DAT_00012c50);
      (*(code *)local_res10[3])(&DAT_00012cc0);
      (*(code *)local_res10[4])(&DAT_00012d60);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

