
undefined8 FUN_0006984c(void)

{
  undefined8 uVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  bool bVar6;
  
  if ((DAT_0074b4a0 != (uint *)0x0) && (*DAT_0074b4a0 != 0)) {
    bVar6 = DAT_0074e1c0 == 0;
    if (bVar6) {
      DAT_0074e1c0 = FUN_000b66ac((ulonglong)*DAT_0074b4a0 << 4);
    }
    uVar4 = 0;
    if (*DAT_0074b4a0 != 0) {
      lVar5 = 0;
      puVar2 = DAT_0074b4a0;
      lVar3 = DAT_00139570;
      do {
        if ((((((uVar4 != 3) && (uVar4 != 4)) && (uVar4 != 7)) && ((uVar4 != 8 && (uVar4 != 0xb))))
            && ((uVar4 != 0x3a && ((uVar4 != 0xc && (lVar3 != 0)))))) &&
           (*(longlong *)(lVar5 + 8 + lVar3) != 0)) {
          if (bVar6) {
            uVar1 = FUN_000b66ac();
            *(undefined8 *)(lVar5 + DAT_0074e1c0) = uVar1;
            lVar3 = DAT_00139570;
          }
          (**(code **)&gBS_inferred->field_0x160)
                    (*(undefined8 *)(lVar5 + DAT_0074e1c0),*(undefined8 *)(lVar5 + lVar3),
                     *(undefined8 *)(lVar5 + 8 + lVar3));
          *(undefined8 *)(lVar5 + 8 + DAT_0074e1c0) = *(undefined8 *)(lVar5 + 8 + DAT_00139570);
          puVar2 = DAT_0074b4a0;
          lVar3 = DAT_00139570;
        }
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 0x10;
      } while (uVar4 < *puVar2);
    }
    return 0;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

