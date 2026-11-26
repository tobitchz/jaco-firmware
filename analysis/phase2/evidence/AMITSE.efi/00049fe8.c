
longlong LoadFirmwareFile_inferred(undefined8 param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 local_res10 [8];
  longlong local_res18;
  longlong local_res20;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54 [28];
  
  uVar4 = 0;
  lVar3 = 0;
  lVar7 = 0;
  do {
    lVar2 = (**(code **)&gBS_inferred->field_0x138)(2,&DAT_000ea2c8,0,local_res10,&local_res18);
    if (lVar2 < 0) {
      uVar4 = 0xffffffff;
      lVar7 = -1;
      local_res20 = lVar3;
      FUN_00009624(&local_res18);
    }
    else {
      uVar1 = local_res10._0_4_;
      lVar5 = lVar7;
      uVar6 = uVar4;
      if (uVar4 < uVar1) {
        do {
          lVar2 = (**(code **)&gBS_inferred->field_0x98)
                            (*(undefined8 *)(local_res18 + lVar5 * 8),&DAT_000ea438);
          if (-1 < lVar2) {
            local_58 = 4;
            local_57 = 6;
            local_56 = 0x14;
            local_55 = 0;
            (**(code **)&gBS_inferred->field_0x160)(local_54,param_1);
            lVar3 = FUN_000b6798(local_68,&local_58);
            if (lVar3 != 0) {
              uVar1 = local_res10._0_4_;
              uVar4 = uVar6 + 1;
              lVar7 = lVar5 + 1;
              goto LAB_0004a108;
            }
          }
          uVar6 = uVar6 + 1;
          lVar5 = lVar5 + 1;
          bVar8 = uVar6 == local_res10._0_4_;
        } while (uVar6 < local_res10._0_4_);
      }
      else {
LAB_0004a108:
        bVar8 = uVar6 == uVar1;
      }
      if (bVar8) {
        uVar4 = 0xffffffff;
        lVar7 = -1;
      }
      FUN_00009624(&local_res18);
      local_res20 = lVar3;
      if (uVar4 != 0xffffffff) {
        (**(code **)&gBS_inferred->field_0xc8)(0,DAT_001394e0,lVar3,0,0,&local_60);
        lVar2 = (**(code **)&gBS_inferred->field_0xd0)(local_60,0);
      }
    }
    FUN_00009624(&local_res20);
    if ((-1 < lVar2) || (uVar4 == 0xffffffff)) {
      return lVar2;
    }
  } while( true );
}

