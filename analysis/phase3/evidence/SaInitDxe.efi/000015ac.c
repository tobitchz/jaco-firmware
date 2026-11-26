
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000015ac(void)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 local_res8 [8];
  undefined4 local_res10 [2];
  undefined1 local_res18 [16];
  longlong local_58;
  int *local_50;
  ulonglong local_48;
  longlong local_40;
  longlong local_38;
  undefined8 *local_30;
  undefined8 local_28 [2];
  
  if (DAT_00008901 == '\0') {
    local_58 = 0;
    local_30 = (undefined8 *)0x0;
    piVar3 = (int *)0x0;
    DAT_00008901 = '\x01';
    if ((*(char *)(DAT_0000c320 + 0x70) != '\x01') && ((_DAT_e00000e4 >> 0x17 & 1) == 0)) {
      (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d60,0,&local_30);
      lVar2 = (**(code **)(DAT_00008918 + 0x138))(2,&DAT_00007de0,0,&local_48,&local_40);
      uVar4 = 0;
      if (local_48 != 0) {
        do {
          (**(code **)(DAT_00008918 + 0x98))
                    (*(undefined8 *)(local_40 + uVar4 * 8),&DAT_00007de0,&local_58);
          local_38 = 0;
          local_res10[0] = 0;
          lVar2 = (**(code **)(local_58 + 0x10))
                            (local_58,&DAT_00007cb0,0,&local_38,local_res8,local_res18,local_res10);
          if (lVar2 == 0) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_48);
      }
      (**(code **)(DAT_00008918 + 0x48))(local_40);
      if (local_58 != 0) {
        local_50 = (int *)0x0;
        lVar5 = 0;
        while (lVar2 == 0) {
          lVar2 = (**(code **)(local_58 + 0x18))
                            (local_58,&DAT_00007cb0,0x19,lVar5,&local_50,&local_38,local_res10);
          piVar1 = local_50;
          if (-1 < lVar2) {
            if (*local_50 == 0x52414d44) {
              FUN_00001268((undefined8 *)local_50);
              piVar3 = piVar1;
            }
            lVar5 = lVar5 + 1;
            local_50 = (int *)0x0;
          }
        }
        local_28[0] = 0;
        if (piVar3 != (int *)0x0) {
          (*(code *)*local_30)(local_30,piVar3,piVar3[1],local_28);
          (**(code **)(DAT_00008918 + 0x48))(piVar3);
        }
      }
    }
  }
  return;
}

