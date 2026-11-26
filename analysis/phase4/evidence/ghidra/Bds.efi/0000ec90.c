
void FUN_0000ec90(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_res8;
  
  lVar4 = DAT_000178e0;
  lVar2 = FUN_000066ac(*(char **)(DAT_000178e0 + 6));
  lVar4 = *(longlong *)(lVar4 + 6);
  iVar1 = *(int *)(lVar2 + lVar4);
  (**(code **)(DAT_000176f8 + 0x18))(0x1f);
  (**(code **)(DAT_000176f8 + 0x20))(4);
  if (*(char *)(DAT_000178e0 + 0x47) != '\0') {
    FUN_00000adc(*(short *)(DAT_000178e0 + 2));
  }
  lVar3 = (**(code **)(DAT_000176f8 + 200))
                    (1,DAT_000176d8,*(undefined8 *)(DAT_000178e0 + 6),0,0,&DAT_00017840);
  if (-1 < lVar3) {
    if (iVar1 != 0) {
      lVar3 = (**(code **)(DAT_000176f8 + 0x98))(DAT_00017840,&DAT_000144c0,&local_res8);
      if (lVar3 < 0) {
        return;
      }
      *(int *)(local_res8 + 0x30) = iVar1;
      *(longlong *)(local_res8 + 0x38) = lVar2 + 4 + lVar4;
    }
    if (*(char *)(DAT_000178e0 + 0x47) != '\0') {
      (**(code **)(DAT_00017838 + 0x10))();
    }
    FUN_0000f5c8();
    if (*(longlong *)(DAT_000176f0 + 0x40) != 0) {
      (**(code **)(*(longlong *)(DAT_000176f0 + 0x40) + 0x40))(*(longlong *)(DAT_000176f0 + 0x40),0)
      ;
    }
    FUN_0000ead0();
    if (DAT_00017858 != (longlong *)0x0) {
      *(undefined1 *)(*DAT_00017858 + 0x2f) = 1;
    }
    DAT_0001775d = 1;
    FUN_0000ebf8();
    (**(code **)(DAT_000176f8 + 0xd0))(DAT_00017840,0,0);
  }
  return;
}

