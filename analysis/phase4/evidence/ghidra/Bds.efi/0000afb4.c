
undefined8 FUN_0000afb4(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar3 = (ushort)((uint)*(undefined4 *)(param_1 + 0x10) >> 0x10);
  uVar3 = (uVar3 >> 5 & 0x1f) * 0x20 + (uVar3 >> 0xb);
  if (uVar3 != 0) {
    uVar4 = 0;
    if (*(longlong *)(param_1 + 0xe0) == 0) {
      uVar1 = *(longlong *)(param_1 + 0x78) +
              (ulonglong)((uint)*(byte *)(param_1 + 0x71) * (uint)*(byte *)(param_1 + 0xc) * 0x20) +
              (ulonglong)((*(byte *)(param_1 + 0xc) + 0x19) * 0x400) +
              (ulonglong)*(byte *)(param_1 + 0xc) * 0x8000;
      if ((uVar1 & 0xfff) == 0) {
        *(ulonglong *)(param_1 + 0xe0) = uVar1;
      }
      else {
        *(ulonglong *)(param_1 + 0xe0) = uVar1 + 0x1000 & 0xfffffffffffff000;
      }
      if (*(undefined1 **)(param_1 + 0xe0) == (undefined1 *)0x0) {
        return 0x8000000000000009;
      }
      uVar1 = (ulonglong)uVar3;
      if (uVar1 != 0) {
        FUN_00014200(*(undefined1 **)(param_1 + 0xe0),uVar1 * 8,0);
      }
      uVar2 = uVar1 * 8 + *(longlong *)(param_1 + 0xe0);
      if ((uVar2 & 0xfff) != 0) {
        uVar2 = *(longlong *)(param_1 + 0xe0) + 0x1000 + uVar1 * 8 & 0xfffffffffffff000;
      }
      if (uVar3 == 0) {
        return 0;
      }
      do {
        if (uVar2 == 0) {
          return 0x8000000000000009;
        }
        uVar1 = (ulonglong)uVar4;
        uVar4 = uVar4 + 1;
        *(ulonglong *)(*(longlong *)(param_1 + 0xe0) + uVar1 * 8) = uVar2;
        uVar2 = uVar2 + (uint)(*(int *)(param_1 + 0x6c) << 0xc);
      } while (uVar4 < uVar3);
    }
    if (uVar3 != 0) {
      **(undefined8 **)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0xe0);
    }
  }
  return 0;
}

