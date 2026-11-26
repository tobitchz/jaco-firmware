
void Bds_EfiOsName_NormalizeBootOptions(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined **ppuVar5;
  longlong lVar6;
  bool bVar7;
  
  puVar1 = DAT_00018848;
joined_r0x00009eef:
  do {
    do {
      puVar3 = puVar1;
      if (puVar3 == (undefined8 *)0x0) {
        return;
      }
      puVar1 = (undefined8 *)*puVar3;
    } while ((*(char *)(puVar3 + 0xd) == '\0') ||
            (((puVar3[0xc] == 0 && (puVar3[10] == 0)) || (*(short *)(puVar3 + 8) == -1))));
    if ((char *)puVar3[4] == (char *)0x0) {
      bVar7 = puVar3[0xc] != 0;
    }
    else {
      bVar7 = *(char *)puVar3[4] == '\x05';
    }
    if ((!bVar7) && (lVar6 = 0, PTR_FUN_00013188 != (undefined *)0x0)) {
      ppuVar5 = &PTR_FUN_00013188;
      do {
        cVar4 = (*(code *)*ppuVar5)(puVar3);
        if (cVar4 != '\0') goto joined_r0x00009eef;
        lVar6 = lVar6 + 1;
        ppuVar5 = &PTR_FUN_00013188 + lVar6;
      } while (*ppuVar5 != (undefined *)0x0);
    }
    if (DAT_00012cb9 != '\0') {
      lVar6 = puVar3[4];
      uVar2 = puVar3[5];
      puVar3[4] = 0;
      puVar3[5] = 0;
      FUN_00005c1c(puVar3);
      if (puVar3[4] == 0) {
        puVar3[4] = lVar6;
        puVar3[5] = uVar2;
      }
      else if (lVar6 != 0) {
        (**(code **)(DAT_00015df0 + 0x48))(lVar6);
      }
    }
    lVar6 = puVar3[3];
    puVar3[3] = 0;
    FUN_000052bc((longlong)puVar3);
    if (puVar3[3] == 0) {
      puVar3[3] = lVar6;
    }
    else if (lVar6 != 0) {
      (**(code **)(DAT_00015df0 + 0x48))(lVar6);
    }
  } while( true );
}

