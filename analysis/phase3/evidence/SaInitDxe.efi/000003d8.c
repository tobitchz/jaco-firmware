
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000003d8(undefined8 param_1)

{
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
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
  
  DAT_0000c338 = FUN_000021b8((longlong *)&DAT_00007ca0);
  if (DAT_0000c338 != 0) {
    DAT_00008900 = *(undefined1 *)(DAT_0000c338 + 0x7c);
  }
  FUN_00000a80(param_1);
  (**(code **)(DAT_00008918 + 0x50))(0x200,8,0x55c,0,&local_res18);
  (**(code **)(DAT_00008918 + 0xa8))(&DAT_00007da0,local_res18,local_30);
  (**(code **)(DAT_00008918 + 0x68))(local_res18);
  local_14 = 0x6630;
  local_12 = 0x46f0;
  local_18 = 0x120d28aa;
  local_10 = 0x81;
  local_f = 0x57;
  local_e = 0xc0;
  local_d = 0xad;
  local_c = 0xc2;
  local_b = 0x38;
  local_a = 0x3b;
  local_9 = 0xf5;
  (**(code **)(DAT_00008918 + 0x50))(0x200,8,0x670,0,&local_res20);
  (**(code **)(DAT_00008918 + 0xa8))(&local_18,local_res20,local_28);
  (**(code **)(DAT_00008918 + 0x50))(0x201,8,0x670,0,local_20);
  local_38 = 0;
  (**(code **)(DAT_00008918 + 0x80))(&local_38,&DAT_00007e20,0,&PTR_LAB_00007ec8);
  return 0;
}

