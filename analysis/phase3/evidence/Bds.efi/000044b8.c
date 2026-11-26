
ulonglong FUN_000044b8(char *param_1,ulonglong param_2)

{
  char cVar1;
  uint local_res8 [4];
  char *local_res18 [2];
  
  if ((*param_1 == '\x03') && (param_1[1] == '\x0f')) {
    param_2 = (**(code **)(DAT_00015df0 + 0x98))
                        (*(undefined8 *)(param_2 + 0x10),&DAT_000129e0,local_res18);
    cVar1 = '\0';
    if ((-1 < (longlong)param_2) &&
       (param_2 = FUN_0000445c(local_res18[0],local_res8), (char)param_2 != cVar1)) {
      if ((((*(short *)(param_1 + 4) == -1) && (*(short *)(param_1 + 6) == -1)) &&
          (param_1[8] == -1)) && ((param_1[9] == -1 && (param_1[10] == -1)))) {
        cVar1 = '\x01';
      }
      return CONCAT71(0xff,cVar1);
    }
  }
  return param_2 & 0xffffffffffffff00;
}

