
undefined1 * FUN_100097e0(byte *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  longlong local_48;
  code *local_40;
  byte *local_30;
  undefined1 *local_28;
  longlong local_20;
  
  if (param_1 == (byte *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    FUN_10005210((undefined1 *)&local_28,0x18);
    pbVar2 = FUN_10008830(param_1);
    for (local_30 = pbVar2; ((*local_30 & 0x7f) != 0x7f || (local_30[1] != 0xff));
        local_30 = local_30 + (int)(uint)*(ushort *)(local_30 + 2)) {
      local_40 = (code *)0x0;
      for (local_48 = 0; (&PTR_FUN_1000d938)[local_48 * 2] != (undefined *)0x0;
          local_48 = local_48 + 1) {
        if (((*local_30 & 0x7f) == (&DAT_1000d930)[local_48 * 0x10]) &&
           (local_30[1] == (&DAT_1000d931)[local_48 * 0x10])) {
          local_40 = (code *)(&PTR_FUN_1000d938)[local_48 * 2];
          break;
        }
      }
      if (local_40 == (code *)0x0) {
        local_40 = FUN_100097b0;
      }
      if ((local_20 != 0) && (local_40 != FUN_10009780)) {
        FUN_1000a080(&local_28,&DAT_1000dae0,param_3,param_4);
      }
      (*local_40)(&local_28,local_30);
    }
    FUN_100051e0(pbVar2);
    uVar1 = local_20 * 2 + 2;
    puVar3 = FUN_10005140(local_28,uVar1,uVar1);
    *(undefined2 *)(puVar3 + local_20 * 2) = 0;
  }
  return puVar3;
}

