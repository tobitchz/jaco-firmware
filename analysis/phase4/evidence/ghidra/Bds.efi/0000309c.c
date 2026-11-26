
void FUN_0000309c(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ushort local_28 [16];
  
  if ((short)param_2[8] != -1) {
    FUN_00006d10(local_28,(ushort *)u_Boot_04X_00016010,(ulonglong)*(ushort *)(param_2 + 8),param_4)
    ;
    (**(code **)(DAT_000178b0 + 0x58))(local_28,&DAT_00015c40,0,0,0);
  }
  FUN_00003784(param_1,param_2);
  return;
}

