
undefined8 FUN_00004464(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 in_RAX;
  int7 iVar3;
  uint uVar4;
  
  iVar3 = (int7)((ulonglong)in_RAX >> 8);
  uVar4 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\x7f') {
    if (cVar1 == '\x03') {
      cVar1 = param_1[1];
      if (cVar1 == '\x05') {
        uVar4 = uVar4 | 1;
      }
      else if (cVar1 == '\x0f') {
        uVar4 = uVar4 | 2;
      }
      else if (cVar1 == '\x10') {
        uVar4 = uVar4 | 4;
      }
    }
    iVar2 = (uint)(byte)param_1[2] + (uint)(byte)param_1[3] * 0x100;
    param_1 = param_1 + iVar2;
    iVar3 = (int7)(int3)((uint)iVar2 >> 8);
    cVar1 = *param_1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar4;
  }
  return CONCAT71(iVar3,uVar4 != 0);
}

