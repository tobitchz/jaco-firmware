
char FUN_0000628c(undefined8 param_1,longlong param_2,undefined8 param_3,undefined1 *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  longlong local_res10;
  undefined8 local_res18;
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  longlong local_40;
  
  cVar6 = '\0';
  local_res18 = param_3;
  lVar2 = (**(code **)(DAT_000178a8 + 0x130))(param_1,&local_40,&local_48);
  if (lVar2 < 0) {
    cVar6 = '\0';
  }
  else {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    uVar4 = 0;
    do {
      if (local_48 <= uVar4) break;
      plVar1 = *(longlong **)(local_40 + uVar4 * 8);
      lVar2 = FUN_00006a44(plVar1,(longlong *)&DAT_00015358,0x10);
      if ((lVar2 != 0) &&
         (lVar2 = (**(code **)(DAT_000178a8 + 0x128))(param_1,plVar1,&local_50,&local_58),
         -1 < lVar2)) {
        uVar5 = 0;
        if (local_58 != 0) {
          lVar2 = 0;
          do {
            if (*(int *)(lVar2 + 0x10 + local_50) == (-(uint)(param_2 != 0) & 0xfffffff8) + 0x10) {
              if (param_2 != 0) {
                if (*(longlong *)(lVar2 + 8 + local_50) != param_2) goto LAB_0000645b;
                if (param_4 != (undefined1 *)0x0) {
                  *param_4 = 1;
                }
              }
              lVar3 = (**(code **)(DAT_000178a8 + 0x98))
                                (*(undefined8 *)(lVar2 + local_50),&DAT_00015368,&local_res10);
              if (((-1 < lVar3) &&
                  ((lVar3 = (**(code **)(local_res10 + 8))
                                      (local_res10,param_1,param_2,s_en_US_00016950,local_res18),
                   -1 < lVar3 ||
                   (lVar3 = (**(code **)(local_res10 + 8))
                                      (local_res10,param_1,param_2,&DAT_00016958,local_res18),
                   -1 < lVar3)))) ||
                 ((lVar3 = (**(code **)(DAT_000178a8 + 0x98))
                                     (*(undefined8 *)(lVar2 + local_50),&DAT_00015388,&local_res10),
                  -1 < lVar3 &&
                  (lVar3 = (**(code **)(local_res10 + 8))
                                     (local_res10,param_1,param_2,&DAT_0001695c,local_res18),
                  -1 < lVar3)))) {
                cVar6 = '\x01';
                break;
              }
            }
LAB_0000645b:
            uVar5 = uVar5 + 1;
            lVar2 = lVar2 + 0x18;
          } while (uVar5 < local_58);
        }
        if (local_58 != 0) {
          (**(code **)(DAT_000178a8 + 0x48))(local_50);
        }
      }
      uVar4 = uVar4 + 1;
    } while (cVar6 == '\0');
    if (local_48 != 0) {
      (**(code **)(DAT_000178a8 + 0x48))(local_40);
    }
  }
  return cVar6;
}

