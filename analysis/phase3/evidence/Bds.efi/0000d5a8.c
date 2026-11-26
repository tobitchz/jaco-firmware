
longlong FUN_0000d5a8(longlong param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ushort uVar5;
  longlong lVar6;
  short sVar7;
  byte bVar8;
  ulonglong uVar9;
  ushort local_res10 [4];
  undefined1 local_res18 [8];
  undefined4 local_res20 [2];
  undefined4 local_358;
  undefined2 local_354;
  undefined2 local_352;
  undefined1 local_350;
  undefined1 local_34f;
  undefined1 local_34e;
  undefined1 local_34d;
  undefined1 local_34c;
  undefined1 local_34b;
  undefined1 local_34a;
  undefined1 local_349;
  undefined4 local_348;
  undefined2 local_344;
  undefined2 local_342;
  undefined1 local_340;
  undefined1 local_33f;
  undefined1 local_33e;
  undefined1 local_33d;
  undefined1 local_33c;
  undefined1 local_33b;
  undefined1 local_33a;
  undefined1 local_339;
  undefined8 *local_338;
  undefined4 local_330;
  undefined2 local_32c;
  undefined2 local_32a;
  undefined1 local_328;
  undefined1 local_327;
  undefined1 local_326;
  undefined1 local_325;
  undefined1 local_324;
  undefined1 local_323;
  undefined1 local_322;
  undefined1 local_321;
  longlong *local_320;
  char *local_318;
  longlong local_310;
  longlong local_308;
  undefined1 local_300 [8];
  undefined8 local_2f8 [26];
  undefined1 local_228 [20];
  undefined8 local_214 [61];
  
  local_32c = 0x14dc;
  local_32a = 0x484b;
  local_344 = 0x26d3;
  local_342 = 0x42b5;
  uVar4 = 0;
  local_354 = 0x4abc;
  uVar5 = 0xfffc;
  local_352 = 0x45af;
  sVar7 = 0;
  local_330 = 0xd432a67f;
  local_328 = 0xb3;
  local_327 = 0xbb;
  local_326 = 0x3f;
  local_325 = 2;
  local_324 = 0x91;
  local_323 = 0x84;
  local_322 = 0x93;
  local_321 = 0x27;
  local_338 = (undefined8 *)0x0;
  local_348 = 0x5e948fe3;
  local_340 = 0xaf;
  local_33f = 0x17;
  local_33e = 0x61;
  local_33d = 2;
  local_33c = 0x87;
  local_33b = 0x18;
  local_33a = 0x8d;
  local_339 = 0xec;
  local_358 = 0x9e498932;
  local_350 = 0xa3;
  local_34f = 0x4d;
  local_34e = 2;
  local_34d = 0x47;
  local_34c = 0x78;
  local_34b = 0x7b;
  local_34a = 0xe7;
  local_349 = 0xc6;
  lVar3 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_000129f0,0,&local_308);
  if (-1 < lVar3) {
    (**(code **)(local_308 + 0x30))(local_308,local_res18,local_300,local_res10,&local_310);
    uVar9 = 0;
    if (local_res10[0] != 0) {
      do {
        if (*(ushort *)(uVar9 * 0x45 + local_310) < uVar5) {
          uVar5 = *(ushort *)(uVar9 * 0x45 + local_310);
          uVar4 = uVar9;
        }
        bVar8 = (char)uVar9 + 1;
        uVar9 = (ulonglong)bVar8;
      } while (bVar8 < local_res10[0]);
    }
    lVar6 = uVar4 * 0x45;
    if (*(short *)(lVar6 + 0x14 + local_310) == 2) {
      uVar2 = *(undefined8 *)(lVar6 + 0x3d + local_310);
      lVar3 = (**(code **)(DAT_00015c58 + 0x98))(uVar2,&DAT_000129e0,&local_318);
      if (-1 < lVar3) {
        uVar4 = 0;
        lVar3 = (ulonglong)*(ushort *)(lVar6 + 0x1e + local_310) * 0x10 +
                (ulonglong)*(ushort *)(lVar6 + 0x1c + local_310);
        do {
          if (*(char *)(uVar4 + lVar3) == '\0') break;
          pbVar1 = (byte *)(uVar4 + lVar3);
          bVar8 = (char)uVar4 + 1;
          uVar4 = (ulonglong)bVar8;
          sVar7 = sVar7 + (ushort)*pbVar1;
        } while (bVar8 < 0x32);
        *(short *)(param_1 + 8) = sVar7;
        uVar4 = FUN_000066a4(local_318);
        FUN_00012700(local_2f8,(undefined8 *)local_318,uVar4);
        lVar3 = (**(code **)(DAT_00015c60 + 0x58))
                          (u_FastBootOption_00015898,&DAT_00012e80,7,uVar4,local_2f8);
        if ((((-1 < lVar3) && (*(char *)(DAT_000172e8 + 0x1f) != '\x02')) &&
            (lVar3 = (**(code **)(DAT_00015c58 + 0x98))(uVar2,&local_330,&local_320), -1 < lVar3))
           && (((lVar6 = FUN_00006a40(local_320,(longlong *)&local_348,0x10), lVar6 == 0 ||
                (lVar6 = FUN_00006a40(local_320,(longlong *)&local_358,0x10), lVar6 == 0)) &&
               (lVar3 = (**(code **)(DAT_00015c58 + 0x40))(4,0x14,&local_338), -1 < lVar3)))) {
          local_res20[0] = 0x200;
          lVar3 = (*(code *)local_320[3])(local_320,local_228,local_res20);
          if (lVar3 < 0) {
            (**(code **)(DAT_00015c58 + 0x48))();
          }
          else {
            FUN_00012700(local_338,local_214,0x14);
            lVar3 = (**(code **)(DAT_00015c60 + 0x58))
                              (u_FastBootHddSerial_00015870,&DAT_00012e80,7,0x14,local_338);
            (**(code **)(DAT_00015c58 + 0x48))(local_338);
          }
        }
      }
    }
    else {
      lVar3 = -0x7ffffffffffffffd;
    }
  }
  return lVar3;
}

