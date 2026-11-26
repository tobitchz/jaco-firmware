
void Bds_PerformCapsuleVariableCleanup(void)

{
  longlong lVar1;
  ushort local_48 [32];
  
  FUN_0000713c(local_48,0x1e,(ushort *)&DAT_00014604,u_CapsuleUpdateData_000145e0);
  while( true ) {
    lVar1 = (**(code **)(DAT_00015df8 + 0x58))(local_48,&DAT_000128d0,0,0,0);
    if (lVar1 < 0) break;
    FUN_0000713c(local_48,0x1e,(ushort *)u__s_d_00014610,u_CapsuleUpdateData_000145e0);
  }
  return;
}

