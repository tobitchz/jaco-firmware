
longlong FUN_0000b1e0(ulonglong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *local_res8;
  
  if (*param_1 <= param_1[1]) {
    lVar1 = (**(code **)(DAT_00015df0 + 0x40))(4,*param_1 * 8 + 0x200,&local_res8);
    if (lVar1 < 0) {
      return lVar1;
    }
    FUN_00012700(local_res8,(undefined8 *)param_1[2],param_1[1] << 3);
    lVar1 = DAT_00015df0;
    *param_1 = *param_1 + 0x40;
    (**(code **)(lVar1 + 0x48))(param_1[2]);
    param_1[2] = (ulonglong)local_res8;
  }
  *(undefined8 *)(param_1[2] + param_1[1] * 8) = param_2;
  param_1[1] = param_1[1] + 1;
  return 0;
}

