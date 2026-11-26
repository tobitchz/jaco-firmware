
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffe114a5(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_10;
  short local_c;
  uint local_8;
  
  FUN_ffe12d22(&local_10);
  if (local_10 != 0x11) {
    FUN_ffe12c84();
    FUN_ffe15c25(0xef);
    local_8 = local_8 & 0xffe0;
    uVar2 = in(local_c);
    in(local_c + 4);
    uVar4 = in(local_c + 0x8c);
    uVar5 = in(local_c + 0x34);
    if (((uVar4 & 0x2000) != 0) && ((_DAT_e00fe0cc & 0x8000) != 0)) {
      _DAT_e00fe0cc = _DAT_e00fe0cc | 0x8000;
    }
    uVar6 = uVar4 | 0x12bc2;
    if (((((((_DAT_e00f8002 == -0x5eb3) || (_DAT_e00f8002 == -0x5eb2)) || (_DAT_e00f8002 == -0x5eaf)
           ) || (((_DAT_e00f8002 == -0x5eae || (_DAT_e00f8002 == -0x5ead)) ||
                 ((_DAT_e00f8002 == -0x5eac ||
                  ((_DAT_e00f8002 == -0x5ebf || (_DAT_e00f8002 == -0x5eaa)))))))) ||
         ((_DAT_e00f8002 == -0x62bf ||
          (((_DAT_e00f8002 == -0x62be || (_DAT_e00f8002 == -0x62bd)) || (_DAT_e00f8002 == -0x62ba)))
          ))) || (((_DAT_e00f8002 == -0x62b8 || (_DAT_e00f8002 == -0x62af)) ||
                  (((_DAT_e00f8002 == -0x62ae ||
                    ((_DAT_e00f8002 == -0x62ad || (_DAT_e00f8002 == -0x62aa)))) ||
                   (_DAT_e00f8002 == -0x62a8)))))) ||
       (((_DAT_e00f8002 == -0x62b5 || (_DAT_e00f8002 == -0x62b2)) || (_DAT_e00f8002 == -0x62b0)))) {
      uVar6 = uVar4 | 0x12fc2;
    }
    out(local_c,uVar2 | 0x8d21);
    out(local_c + 0x8c,uVar6);
    out(local_c + 0x34,uVar5 | 0x16874);
    uVar2 = in(local_c + 0x44);
    sVar1 = (short)local_8;
    uVar3 = in(sVar1 + 4);
    FUN_ffe1235a();
    out(sVar1 + 4,uVar3 | 0x178e);
    out(sVar1 + 6,0xfffe);
    out(local_c + 0x44,uVar2 | 0x13c0);
  }
  return 0;
}

