
undefined8 FUN_00069978(void)

{
  undefined8 uVar1;
  uint *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  
  if ((DAT_0074b4a0 != (uint *)0x0) && (*DAT_0074b4a0 != 0)) {
    if (DAT_0074e1c0 == 0) {
      uVar1 = 0x8000000000000010;
    }
    else {
      uVar3 = 0;
      puVar2 = DAT_0074b4a0;
      lVar5 = DAT_0074e1c0;
      if (*DAT_0074b4a0 != 0) {
        lVar4 = 0;
        do {
          if (((((uVar3 != 3) && (uVar3 != 4)) && (uVar3 != 7)) && ((uVar3 != 8 && (uVar3 != 0xb))))
             && ((uVar3 != 0x3a && (uVar3 != 0xc)))) {
            (**(code **)&gBS_inferred->field_0x160)
                      (*(undefined8 *)(lVar4 + DAT_00139570),*(undefined8 *)(lVar4 + lVar5),
                       *(undefined8 *)(lVar4 + 8 + lVar5));
            *(undefined8 *)(lVar4 + 8 + DAT_00139570) = *(undefined8 *)(lVar4 + 8 + DAT_0074e1c0);
            puVar2 = DAT_0074b4a0;
            lVar5 = DAT_0074e1c0;
          }
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x10;
        } while (uVar3 < *puVar2);
      }
      if ((lVar5 != 0) && (uVar3 = 0, *puVar2 != 0)) {
        do {
          FUN_00009624(lVar5);
          uVar3 = uVar3 + 1;
          lVar5 = lVar5 + 0x10;
        } while (uVar3 < *DAT_0074b4a0);
      }
      FUN_00009624(&DAT_0074e1c0);
      DAT_0074e1c0 = 0;
      uVar1 = 0;
    }
    return uVar1;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

