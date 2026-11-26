
void FUN_0000f924(void)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 uVar5;
  short local_res8 [4];
  undefined8 local_res10 [3];
  
  local_res10[0] = 2;
  lVar3 = (**(code **)(DAT_00017700 + 0x48))
                    (u_BootNext_00017380,&DAT_00015c40,0,local_res10,local_res8);
  plVar2 = DAT_0001a668;
  if (-1 < lVar3) {
    plVar4 = DAT_0001a668;
    uVar5 = DAT_00017870;
    if (DAT_0001a668 == (longlong *)0x0) {
      return;
    }
    do {
      plVar1 = (longlong *)*plVar4;
      if (((local_res8[0] == (short)plVar4[8]) && (*(char *)plVar4[4] == '\x05')) &&
         (DAT_00017874 = *(ushort *)((char *)plVar4[4] + 4), DAT_00017870 = uVar5,
         DAT_00017874 - 0x80 < 4)) {
        uVar5 = 1;
        DAT_00017870 = uVar5;
      }
      plVar4 = plVar1;
    } while (plVar1 != (longlong *)0x0);
  }
  while (plVar4 = plVar2, plVar4 != (longlong *)0x0) {
    plVar2 = (longlong *)*plVar4;
    if ((*(char *)plVar4[4] == '\x05') && (*(ushort *)((char *)plVar4[4] + 4) - 0x80 < 4)) {
      *(undefined1 *)(plVar4 + 0xd) = 1;
    }
  }
  return;
}

