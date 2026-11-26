
undefined8 FUN_0000b42c(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  char local_res10;
  byte local_res11;
  char local_res12;
  char local_res13;
  
  cVar3 = '\0';
  if (*(short *)(param_2 + 0x1a) != 0) {
    iVar4 = (uint)*(ushort *)(param_2 + 0x1a) << 2;
    while( true ) {
      (**(code **)(param_1 + 0x10))(param_1,2,0,iVar4,1,&local_res10);
      lVar2 = DAT_000177f0;
      if (((local_res10 == '\x02') && (local_res13 == '\x03')) &&
         ((local_res12 == '\x01' || ((local_res12 == '\x10' || (local_res12 == ' ')))))) {
        cVar3 = cVar3 + '\x01';
      }
      if (local_res11 == 0) break;
      iVar4 = iVar4 + (uint)local_res11 * 4;
    }
    if (cVar3 != '\0') {
      uVar1 = *(uint *)(DAT_000177f0 + 0x40e);
      *(char *)(param_2 + 0x1e8) = cVar3;
      *(ulonglong *)(param_2 + 0x58) =
           (param_3 + (ulonglong)uVar1 * 2) * 0x100 + *(longlong *)(lVar2 + 0x406);
    }
  }
  return 0;
}

