
longlong FUN_00005500(longlong param_1,undefined8 param_2)

{
  short sVar1;
  undefined8 uVar2;
  longlong lVar3;
  short *psVar4;
  longlong lVar5;
  longlong local_res8;
  short *local_res20;
  undefined1 local_28;
  undefined8 local_27;
  undefined8 local_1f;
  undefined1 local_17;
  
  lVar5 = 0;
  local_28 = 0;
  local_27 = 0;
  local_1f = 0;
  local_res8 = 0;
  local_17 = 0;
  local_res20 = (short *)0x0;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    uVar2 = FUN_00004b10(*(longlong *)(param_1 + 0x50));
    lVar3 = (**(code **)(DAT_00015df0 + 0x98))(uVar2,&DAT_00012a10,&local_res8);
    if ((((-1 < lVar3) &&
         (lVar3 = (**(code **)(local_res8 + 0x30))(local_res8,&local_28), -1 < lVar3)) &&
        (local_1f._7_1_ != '\0')) &&
       (lVar3 = (**(code **)(local_res8 + 0x50))(local_res8,0x409,local_1f._7_1_,&local_res20),
       -1 < lVar3)) {
      sVar1 = *local_res20;
      lVar3 = lVar5;
      psVar4 = local_res20;
      while (sVar1 != 0) {
        psVar4 = psVar4 + 1;
        lVar3 = lVar3 + 1;
        sVar1 = *psVar4;
      }
      (**(code **)(DAT_00015df0 + 0x160))(param_2,local_res20,lVar3 * 2 + 2);
      for (; *local_res20 != 0; local_res20 = local_res20 + 1) {
        lVar5 = lVar5 + 1;
      }
      return lVar5;
    }
  }
  return 0;
}

