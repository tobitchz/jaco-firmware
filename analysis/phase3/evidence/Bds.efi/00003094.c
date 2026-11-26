
void FUN_00003094(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort local_28 [16];
  
  if ((short)param_2[8] != -1) {
    FUN_00006d0c(local_28,(ushort *)u_Boot_04X_000145b0,(ulonglong)*(ushort *)(param_2 + 8),param_4)
    ;
    (**(code **)(DAT_00015df8 + 0x58))(local_28,&DAT_000141e0,0,0,0);
  }
  FUN_0000377c(param_1,param_2);
  return;
}

