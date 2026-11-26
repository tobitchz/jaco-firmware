
undefined8
FUN_000012c4(ulonglong param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
            ushort *param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *local_38 [2];
  
  iVar6 = 0;
  local_38[0] = (undefined8 *)0x0;
  uVar2 = 0x1f;
  if (DAT_00005860 == (int *)0x0) {
LAB_0000151d:
    uVar4 = 0x800000000000000f;
  }
  else {
    if (DAT_00004f10 == '\0') {
      DAT_00004f10 = '\x01';
    }
    else if (DAT_00004f10 == '\x01') goto LAB_0000151d;
    if (*DAT_00005860 != 0) {
      plVar7 = (longlong *)0x0;
      piVar3 = DAT_00005860;
      uVar5 = param_1;
      do {
        if (iVar6 == 0) {
          plVar7 = (longlong *)(piVar3 + 2);
        }
        else {
          plVar7 = plVar7 + 6;
        }
        if (*plVar7 != 0) {
          if (DAT_00004f12 == '\0') {
            uVar2 = (**(code **)(DAT_00005030 + 0x18))(0x1f);
            (**(code **)(DAT_00005030 + 0x20))(uVar2);
            uVar5 = param_1 & 0xffffffff;
          }
          if (((ulonglong)plVar7[1] < uVar2) && (DAT_00004f12 == '\0')) {
            puVar1 = (undefined4 *)plVar7[5];
            plVar7[5] = (longlong)(puVar1 + 0xd);
            if (param_5 != (ushort *)0x0) {
              plVar7[5] = (ulonglong)param_5[1] + (longlong)(puVar1 + 0xd);
            }
            if ((((((ulonglong)plVar7[4] >> 3) * 7 + plVar7[3] < (ulonglong)plVar7[5]) &&
                 (uVar2 < 0x1f)) && (DAT_00004f11 == '\0')) &&
               ((**(code **)(DAT_00005030 + 0x40))(6,plVar7[4] * 2,local_38),
               local_38[0] != (undefined8 *)0x0)) {
              if (plVar7[3] != 0) {
                (**(code **)(DAT_00005030 + 0x168))(local_38[0],plVar7[4] * 2,0);
                FUN_00003c00(local_38[0],(undefined8 *)plVar7[3],plVar7[4]);
                (**(code **)(DAT_00005030 + 0x48))(plVar7[3]);
              }
              if (local_38[0] != (undefined8 *)0x0) {
                plVar7[5] = (longlong)local_38[0] + (plVar7[5] - plVar7[3]);
                plVar7[3] = (longlong)local_38[0];
                plVar7[4] = plVar7[4] * 2;
              }
            }
            if ((ulonglong)plVar7[5] <= (ulonglong)(plVar7[3] + plVar7[4])) {
              puVar1[1] = param_2;
              puVar1[2] = param_3;
              *puVar1 = (int)param_1;
              if (param_4 != (undefined8 *)0x0) {
                FUN_00003c00((undefined8 *)(puVar1 + 4),param_4,0x10);
              }
              if (param_5 != (ushort *)0x0) {
                FUN_00003c00((undefined8 *)(puVar1 + 8),(undefined8 *)param_5,
                             (longlong)(int)((uint)param_5[1] + (uint)*param_5));
              }
              (**(code **)(DAT_00005030 + 0x68))(plVar7[2]);
            }
          }
          else {
            (*(code *)*plVar7)(uVar5,param_2,param_3,param_4,param_5);
          }
          uVar5 = param_1 & 0xffffffff;
          piVar3 = DAT_00005860;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != *piVar3);
    }
    if (DAT_00004f10 == '\x01') {
      DAT_00004f10 = '\0';
    }
    uVar4 = 0;
  }
  return uVar4;
}

