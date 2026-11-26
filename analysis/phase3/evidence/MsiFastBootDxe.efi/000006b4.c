
undefined8 FUN_000006b4(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint7 uVar7;
  uint *puVar8;
  byte bVar9;
  ulonglong uVar10;
  byte bVar11;
  byte local_res8 [8];
  short local_res10 [4];
  short local_res18 [4];
  uint local_res20 [2];
  longlong local_1578;
  uint local_1570 [2];
  undefined4 local_1568;
  undefined2 local_1564;
  undefined2 local_1562;
  undefined1 local_1560;
  undefined1 local_155f;
  undefined1 local_155e;
  undefined1 local_155d;
  undefined1 local_155c;
  undefined1 local_155b;
  undefined1 local_155a;
  undefined1 local_1559;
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
  ulonglong local_1548;
  longlong local_1540;
  longlong local_1538;
  ulonglong local_1530;
  undefined1 local_1528 [8];
  undefined1 local_1520 [8];
  undefined1 local_1518 [8];
  char *local_1510;
  undefined1 local_1508 [16];
  undefined1 local_14f8 [4674];
  char local_2b6;
  
  local_1540 = 0;
  local_1548 = 0;
  local_1564 = 0x68b8;
  local_1562 = 0x4ca5;
  local_1554 = 0xeba4;
  local_1552 = 0x4bb5;
  local_1568 = 0x4cf5b200;
  local_1560 = 0x9e;
  local_155f = 0xec;
  local_155e = 0xb2;
  local_155d = 0x3e;
  local_155c = 0x3f;
  local_155b = 0x50;
  local_155a = 2;
  local_1559 = 0x9a;
  bVar11 = 0;
  bVar9 = 0;
  bVar1 = false;
  bVar3 = false;
  bVar4 = false;
  local_1510 = s_____DEBUG_BUFFER_OVERFLOW____00001498 + 0x19;
  local_1558 = 0xec87d643;
  local_1550 = 0xa1;
  local_154f = 0xe5;
  local_154e = 0x3f;
  local_154d = 0x3e;
  local_154c = 0x36;
  local_154b = 0xb2;
  local_154a = 0xd;
  local_1549 = 0xa9;
  uVar5 = (**(code **)(DAT_00001800 + 0x138))(2,&local_1568,0,&local_1548,&local_1540);
  uVar10 = 0;
  if (local_1548 != 0) {
    bVar2 = true;
    do {
      lVar6 = (**(code **)(DAT_00001800 + 0x98))
                        (*(undefined8 *)(local_1540 + uVar10 * 8),0xff0,&local_1578);
      if ((-1 < lVar6) &&
         (lVar6 = (**(code **)(local_1578 + 0x30))(local_1578,1,10,1,local_res10),
         local_res10[0] == 0x300)) {
        lVar6 = (**(code **)(local_1578 + 0x78))(local_1578,0,0,&local_1530);
        if ((-1 < lVar6) && ((local_1530 >> 0xd & 1) != 0)) {
          bVar3 = bVar2;
        }
        (**(code **)(local_1578 + 0x70))(local_1578,local_1528,&local_1538,local_1518,local_1508);
        (**(code **)(local_1578 + 0x30))(local_1578,1,0,1,local_res18);
        (**(code **)(local_1578 + 0x30))(local_1578,2,0x30,1,local_res20);
        local_1570[0] = local_res20[0] | 1;
        lVar6 = (**(code **)(local_1578 + 0x38))(local_1578,2,0x30,1,local_1570);
        if ((-1 < lVar6) && (local_1538 == 0)) {
          bVar3 = bVar2;
        }
        (**(code **)(DAT_00001808 + 0x48))
                  (u_Setup_00001788,&local_1558,local_1520,&local_1510,local_14f8);
        if ((!bVar3) && (local_2b6 != '\x01')) {
          if (local_res18[0] == 0x10de) {
            (**(code **)(local_1578 + 0x30))(local_1578,0,0x50,1,local_res8);
            local_res8[0] = local_res8[0] & 0xfe;
            (**(code **)(local_1578 + 0x38))(local_1578,0,0x50,1,local_res8);
          }
          do {
            local_1570[0] = *(uint *)(ulonglong)(local_res20[0] + 0x18);
            puVar8 = (uint *)(ulonglong)((local_1570[0] & 0xffff) + 0x14 + local_res20[0]);
            if ((char)*puVar8 == '\x03') {
              bVar4 = bVar2;
            }
            if ((*puVar8 >> 0xf & 1) != 0) {
              bVar1 = bVar2;
            }
            local_res20[0] = local_res20[0] + (uint)*(byte *)(ulonglong)(local_res20[0] + 2) * 0x200
            ;
          } while (!bVar1);
          (**(code **)(local_1578 + 0x70))(local_1578,local_1528,&local_1538,local_1518,local_1508);
        }
        (**(code **)(local_1578 + 0x30))(local_1578,2,0x30,1,local_res20);
        local_res20[0] = local_res20[0] & 0xfffffffe;
        lVar6 = (**(code **)(local_1578 + 0x38))(local_1578,2,0x30,1,local_res20);
        if (bVar4) {
          lVar6 = 0;
          bVar9 = bVar9 | '\x01' << (bVar11 & 0x1f);
        }
        bVar11 = bVar11 + 1;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_1548);
    uVar7 = (uint7)((ulonglong)lVar6 >> 8);
    if ((bVar3) && (bVar11 == 1)) {
      return (ulonglong)uVar7 << 8;
    }
    uVar5 = CONCAT71(uVar7,1);
    if (bVar9 != 0) {
      return uVar5;
    }
  }
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),2);
}

