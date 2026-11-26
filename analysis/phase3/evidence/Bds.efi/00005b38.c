
undefined8 FUN_00005b38(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 auStack_808 [256];
  
  lVar2 = FUN_000057b4(param_1,auStack_808,0x400);
  if (lVar2 != 0) {
    uVar1 = lVar2 * 2 + 2;
    pcVar3 = (char *)FUN_000065d0(lVar2 * 2 + 0x1a);
    if (pcVar3 != (char *)0x0) {
      *(undefined8 *)pcVar3 = DAT_00013b80;
      *(undefined8 *)(pcVar3 + 8) = DAT_00013b88;
      *(undefined4 *)(pcVar3 + 0x10) = DAT_00013b90;
      pcVar3[2] = (char)uVar1 + '\x14';
      pcVar3[3] = (char)((ushort)((short)uVar1 + 0x14) >> 8);
      FUN_00012700((undefined8 *)(pcVar3 + 0x14),auStack_808,uVar1);
      FUN_00012700((undefined8 *)
                   (pcVar3 + (int)((uint)(byte)pcVar3[3] * 0x100 + (uint)(byte)pcVar3[2])),
                   (undefined8 *)&DAT_00013914,4);
      FUN_000058fc((longlong *)(param_1 + 0x20),(ulonglong *)(param_1 + 0x28),pcVar3);
      (**(code **)(DAT_00015df0 + 0x48))(pcVar3);
      return 1;
    }
  }
  return 0;
}

