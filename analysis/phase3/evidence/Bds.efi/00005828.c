
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00005828(char *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong in_RAX;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  longlong local_808 [256];
  
  uVar4 = 1;
  if (((*param_1 == '\x01') && (param_1[1] == '\x04')) &&
     (in_RAX = FUN_00006a40((longlong *)&DAT_000139f8,(longlong *)(param_1 + 4),0x10), in_RAX == 0))
  {
    _DAT_00013b40 = *(undefined8 *)(param_2 + 0x20);
    _DAT_00013b38 = *(undefined2 *)(param_2 + 0x18);
    _DAT_00013b30 = *(undefined8 *)(param_2 + 0x10);
    lVar2 = FUN_000057b4(&DAT_00013ae0,local_808,0x400);
    in_RAX = 0;
    if (lVar2 != 0) {
      uVar1 = lVar2 * 2 + 2;
      uVar3 = (longlong)(int)((uint)(byte)param_1[2] + (uint)(byte)param_1[3] * 0x100) - 0x14;
      if ((uVar1 != uVar3) ||
         (uVar3 = FUN_00006a40(local_808,(longlong *)(param_1 + 0x14),uVar1), uVar3 != 0)) {
        uVar4 = 0;
      }
      return CONCAT71((int7)(uVar3 >> 8),uVar4);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

