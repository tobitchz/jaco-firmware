
char FUN_000064c0(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_res18 [2];
  char *local_res20;
  char *local_28;
  undefined8 local_20;
  
  local_res18[0] = 0x4ff7f;
  cVar2 = FUN_00006284(param_1,0,param_2,(undefined1 *)0x0);
  if (cVar2 == '\0') {
    lVar3 = (**(code **)(DAT_00015df0 + 0x98))(param_1,&DAT_000142e0,&local_res20);
    if (lVar3 < 0) {
      cVar2 = '\0';
    }
    else {
      if (local_res20 == (char *)0x0) {
        local_res20 = (char *)0x0;
        uVar1 = local_res18[0];
      }
      else {
        local_res20 = (char *)FUN_00006858(local_res20);
        uVar1 = local_res18[0];
      }
      do {
        local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
        pcVar5 = local_res20;
        local_28 = local_res20;
        pcVar4 = FUN_000068a0(local_res20);
        if (pcVar4 == (char *)0x0) {
LAB_000065ad:
          cVar2 = '\0';
          break;
        }
        *(undefined4 *)pcVar4 = uVar1;
        lVar3 = (**(code **)(DAT_00015df0 + 0xb8))(&DAT_000142e0,&local_28,&local_20);
        pcVar5 = local_res20;
        if (lVar3 < 0) goto LAB_000065ad;
        cVar2 = FUN_00006284(local_20,param_1,param_2,(undefined1 *)local_res18);
        pcVar5 = local_res20;
      } while ((char)local_res18[0] == '\0');
      (**(code **)(DAT_00015df0 + 0x48))(pcVar5);
    }
  }
  else {
    cVar2 = '\x01';
  }
  return cVar2;
}

