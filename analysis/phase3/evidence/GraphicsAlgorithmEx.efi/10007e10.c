
longlong FUN_10007e10(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong local_48;
  longlong *local_38;
  longlong local_20;
  
  uVar3 = (**(code **)(DAT_1000f7b8 + 0x18))(0x10);
  uVar1 = *param_1;
  local_48 = 0;
  local_20 = 0;
  plVar2 = (longlong *)register0x00000020;
  while (((local_38 = plVar2 + 2, -1 < local_20 && (*local_38 != 0)) &&
         (local_20 = (**(code **)(DAT_1000f7b8 + 0x80))(param_1,*local_38,0,plVar2[3]),
         -1 < local_20))) {
    local_48 = local_48 + 1;
    plVar2 = local_38;
  }
  plVar2 = (longlong *)register0x00000020;
  if (local_20 < 0) {
    for (; local_38 = plVar2 + 2, local_48 != 0; local_48 = local_48 + -1) {
      (**(code **)(DAT_1000f7b8 + 0x90))(*param_1,*local_38,plVar2[3]);
      plVar2 = local_38;
    }
    *param_1 = uVar1;
  }
  (**(code **)(DAT_1000f7b8 + 0x20))(uVar3);
  return local_20;
}

