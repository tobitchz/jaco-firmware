
void FUN_000058fc(longlong *param_1,ulonglong *param_2,char *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  if (((param_1 != (longlong *)0x0) && (param_2 != (ulonglong *)0x0)) && (param_3 != (char *)0x0)) {
    uVar1 = FUN_000066a4(param_3);
    if (*param_1 == 0) {
      *param_2 = 0;
    }
    puVar2 = (undefined8 *)FUN_000065d0(*param_2 + uVar1);
    if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
      FUN_00012700(puVar2,(undefined8 *)*param_1,*param_2);
      (**(code **)(DAT_00015df0 + 0x48))(*param_1);
    }
    FUN_00012700((undefined8 *)(*param_2 + (longlong)puVar2),(undefined8 *)param_3,uVar1);
    *param_2 = *param_2 + uVar1;
    *param_1 = (longlong)puVar2;
  }
  return;
}

