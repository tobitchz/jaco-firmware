
undefined8 FUN_00004b10(undefined8 param_1)

{
  longlong lVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 local_res8;
  longlong local_res10;
  char *local_res18;
  char *local_res20;
  
  local_res8 = param_1;
  lVar1 = (**(code **)(DAT_00015df0 + 0x98))(param_1,&DAT_000129b0,&local_res10);
  if (((-1 < lVar1) && (*(char *)(*(longlong *)(local_res10 + 8) + 6) != '\0')) &&
     (lVar1 = (**(code **)(DAT_00015df0 + 0x98))(local_res8,&DAT_000129e0,&local_res20),
     pcVar4 = local_res20, -1 < lVar1)) {
    while (pcVar2 = pcVar4, *(char *)(*(longlong *)(local_res10 + 8) + 6) != '\0') {
      pcVar5 = pcVar4;
      local_res18 = pcVar4;
      if (pcVar4 == (char *)0x0) {
LAB_00004b92:
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = FUN_000068a0(pcVar4);
        uVar3 = (longlong)pcVar2 - (longlong)pcVar4;
        if (uVar3 == 0) goto LAB_00004b92;
        pcVar2 = (char *)FUN_000065d0(uVar3 + 4);
        FUN_00012700((undefined8 *)pcVar2,(undefined8 *)pcVar4,uVar3);
        pcVar2[uVar3] = '\x7f';
        pcVar2[uVar3 + 1] = -1;
        pcVar2[uVar3 + 2] = '\x04';
        pcVar2[uVar3 + 3] = '\0';
        pcVar5 = local_res18;
      }
      if (pcVar5 != local_res20) {
        (**(code **)(DAT_00015df0 + 0x48))(pcVar5);
      }
      if (pcVar2 == (char *)0x0) goto LAB_00004c6b;
      local_res18 = pcVar2;
      lVar1 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000129b0,&local_res18,&local_res8);
      if ((lVar1 < 0) ||
         (lVar1 = (**(code **)(DAT_00015df0 + 0x98))(local_res8,&DAT_000129b0,&local_res10),
         pcVar4 = pcVar2, lVar1 < 0)) break;
    }
    if ((pcVar2 != (char *)0x0) && (pcVar2 != local_res20)) {
      (**(code **)(DAT_00015df0 + 0x48))(pcVar2);
    }
LAB_00004c6b:
    if (*(char *)(*(longlong *)(local_res10 + 8) + 6) != '\0') {
      local_res8 = param_1;
    }
  }
  return local_res8;
}

