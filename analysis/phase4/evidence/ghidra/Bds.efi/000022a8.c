
void FUN_000022a8(void)

{
  longlong lVar1;
  undefined8 *puStackX_8;
  undefined8 auStackX_10 [3];
  
  puStackX_8 = (undefined8 *)0x0;
  auStackX_10[0] = 0;
  (**(code **)(DAT_000178b0 + 0x58))(u_BootOptionSupport_00015f90,&DAT_00015c40,6,4,&DAT_000155d4);
  (**(code **)(DAT_000178b0 + 0x58))
            (u_OsIndicationsSupported_00015fb8,&DAT_00015c40,6,8,&DAT_00015c30);
  (**(code **)(DAT_000178a8 + 0x80))(auStackX_10,&DAT_00014420,0,&DAT_00015cc8);
  lVar1 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_00015c50,0,&puStackX_8);
  if (-1 < lVar1) {
    (*(code *)*puStackX_8)();
  }
  return;
}

