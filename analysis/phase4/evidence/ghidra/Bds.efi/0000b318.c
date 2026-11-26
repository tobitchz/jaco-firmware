
undefined8 FUN_0000b318(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ushort uVar5;
  
  uVar5 = (ushort)((uint)*(undefined4 *)(param_2 + 0x10) >> 0x10);
  uVar5 = (uVar5 >> 5 & 0x1f) * 0x20 + (uVar5 >> 0xb);
  uVar3 = (ulonglong)((uint)*(byte *)(param_2 + 0x71) * (uint)*(byte *)(param_2 + 0xc) * 0x20) +
          (ulonglong)*(byte *)(param_2 + 0xc) * 0x8000 + 0x6400 +
          (ulonglong)*(byte *)(param_2 + 0xc) * 0x400;
  uVar4 = (ulonglong)(*(int *)(param_2 + 0x6c) * (uint)uVar5) + (ulonglong)((uVar5 & 0x1ff) != 0) +
          (ulonglong)((uVar3 & 0xfff) != 0) + (ulonglong)(uVar5 >> 9) + (uVar3 >> 0xc);
  if (((char)DAT_000177e8[0x19d] == '\0') || ((*DAT_000177e8 >> 0x17 & 1) == 0)) {
    puVar2 = *(undefined1 **)(param_2 + 0x78);
    uVar1 = uVar3;
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)FUN_0000c2d0(param_1,uVar4);
      *(undefined1 **)(param_2 + 0x78) = puVar2;
      if (puVar2 == (undefined1 *)0x0) {
        return 0x8000000000000009;
      }
      uVar3 = uVar4 * 0x1000;
      uVar1 = uVar4;
    }
    if (uVar1 != 0) {
      FUN_00014200(puVar2,uVar3,0);
    }
  }
  *(ulonglong *)(param_2 + 0x1f0) = uVar4;
  return 0;
}

