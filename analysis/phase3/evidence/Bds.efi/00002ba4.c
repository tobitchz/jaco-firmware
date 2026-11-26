
undefined8 FUN_00002ba4(undefined8 param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  if (((param_2 != (longlong *)0x0) && (param_3 < 2)) &&
     (lVar1 = FUN_0000663c((char *)param_2), -1 < lVar1)) {
    ppuVar2 = FUN_00002a14(param_2);
    if (ppuVar2 == (undefined **)0x0) {
      if (param_3 != 0) {
        puVar3 = (undefined8 *)FUN_000065d0(0x20);
        if (puVar3 != (undefined8 *)0x0) {
          puVar4 = FUN_00006858((char *)param_2);
          puVar3[3] = puVar4;
          if (puVar4 != (undefined8 *)0x0) {
            *(int *)(puVar3 + 2) = param_3;
            *puVar3 = &PTR_LOOP_00014280;
            puVar3[1] = PTR_LOOP_00014288;
            *(undefined8 **)PTR_LOOP_00014288 = puVar3;
            PTR_LOOP_00014288 = (undefined *)puVar3;
            return 0;
          }
        }
        return 0x8000000000000009;
      }
    }
    else if (param_3 == 0) {
      *(undefined **)(*ppuVar2 + 8) = ppuVar2[1];
      *(undefined **)ppuVar2[1] = *ppuVar2;
      (**(code **)(DAT_00015df0 + 0x48))(ppuVar2[3]);
      (**(code **)(DAT_00015df0 + 0x48))(ppuVar2);
    }
    else {
      *(int *)(ppuVar2 + 2) = param_3;
    }
    return 0;
  }
  return 0x8000000000000002;
}

