
longlong FUN_0000d92c(char *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  undefined8 in_RAX;
  uint7 uVar3;
  bool bVar4;
  
  cVar1 = *param_1;
  uVar3 = (uint7)((ulonglong)in_RAX >> 8);
  do {
    if (cVar1 == '\x7f') {
LAB_0000d991:
      return CONCAT71(uVar3,1);
    }
    if (cVar1 == '\x05') goto LAB_0000d994;
    if (cVar1 == '\x03') {
      cVar1 = param_1[1];
      if (cVar1 == '\x05') {
        *param_2 = 1;
      }
      bVar4 = cVar1 == '\v';
LAB_0000d95a:
      if (bVar4) {
LAB_0000d994:
        return (ulonglong)uVar3 << 8;
      }
    }
    else if (cVar1 == '\x04') {
      if (param_1[1] != '\x01') {
        bVar4 = param_1[1] == '\x02';
        goto LAB_0000d95a;
      }
      if (param_1[(ulonglong)(byte)param_1[2] + 1 + (ulonglong)(byte)param_1[3] * 0x100] == '\x04')
      {
        *param_3 = 1;
      }
      goto LAB_0000d991;
    }
    iVar2 = (uint)(byte)param_1[2] + (uint)(byte)param_1[3] * 0x100;
    param_1 = param_1 + iVar2;
    cVar1 = *param_1;
    uVar3 = (uint7)(int3)((uint)iVar2 >> 8);
  } while( true );
}

