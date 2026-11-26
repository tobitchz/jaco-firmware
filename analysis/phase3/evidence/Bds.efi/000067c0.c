
undefined8 * FUN_000067c0(char *param_1,char *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_2 == (char *)0x0) {
    puVar1 = (undefined8 *)0x0;
  }
  else if (param_1 == (char *)0x0) {
    puVar1 = FUN_00006858(param_2);
  }
  else {
    uVar2 = FUN_000066a4(param_1);
    uVar3 = FUN_000066a4(param_2);
    puVar1 = (undefined8 *)FUN_000065d0(uVar3 + uVar2);
    FUN_00012700(puVar1,(undefined8 *)param_1,uVar2);
    *(undefined1 *)((longlong)((longlong)puVar1 + uVar2) + -3) = 1;
    FUN_00012700((undefined8 *)((longlong)puVar1 + uVar2),(undefined8 *)param_2,uVar3);
  }
  return puVar1;
}

