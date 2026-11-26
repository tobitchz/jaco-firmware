
undefined1 * FUN_10005cd0(undefined8 param_1,int param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  longlong *plVar5;
  char cVar6;
  char cVar7;
  undefined7 uVar8;
  int local_38;
  longlong local_30;
  longlong local_28;
  longlong *local_20;
  undefined1 *local_18;
  
  cVar6 = (char)param_4;
  uVar8 = (undefined7)((ulonglong)param_4 >> 8);
  plVar5 = &local_30;
  pbVar4 = &DAT_1000ca78;
  cVar7 = cVar6;
  local_28 = (**(code **)(DAT_1000f7b8 + 0x98))(param_1);
  if (local_28 < 0) {
    if (cVar6 == '\0') {
      local_18 = (undefined1 *)0x0;
    }
    else {
      pbVar1 = (byte *)FUN_10008210(param_1);
      local_18 = FUN_100097e0(pbVar1,pbVar4,plVar5,CONCAT71(uVar8,cVar7));
    }
  }
  else {
    local_38 = 0;
    local_20 = *(longlong **)(local_30 + 8);
    for (; local_38 < param_2; local_38 = local_38 + 1) {
      for (; *local_20 != 0; local_20 = local_20 + 2) {
      }
      local_20 = local_20 + 2;
    }
    do {
      if (*local_20 == 0) {
        if (cVar6 != '\0') {
          pbVar1 = (byte *)FUN_10008210(param_1);
          puVar3 = FUN_100097e0(pbVar1,pbVar4,plVar5,CONCAT71(uVar8,cVar7));
          return puVar3;
        }
        return (undefined1 *)0x0;
      }
      pbVar4 = param_3;
      lVar2 = FUN_10006f40((byte *)*local_20,param_3);
    } while (lVar2 != 0);
    local_18 = (undefined1 *)local_20[1];
  }
  return local_18;
}

