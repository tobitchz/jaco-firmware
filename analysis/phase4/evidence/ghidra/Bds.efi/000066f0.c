
undefined8 * FUN_000066f0(char *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  if (param_2 == (undefined8 *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = (char *)&DAT_0001480c;
    }
    puVar1 = FUN_00006860(param_1);
  }
  else {
    if (param_1 == (char *)0x0) {
      uVar3 = 0;
    }
    else {
      lVar2 = FUN_000066ac(param_1);
      uVar3 = lVar2 - 4;
    }
    puVar1 = (undefined8 *)
             FUN_000065d8((longlong)
                          (int)((uint)*(byte *)((longlong)param_2 + 2) +
                               (uint)*(byte *)((longlong)param_2 + 3) * 0x100) + 4 + uVar3);
    puVar4 = puVar1;
    if (uVar3 != 0) {
      FUN_00014110(puVar1,(undefined8 *)param_1,uVar3);
      puVar4 = (undefined8 *)(uVar3 + (longlong)puVar1);
    }
    FUN_00014110(puVar4,param_2,
                 (longlong)
                 (int)((uint)*(byte *)((longlong)param_2 + 3) * 0x100 +
                      (uint)*(byte *)((longlong)param_2 + 2)));
    *(undefined4 *)
     ((longlong)puVar4 +
     (ulonglong)*(byte *)((longlong)param_2 + 2) +
     (ulonglong)*(byte *)((longlong)param_2 + 3) * 0x100) = DAT_0001480c;
  }
  return puVar1;
}

