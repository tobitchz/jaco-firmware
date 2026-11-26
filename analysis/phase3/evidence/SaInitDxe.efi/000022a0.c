
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000022a0(void)

{
  ulonglong uVar1;
  undefined1 uVar2;
  bool bVar3;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar2 = 4;
  FUN_00007b50(1,&local_18,&local_14,&local_10,&local_c);
  local_18 = local_18 & 0xfff0ff0;
  uVar1 = (ulonglong)_DAT_e0000002;
  if (local_18 != 0x406e0) {
    if (local_18 == 0x506e0) {
      uVar1 = 0x3e32;
      if (_DAT_e0000002 < 0x3e33) {
        if (_DAT_e0000002 != 0x3e32) {
          if ((_DAT_e0000002 == 0x1900) || (_DAT_e0000002 == 0x1908)) {
LAB_0000235c:
            uVar2 = 3;
            goto LAB_00002385;
          }
          if (_DAT_e0000002 != 0x190f) {
            if ((_DAT_e0000002 == 0x1910) || (_DAT_e0000002 == 0x1918)) goto LAB_0000235c;
            if ((_DAT_e0000002 != 0x191f) &&
               ((_DAT_e0000002 != 0x3e0f && (_DAT_e0000002 != 0x3e1f)))) {
              bVar3 = _DAT_e0000002 == 0x3e30;
              goto LAB_0000240a;
            }
          }
        }
      }
      else if ((_DAT_e0000002 != 0x3ec2) && (_DAT_e0000002 != 0x3eca)) {
        if (_DAT_e0000002 != 0x5900) goto LAB_000023ea;
        goto LAB_0000235c;
      }
    }
    else {
      if (local_18 == 0x806e0) {
        if (_DAT_e0000002 != 0x5904) {
          if (_DAT_e0000002 < 0x590c) goto LAB_00002385;
          if (_DAT_e0000002 < 0x590e) goto LAB_00002454;
          if (_DAT_e0000002 != 0x5914) goto LAB_00002385;
        }
        goto LAB_00002383;
      }
      if (local_18 != 0x906e0) goto LAB_00002385;
      uVar1 = 0x5900;
      if (0x5900 < _DAT_e0000002) {
LAB_000023ea:
        if (_DAT_e0000002 != 0x5908) {
          if (_DAT_e0000002 == 0x590f) goto LAB_00002410;
          if ((_DAT_e0000002 != 0x5910) && (_DAT_e0000002 != 0x5918)) {
            bVar3 = _DAT_e0000002 == 0x591f;
            goto LAB_0000240a;
          }
        }
        goto LAB_0000235c;
      }
      if (_DAT_e0000002 == 0x5900) goto LAB_0000235c;
      if ((((_DAT_e0000002 == 0x3e0f) || (_DAT_e0000002 == 0x3e1f)) || (_DAT_e0000002 == 0x3e30)) ||
         ((_DAT_e0000002 == 0x3e32 || (_DAT_e0000002 == 0x3ec2)))) goto LAB_00002410;
      bVar3 = _DAT_e0000002 == 0x3eca;
LAB_0000240a:
      if (!bVar3) goto LAB_00002385;
    }
LAB_00002410:
    uVar2 = 1;
    goto LAB_00002385;
  }
  if (_DAT_e0000002 == 0x1904) {
LAB_00002383:
    uVar2 = 0;
  }
  else {
    if ((_DAT_e0000002 != 0x190c) && (_DAT_e0000002 != 0x1924)) {
      if (_DAT_e0000002 == 0x5904) goto LAB_00002383;
      if ((_DAT_e0000002 < 0x590c) || (0x590d < _DAT_e0000002)) goto LAB_00002385;
    }
LAB_00002454:
    uVar2 = 2;
  }
LAB_00002385:
  return CONCAT71((int7)(uVar1 >> 8),uVar2);
}

