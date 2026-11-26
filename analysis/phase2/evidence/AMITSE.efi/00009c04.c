
void FUN_00009c04(void)

{
  longlong lVar1;
  undefined8 local_res8;
  undefined8 local_res10 [3];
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
  
  lVar1 = (**(code **)&gBS_inferred->field_0x148)(&DAT_00139610,&DAT_000ea358,&PTR_FUN_00125950,0);
  if (-1 < lVar1) {
    local_res8 = DAT_00139610;
    FUN_0003300c();
    FUN_000330f0(local_res8);
    (**(code **)&gBS_inferred->field_0x148)(&local_res8,&DAT_000ea408,&PTR_LAB_00123c48,0);
    local_res10[0] = DAT_00139610;
    (**(code **)&gBS_inferred->field_0x148)(local_res10,&DAT_000ea368,&PTR_LAB_001259f0,0);
    local_res8 = DAT_00139610;
    (**(code **)&gBS_inferred->field_0x148)(&local_res8,&DAT_000ea3c8,&PTR_LAB_00125938,0);
    local_14 = 0x6054;
    local_18 = 0x4311edc0;
    local_res8 = DAT_00139610;
    local_10 = 0x9e;
    local_f = 0x40;
    local_12 = 0x46d4;
    local_e = 0x89;
    local_d = 0x3e;
    local_c = 0xa9;
    local_b = 0x52;
    local_a = 0xfc;
    local_9 = 0xcc;
    FUN_0000c070();
    (**(code **)&gBS_inferred->field_0x148)(&local_res8,&local_18,&DAT_001259e0,0);
  }
  return;
}

