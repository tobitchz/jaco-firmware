
undefined1 FUN_00004320(char *param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  int iVar7;
  char *pcStackX_10;
  
  if (*(longlong *)(param_2 + 0x10) == 0) {
    lVar4 = *(longlong *)(param_2 + 0x20);
    if (lVar4 != 0) {
      if (((*param_1 == '\x01') && (param_1[1] == '\x04')) &&
         ((lVar3 = FUN_00006a40((longlong *)0x139d8,(longlong *)(param_1 + 4),0x10), lVar3 == 0 &&
          ((param_1[0x17] == *(char *)(lVar4 + 0xe) && (param_1[0x18] == *(char *)(lVar4 + 0xf))))))
         ) {
        return 1;
      }
      return 0;
    }
  }
  else {
    lVar4 = (**(code **)(DAT_00015df0 + 0x98))
                      (*(longlong *)(param_2 + 0x10),&DAT_000129e0,&pcStackX_10);
    if ((-1 < lVar4) && (cVar1 = FUN_000042ac(pcStackX_10), cVar1 != '\0')) {
      if (cVar1 == '\x12') {
        cVar1 = '\x01';
      }
      cVar2 = FUN_000042ac(param_1);
      if (cVar2 == '\x12') {
        cVar2 = '\x01';
      }
      if (cVar1 == cVar2) {
        plVar5 = (longlong *)FUN_000042e8(pcStackX_10,'\x04');
        plVar6 = (longlong *)FUN_000042e8(param_1,'\x04');
        if ((((plVar5 != (longlong *)0x0) && (plVar6 != (longlong *)0x0)) &&
            (iVar7 = (uint)*(byte *)((longlong)plVar5 + 3) * 0x100 +
                     (uint)*(byte *)((longlong)plVar5 + 2),
            iVar7 == (uint)*(byte *)((longlong)plVar6 + 3) * 0x100 +
                     (uint)*(byte *)((longlong)plVar6 + 2))) &&
           (lVar4 = FUN_00006a40(plVar5,plVar6,(longlong)iVar7), lVar4 == 0)) {
          DAT_00012cb9 = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}

