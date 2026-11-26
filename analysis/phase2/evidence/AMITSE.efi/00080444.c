
/* WARNING: Type propagation algorithm not settling */

char FUN_00080444(char param_1)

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
  char *local_1540;
  ulonglong local_1538 [3];
  undefined8 local_1520;
  undefined1 local_1518 [8];
  undefined8 local_1510;
  undefined4 local_1508 [2];
  undefined8 local_1500;
  undefined1 local_14f8 [4962];
  char local_196;
  
  puVar6 = (undefined4 *)0x0;
  local_1554 = 0xeba4;
  local_1552 = 0x4bb5;
  uVar8 = 0;
  local_1538[0] = 0;
  local_1540 = (char *)0x0;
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
  local_1520 = 0x14b1;
  lVar3 = (**(code **)(DAT_00144e48 + 0x48))
                    (u_Setup_00129a48,&local_1558,local_res18,&local_1520,local_14f8);
  puVar7 = puVar6;
  if (param_1 == '\0') {
    if ((lVar3 == 0) && (local_196 == '\0')) {
      return '\0';
    }
    flag_13955e = 1;
    AcquireMsiGraphics_inferred();
    if (gGop_inferred != (void *)0x0) {
      puVar7 = (undefined4 *)(ulonglong)*(uint *)(*(longlong *)((longlong)gGop_inferred + 0x18) + 4)
      ;
    }
    (**(code **)gGop_inferred)(gGop_inferred,puVar7,local_1538 + 2,&local_res20);
    if ((((gGop_inferred != (void *)0x0) && (*(int *)(local_res20 + 4) != 0x400)) &&
        (*(int *)(local_res20 + 8) != 0x300)) &&
       (uVar5 = 0, puVar4 = puVar6, **(int **)((longlong)gGop_inferred + 0x18) != 0)) {
      do {
        lVar3 = (**(code **)gGop_inferred)(gGop_inferred,puVar4,local_1538 + 2,&local_res20);
        if (((-1 < lVar3) && (local_1538[2] != 0)) &&
           ((*(int *)(local_res20 + 4) == 0x400 && (*(int *)(local_res20 + 8) == 0x300)))) {
          (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,uVar5);
          FUN_00009624(&local_res20);
          break;
        }
        FUN_00009624(&local_res20);
        uVar5 = uVar5 + 1;
        puVar4 = (undefined4 *)(ulonglong)uVar5;
      } while ((uint)uVar5 < **(uint **)((longlong)gGop_inferred + 0x18));
    }
    if ((DAT_001396c8 == 0) && (lVar3 = (*(code *)PTR_FUN_00124390)(&DAT_0044b3c0), lVar3 < 0)) {
      return '\0';
    }
  }
  local_res8[0] = 0;
  local_res10[0] = 0;
  lVar3 = (**(code **)&gBS_inferred->field_0x138)(2,&DAT_000ea2c8,0,&local_1510,local_1508);
  if (-1 < lVar3) {
    FUN_000707a0(&DAT_00115220,&local_1540,local_1538,&local_1510,local_1508);
  }
  pcVar1 = local_1540;
  if ((*local_1540 == 'B') && (local_1540[1] == 'M')) {
    FUN_000c7f38(local_1540,&local_1548,local_1538 + 1,local_res8,local_res10,local_1540);
  }
  else {
    lVar3 = FUN_000b6a34(local_1540 + 6,&DAT_0012c4cc,4);
    puVar4 = puVar6;
    if (lVar3 != 0) goto LAB_0008075a;
    FUN_000c63ac(pcVar1,local_1538[0] & 0xffffffff,&local_1548,local_1538 + 1,local_res8,local_res10
                 ,&local_1500);
  }
  puVar6 = (undefined4 *)(ulonglong)local_res10[0];
  puVar4 = local_1548;
  uVar8 = local_res8[0];
LAB_0008075a:
  if (param_1 == '\0') {
    uVar9 = 8;
  }
  else {
    uVar9 = 0;
  }
  cVar2 = FUN_0007da28(puVar4,puVar6,uVar8,1,0x16,&DAT_0012df9c,
                       u_CPU_overheating_alert__Please_en_0012de90,uVar9,local_1518);
  if (cVar2 == '\x01') {
    if (param_1 != '\0') {
      return '\x01';
    }
    local_196 = '\0';
    (**(code **)(DAT_00144e48 + 0x58))
              (u_Setup_00129a48,&local_1558,local_res18[0],0x14b1,local_14f8);
  }
  if (param_1 == '\0') {
    if (DAT_001396c8 == 0) {
      (*(code *)PTR_FUN_00124398)(DAT_0044b3c0,1);
      DAT_0044b3c0 = 0;
    }
    if (((gGop_inferred != (void *)0x0) && (*(int *)(local_res20 + 4) != 0x400)) &&
       (*(int *)(local_res20 + 8) != 0x300)) {
      (**(code **)((longlong)gGop_inferred + 8))(gGop_inferred,puVar7);
    }
  }
  return cVar2;
}

