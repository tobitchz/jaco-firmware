
longlong FUN_0000cb7c(void)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  undefined **ppuVar5;
  byte bVar6;
  longlong *plVar7;
  char *pcVar8;
  char local_res8 [8];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  longlong *local_2a8;
  undefined4 local_2a0;
  undefined2 local_29c;
  undefined2 local_29a;
  undefined1 local_298;
  undefined1 local_297;
  undefined1 local_296;
  undefined1 local_295;
  undefined1 local_294;
  undefined1 local_293;
  undefined1 local_292;
  undefined1 local_291;
  undefined4 local_290;
  undefined2 local_28c;
  undefined2 local_28a;
  undefined1 local_288;
  undefined1 local_287;
  undefined1 local_286;
  undefined1 local_285;
  undefined1 local_284;
  undefined1 local_283;
  undefined1 local_282;
  undefined1 local_281;
  undefined4 local_280;
  undefined2 local_27c;
  undefined2 local_27a;
  undefined1 local_278;
  undefined1 local_277;
  undefined1 local_276;
  undefined1 local_275;
  undefined1 local_274;
  undefined1 local_273;
  undefined1 local_272;
  undefined1 local_271;
  longlong *local_270;
  undefined4 local_268 [2];
  ulonglong local_260;
  longlong *local_258;
  undefined8 local_250;
  longlong local_248;
  char *local_240;
  undefined1 local_238 [8];
  undefined1 local_230 [8];
  undefined1 local_228 [16];
  undefined1 local_218 [20];
  undefined8 local_204 [62];
  
  local_2a8 = (longlong *)0x0;
  local_258 = (longlong *)0x0;
  local_res8[0] = '\0';
  local_290 = 0xd432a67f;
  local_28c = 0x14dc;
  local_288 = 0xb3;
  local_28a = 0x484b;
  local_287 = 0xbb;
  local_29c = 0x26d3;
  local_286 = 0x3f;
  local_29a = 0x42b5;
  local_285 = 2;
  local_284 = 0x91;
  local_283 = 0x84;
  local_282 = 0x93;
  local_281 = 0x27;
  pcVar8 = *(char **)(DAT_000172e8 + 6);
  local_27c = 0x4abc;
  local_2a0 = 0x5e948fe3;
  local_298 = 0xaf;
  local_27a = 0x45af;
  local_297 = 0x17;
  local_296 = 0x61;
  local_295 = 2;
  local_294 = 0x87;
  local_293 = 0x18;
  local_292 = 0x8d;
  local_291 = 0xec;
  local_280 = 0x9e498932;
  local_278 = 0xa3;
  local_277 = 0x4d;
  local_276 = 2;
  local_275 = 0x47;
  local_274 = 0x78;
  local_273 = 0x7b;
  local_272 = 0xe7;
  local_271 = 0xc6;
  lVar4 = DAT_000172e8;
  local_240 = pcVar8;
  lVar2 = FUN_0000d92c(pcVar8,local_res8,local_res10);
  if (((char)lVar2 != '\0') && ((local_res8[0] == '\0' || (*(char *)(lVar4 + 0x21) != '\0')))) {
    cVar1 = '\x03';
    pcVar3 = FUN_0000bf78(pcVar8,'\x03','\x12');
    if ((pcVar3 == (char *)0x0) &&
       (pcVar3 = FUN_0000bf78(pcVar8,cVar1,'\x01'), pcVar3 == (char *)0x0)) {
      FUN_00000610(pcVar8);
    }
    lVar4 = (**(code **)(DAT_00015c58 + 0xb8))(&DAT_000129b0,&local_240,&local_250);
    if (lVar4 < 0) {
      return lVar4;
    }
    DAT_00015d90 = local_250;
    lVar4 = (**(code **)(DAT_00015c58 + 0x98))(local_250,&DAT_000129b0,local_238);
    if (lVar4 < 0) {
      return lVar4;
    }
    lVar4 = (**(code **)(DAT_00015c58 + 0x140))(&DAT_000129f0,0,&local_248);
    if (lVar4 < 0) {
      return lVar4;
    }
    bVar6 = 0;
    if (PTR_FUN_00012f00 != (undefined *)0x0) {
      ppuVar5 = &PTR_FUN_00012f00;
      do {
        cVar1 = (*(code *)*ppuVar5)();
        if (cVar1 != '\0') {
          return -0x7ffffffffffffff2;
        }
        bVar6 = bVar6 + 1;
        ppuVar5 = &PTR_FUN_00012f00 + bVar6;
      } while (*ppuVar5 != (undefined *)0x0);
    }
    lVar4 = (**(code **)(local_248 + 0x30))(local_248,local_res20,local_228,local_res18,local_230);
    if (-1 < lVar4) {
      plVar7 = local_2a8;
      if (((*(char *)(DAT_000172e8 + 0x1f) != '\x02') &&
          (lVar4 = (**(code **)(DAT_00015c58 + 0x98))(local_250,&local_290,&local_270),
          plVar7 = local_2a8, -1 < lVar4)) &&
         ((lVar4 = FUN_00006a40(local_270,(longlong *)&local_2a0,0x10), lVar4 == 0 ||
          (lVar4 = FUN_00006a40(local_270,(longlong *)&local_280,0x10), plVar7 = local_2a8,
          lVar4 == 0)))) {
        lVar4 = (**(code **)(DAT_00015c58 + 0x40))(4,0x14,&local_2a8);
        if (lVar4 < 0) {
          return lVar4;
        }
        local_268[0] = 0x200;
        lVar4 = (*(code *)local_270[3])(local_270,local_218,local_268);
        if (lVar4 < 0) {
          (**(code **)(DAT_00015c58 + 0x48))();
          return lVar4;
        }
        local_260 = 0x14;
        FUN_00012700(local_2a8,local_204,0x14);
        lVar4 = FUN_000068d4(u_FastBootHddSerial_00015870,&DAT_00012e80,0,&local_260,
                             (longlong *)&local_258);
        plVar7 = local_2a8;
        if (-1 < lVar4) {
          lVar4 = FUN_00006a40(local_2a8,local_258,local_260);
          if (lVar4 == 0) goto LAB_0000cf2a;
          lVar4 = -0x7ffffffffffffff2;
        }
        (**(code **)(DAT_00015c58 + 0x48))(plVar7);
        return lVar4;
      }
LAB_0000cf2a:
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(DAT_00015c58 + 0x48))(plVar7);
      }
      return 0;
    }
  }
  return -0x7ffffffffffffff2;
}

