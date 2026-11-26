
/* WARNING: Removing unreachable block (ram,0x10002361) */

undefined8
FUN_10002330(undefined8 param_1,longlong param_2,int param_3,int param_4,longlong param_5,
            int param_6,undefined8 param_7,int param_8,int param_9)

{
  undefined4 local_20;
  
  for (local_20 = 0; local_20 < param_4; local_20 = local_20 + 1) {
    (**(code **)(DAT_1000f7b8 + 0x160))
              (param_2 + (longlong)(local_20 * param_3) * 4,
               param_5 + (longlong)(param_9 + (local_20 + param_8) * param_6) * 4,
               (longlong)param_3 << 2);
  }
  return 0;
}

