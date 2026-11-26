
undefined8 FUN_000047a8(char *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (lVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if ((((((*param_1 != '\x01') || (param_1[1] != '\x04')) ||
          (lVar2 = FUN_00006a40((longlong *)0x139d8,(longlong *)(param_1 + 4),0x10), lVar2 != 0)) ||
         (((uint)(byte)param_1[0x14] != *(uint *)(lVar1 + 2) ||
          ((uint)(byte)param_1[0x15] != *(uint *)(lVar1 + 6))))) ||
        (((uint)(byte)param_1[0x16] != *(uint *)(lVar1 + 10) ||
         ((param_1[0x17] != *(char *)(lVar1 + 0xe) || (param_1[0x18] != *(char *)(lVar1 + 0xf)))))))
       || (pvVar3 = FUN_000046e8(*(ushort *)(param_2 + 0x18),lVar1), param_1[0x19] != (char)pvVar3))
    {
      uVar4 = 0;
    }
  }
  return uVar4;
}

