
/* WARNING: Type propagation algorithm not settling */

char FUN_00082f44(char param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined4 *puVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [2];
  longlong local_res20;
  undefined8 uVar9;
  undefined4 local_1558;
  undefined2 local_1554;
  undefined2 local_1552;
  undefined1 local_1550;
  undefined1 local_154f;
  undefined1 local_154e;
  undefined1 local_154d;
  undefined1 local_154c;
  undefined1 local_154b;
  undefined1 local_154a;
  undefined1 local_1549;
  undefined4 *local_1548;
  ulonglong local_1540;
  longlong local_1538 [2];
  char *local_1528;
  undefined8 local_1520;
  undefined1 local_1518 [8];
  undefined8 local_1510;
  undefined4 local_1508 [2];
  undefined8 local_1500;
  undefined1 local_14f8 [4975];
  char local_189;
  
  puVar6 = (undefined4 *)0x0;
  local_1554 = 0xeba4;
  local_1552 = 0x4bb5;
  uVar8 = 0;
  local_1540 = 0;
  local_1528 = (char *)0x0;
  local_1548 = (undefined4 *)0x0;
  local_1538[1] = 0;
  local_1500 = 0;
  local_1558 = 0xec87d643;
  local_1550 = 0xa1;
  local_154f = 0xe5;
  local_154e = 0x3f;
  local_154d = 0x3e;
  local_154c = 0x36;
  local_154b = 0xb2;
  local_154a = 0xd;
  local_1549 = 0xa9;
  local_res18[0] = 0;
  local_1520 = 0x14be;
  lVar3 = (**(code **)(DAT_0014df08 + 0x48))
                    (u_Setup_0012fb68,&local_1558,local_res18,&local_1520,local_14f8);
  puVar7 = puVar6;
  if (param_1 == '\0') {
    if ((lVar3 == 0) && (local_189 == '\0')) {
      return '\0';
    }
    DAT_001424fe = 1;
    FUN_0004c598();
    if (DAT_00142500 != (undefined8 *)0x0) {
      puVar7 = (undefined4 *)(ulonglong)*(uint *)(DAT_00142500[3] + 4);
    }
    (*(code *)*DAT_00142500)(DAT_00142500,puVar7,local_1538,&local_res20);
    if ((((DAT_00142500 != (undefined8 *)0x0) && (*(int *)(local_res20 + 4) != 0x400)) &&
        (*(int *)(local_res20 + 8) != 0x300)) &&
       (uVar5 = 0, puVar4 = puVar6, *(int *)DAT_00142500[3] != 0)) {
      do {
        lVar3 = (*(code *)*DAT_00142500)(DAT_00142500,puVar4,local_1538,&local_res20);
        if (((-1 < lVar3) && (local_1538[0] != 0)) &&
           ((*(int *)(local_res20 + 4) == 0x400 && (*(int *)(local_res20 + 8) == 0x300)))) {
          (*(code *)DAT_00142500[1])(DAT_00142500,uVar5);
          FUN_000095a0(&local_res20);
          break;
        }
        FUN_000095a0(&local_res20);
        uVar5 = uVar5 + 1;
        puVar4 = (undefined4 *)(ulonglong)uVar5;
      } while ((uint)uVar5 < *(uint *)DAT_00142500[3]);
    }
    if ((DAT_00142668 == 0) && (lVar3 = (*(code *)PTR_FUN_00129fb0)(&DAT_00454500), lVar3 < 0)) {
      return '\0';
    }
  }
  local_res8[0] = 0;
  local_res10[0] = 0;
  lVar3 = (**(code **)(DAT_00142490 + 0x138))(2,&DAT_000f1dc8,0,&local_1510,local_1508);
  if (-1 < lVar3) {
    FUN_00072fd8(&DAT_0011bef0,&local_1528,&local_1540,&local_1510,local_1508);
  }
  pcVar1 = local_1528;
  if ((*local_1528 == 'B') && (local_1528[1] == 'M')) {
    FUN_000cfde0(local_1528,local_1540,&local_1548,local_1538 + 1,local_res8,local_res10);
  }
  else {
    lVar3 = FUN_000be2bc(local_1528 + 6,&DAT_00131414,4);
    puVar4 = puVar6;
    if (lVar3 != 0) goto LAB_0008325a;
    FUN_000ce054(pcVar1,local_1540 & 0xffffffff,&local_1548,local_1538 + 1,local_res8,local_res10,
                 &local_1500);
  }
  puVar6 = (undefined4 *)(ulonglong)local_res10[0];
  puVar4 = local_1548;
  uVar8 = local_res8[0];
LAB_0008325a:
  if (param_1 == '\0') {
    uVar9 = 8;
  }
  else {
    uVar9 = 0;
  }
  cVar2 = FUN_00080528(puVar4,puVar6,uVar8,1,0x16,&DAT_00132fbc,
                       u_CPU_overheating_alert__Please_en_00132eb0,uVar9,local_1518);
  if (cVar2 == '\x01') {
    if (param_1 != '\0') {
      return '\x01';
    }
    local_189 = '\0';
    (**(code **)(DAT_0014df08 + 0x58))
              (u_Setup_0012fb68,&local_1558,local_res18[0],0x14be,local_14f8);
  }
  if (param_1 == '\0') {
    if (DAT_00142668 == 0) {
      (*(code *)PTR_FUN_00129fb8)(DAT_00454500,1);
      DAT_00454500 = 0;
    }
    if (((DAT_00142500 != (undefined8 *)0x0) && (*(int *)(local_res20 + 4) != 0x400)) &&
       (*(int *)(local_res20 + 8) != 0x300)) {
      (*(code *)DAT_00142500[1])(DAT_00142500,puVar7);
    }
  }
  return cVar2;
}

