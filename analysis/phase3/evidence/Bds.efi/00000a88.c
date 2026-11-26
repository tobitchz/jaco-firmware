
void Bds_ShadowAllLegacyOptionRoms(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000129f0,0,local_res8);
  if (-1 < lVar1) {
    (**(code **)(local_res8[0] + 0x38))(local_res8[0]);
  }
  return;
}

