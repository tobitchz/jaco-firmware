
undefined8 FUN_00012ca0(longlong param_1,ulonglong param_2)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char local_28 [40];
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  local_28[0xc] = '\0';
  local_28[0xd] = '\0';
  local_28[0xe] = '\0';
  local_28[0xf] = '\0';
  local_28[0x10] = '\0';
  local_28[0x11] = 0;
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0x8000000000000002;
  }
  else {
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        if ((*(char *)(uVar3 + param_1) != '\x12') &&
           ((uVar4 = (ulonglong)*(byte *)(uVar3 + param_1), param_2 <= uVar4 ||
            (cVar1 = local_28[uVar4], local_28[uVar4] = cVar1 + '\x01', cVar1 != '\0')))) {
          return 0x8000000000000003;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
    uVar2 = 0;
  }
  return uVar2;
}

