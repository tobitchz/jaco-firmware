
void FUN_00003ca8(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_000065d8(*(longlong *)(param_1 + 0x28) + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_00014110(puVar1,(undefined8 *)&DAT_00015468,0x18);
    FUN_00014110(puVar1 + 3,*(undefined8 **)(param_1 + 0x20),*(ulonglong *)(param_1 + 0x28));
    (**(code **)(DAT_000178a8 + 0x48))(*(undefined8 *)(param_1 + 0x20));
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 0x18;
    *(undefined8 **)(param_1 + 0x20) = puVar1;
  }
  return;
}

