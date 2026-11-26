
undefined8 FUN_000008f8(void)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined1 local_res18 [8];
  longlong local_res20;
  longlong local_38;
  ulonglong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  undefined8 *local_10;
  
  local_res20 = 0;
  local_38 = 0;
  (**(code **)(DAT_00008978 + 0x138))(2,&DAT_00007e40,0,&local_30,&local_28);
  uVar3 = 0;
  if (local_30 != 0) {
    do {
      (**(code **)(DAT_00008978 + 0x98))
                (*(undefined8 *)(local_28 + uVar3 * 8),&DAT_00007e40,&local_res20);
      if (local_res20 == 0) goto LAB_00000a98;
      local_20 = 0;
      local_res10[0] = 0;
      lVar1 = (**(code **)(local_res20 + 0x10))
                        (local_res20,&DAT_00007d20,0,&local_20,local_res8,local_res18,local_res10);
    } while ((lVar1 < 0) && (uVar3 = uVar3 + 1, uVar3 < local_30));
  }
  (**(code **)(DAT_00008978 + 0x48))(local_28);
  lVar1 = (**(code **)(DAT_00008978 + 0x140))(&DAT_00007dc0,0,&local_10);
  if (local_res20 == 0) {
LAB_00000a98:
    uVar2 = 0x800000000000000e;
  }
  else {
    lVar4 = 0;
    while (lVar1 == 0) {
      lVar1 = (**(code **)(local_res20 + 0x18))
                        (local_res20,&DAT_00007d20,0x19,lVar4,&local_38,&local_20,local_res10);
      if (-1 < lVar1) {
        if (*(longlong *)(local_38 + 0x10) == 0x74647353676550) {
          local_18 = 0;
          lVar1 = (*(code *)*local_10)(local_10,local_38,*(undefined4 *)(local_38 + 4),&local_18);
        }
        local_38 = 0;
        lVar4 = lVar4 + 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

