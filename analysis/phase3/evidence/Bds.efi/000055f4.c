
longlong FUN_000055f4(longlong param_1,ushort *param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  ushort *puVar3;
  char *pcStackX_8;
  undefined8 uStack_1088;
  undefined8 uStack_1080;
  undefined1 *puStack_1078;
  undefined4 uStack_1070;
  undefined1 uStack_105c;
  uint *puStack_1058;
  undefined4 *puStack_1050;
  uint uStack_1048;
  undefined1 uStack_1044;
  undefined4 uStack_1034;
  undefined4 auStack_1018 [4];
  undefined1 auStack_1008 [4];
  undefined1 auStack_1004 [20];
  undefined1 uStack_ff0;
  
  if ((((*(longlong *)(param_1 + 0x50) != 0) &&
       (lVar2 = (**(code **)(DAT_00015df0 + 0x98))
                          (*(longlong *)(param_1 + 0x50),&DAT_000129e0,&pcStackX_8), -1 < lVar2)) &&
      (cVar1 = FUN_000042ac(pcStackX_8), cVar1 == '\x17')) &&
     ((lVar2 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_00012a90,&pcStackX_8,&uStack_1088),
      -1 < lVar2 &&
      (lVar2 = (**(code **)(DAT_00015df0 + 0x98))(uStack_1088,&DAT_00012a90), -1 < lVar2)))) {
    FUN_000126ae((undefined4 *)&uStack_1080,0x38,0);
    FUN_000126ae(&uStack_1048,0x2c,0);
    FUN_000126ae(auStack_1018,0x10,0);
    puStack_1058 = &uStack_1048;
    puStack_1050 = auStack_1018;
    puStack_1078 = auStack_1008;
    uStack_1048 = uStack_1048 & 0xffffff06 | 6;
    uStack_1070 = 0x1000;
    uStack_1080 = 10000000;
    uStack_105c = 0;
    uStack_1034 = 1;
    uStack_1044 = 4;
    lVar2 = (*(code *)0)(0,0,&uStack_1080,0);
    if (-1 < lVar2) {
      uStack_ff0 = 0;
      lVar2 = FUN_0000713c(param_2,param_3,(ushort *)&DAT_00014eb0,auStack_1004);
      if (lVar2 != 0) {
        puVar3 = param_2 + lVar2 + -1;
        do {
          if (*puVar3 != 0x20) break;
          lVar2 = lVar2 + -1;
          puVar3 = puVar3 + -1;
        } while (lVar2 != 0);
      }
      param_2[lVar2] = 0;
      return lVar2;
    }
  }
  return 0;
}

