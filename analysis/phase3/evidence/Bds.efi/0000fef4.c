
/* WARNING: Type propagation algorithm not settling */

undefined8 Bds_FBO_Init(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong alStackX_8 [4];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  alStackX_8[1] = 0;
  alStackX_8[0] = 0;
  uStack_18 = 0x9f6c0010;
  uStack_10 = 0xa5;
  uStack_14 = 0xb001;
  uStack_f = 0x26;
  uStack_e = 0x4c;
  uStack_d = 0x46;
  uStack_c = 0x28;
  uStack_12 = 0x43d4;
  uStack_b = 0x50;
  uStack_a = 0x76;
  uStack_9 = 0x75;
  if (DAT_00015db9 == '\0') {
    lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_00012e00,0,alStackX_8);
    if (-1 < lVar1) {
      DAT_00015dc8 = (**(code **)(alStackX_8[0] + 0x30))();
      DAT_00015dd0 = (**(code **)(alStackX_8[0] + 0x38))();
      DAT_00015dc0 = (**(code **)(alStackX_8[0] + 0x40))();
    }
    uVar2 = (**(code **)(DAT_00015df0 + 0x80))(alStackX_8 + 1,&uStack_18,0,&PTR_FUN_00012e10);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

