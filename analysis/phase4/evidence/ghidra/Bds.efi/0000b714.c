
void FUN_0000b714(void)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  uint *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 *local_res8;
  longlong local_res10;
  ulonglong local_res18;
  undefined1 local_res20 [8];
  
  uVar11 = 0;
  if (((DAT_000177f0 != 0) &&
      (plVar10 = *(longlong **)(DAT_000177f0 + 0x406), plVar10 != (longlong *)0x0)) &&
     ((*(byte *)((longlong)DAT_000177e8 + 0x66e) & 8) != 0)) {
    puVar8 = DAT_000177e8;
    if (*(int *)(DAT_000177f0 + 0x40e) != 0) {
      local_res10 = 0;
      plVar9 = plVar10;
      uVar12 = uVar11;
      do {
        lVar13 = local_res10;
        uVar3 = *(undefined8 *)(((longlong)&DAT_0001a300 - (longlong)plVar10) + (longlong)plVar9);
        local_res18 = 0;
        lVar5 = (**(code **)(DAT_000176f8 + 0x98))(uVar3,&DAT_00014380,&local_res8);
        puVar8 = DAT_000177e8;
        if (-1 < lVar5) {
          plVar1 = plVar10 + (ulonglong)*(uint *)(DAT_000177f0 + 0x40e) + lVar13;
          lVar5 = (**(code **)(local_res8 + 0x78))(local_res8,4,0,local_res20);
          puVar8 = DAT_000177e8;
          lVar13 = local_res10;
          if (((-1 < lVar5) &&
              (lVar5 = (**(code **)(local_res8 + 0x78))(local_res8,2,local_res20._0_4_ & 0x8700),
              puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) &&
             (lVar5 = (**(code **)(local_res8 + 0x30))(local_res8,2,0x10,1,&local_res18),
             puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) {
            if (((byte)local_res18 & 6) == 4) {
              (**(code **)(local_res8 + 0x30))(local_res8,2,0x10,2,&local_res18);
            }
            local_res18 = local_res18 & 0xffffffffffffff80;
            lVar5 = (**(code **)(local_res8 + 0x30))(local_res8,1,0,1,(longlong)plVar1 + 100);
            puVar8 = DAT_000177e8;
            lVar13 = local_res10;
            if ((-1 < lVar5) &&
               (lVar5 = (**(code **)(local_res8 + 0x30))(local_res8,1,2,1,(longlong)plVar1 + 0x66),
               puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) {
              lVar5 = (**(code **)(local_res8 + 0x10))(local_res8,0,0,0,1,plVar1 + 1);
              puVar8 = DAT_000177e8;
              lVar13 = local_res10;
              if ((-1 < lVar5) &&
                 ((((lVar5 = (**(code **)(local_res8 + 0x10))
                                       (local_res8,1,0,2,1,(longlong)plVar1 + 10),
                    puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5 &&
                    (lVar5 = (**(code **)(local_res8 + 0x10))
                                       (local_res8,2,0,4,1,(longlong)plVar1 + 0xc),
                    puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) &&
                   (lVar5 = (**(code **)(local_res8 + 0x10))(local_res8,2,0,8,1,plVar1 + 2),
                   puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) &&
                  (lVar5 = (**(code **)(local_res8 + 0x10))
                                     (local_res8,2,0,0xc,1,(longlong)plVar1 + 0x14),
                  puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)))) {
                lVar5 = (**(code **)(local_res8 + 0x10))(local_res8,2,0,0x10,1,plVar1 + 3);
                puVar8 = DAT_000177e8;
                lVar13 = local_res10;
                if (((-1 < lVar5) &&
                    (lVar5 = (**(code **)(local_res8 + 0x10))
                                       (local_res8,2,0,0x14,1,(longlong)plVar1 + 0x1c),
                    puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)) &&
                   ((lVar5 = (**(code **)(local_res8 + 0x10))(local_res8,2,0,0x18,1,plVar1 + 4),
                    puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5 &&
                    (lVar5 = (**(code **)(local_res8 + 0x10))
                                       (local_res8,2,0,0x1c,1,(longlong)plVar1 + 0x24),
                    puVar8 = DAT_000177e8, lVar13 = local_res10, -1 < lVar5)))) {
                  bVar2 = *(byte *)(plVar1 + 1);
                  plVar1[5] = bVar2 + local_res18;
                  lVar5 = (**(code **)(local_res8 + 0x10))
                                    (local_res8,2,0,bVar2 + 8,1,(longlong)plVar1 + 0x6c);
                  puVar8 = DAT_000177e8;
                  lVar13 = local_res10;
                  if (-1 < lVar5) {
                    *(char *)((longlong)plVar1 + 0x71) =
                         ' ' << ((byte)(*(uint *)(plVar1 + 3) >> 2) & 1);
                    (**(code **)(local_res8 + 0x30))(local_res8,0,0x60,1,plVar1 + 0xe);
                    lVar5 = FUN_0000b42c((longlong)local_res8,(longlong)plVar1,uVar12);
                    puVar8 = DAT_000177e8;
                    lVar13 = local_res10;
                    if (-1 < lVar5) {
                      FUN_0000b10c(local_res18,(longlong)local_res8,(longlong)plVar1);
                      lVar5 = FUN_0000b318((longlong)local_res8,(longlong)plVar1);
                      puVar8 = DAT_000177e8;
                      lVar13 = local_res10;
                      if (-1 < lVar5) {
                        *plVar1 = uVar3;
                        *plVar9 = (longlong)plVar1;
                        if (((char)puVar8[0x19d] != '\0') && ((*puVar8 >> 0x17 & 1) != 0)) {
                          uVar11 = uVar11 + plVar1[0x3e];
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        local_res10 = lVar13 + 0x3f;
        uVar12 = uVar12 + 1;
        plVar9 = plVar9 + 1;
      } while (uVar12 < *(uint *)(DAT_000177f0 + 0x40e));
    }
    lVar13 = 0;
    uVar12 = 0;
    puVar6 = local_res8;
    if ((((char)puVar8[0x19d] != '\0') && ((*puVar8 >> 0x17 & 1) != 0)) && (uVar11 != 0)) {
      lVar5 = (**(code **)(DAT_000176f8 + 0x98))(DAT_0001a300,&DAT_00014380,&local_res8);
      if (lVar5 < 0) {
        return;
      }
      puVar6 = (undefined1 *)FUN_0000c2d0((longlong)local_res8,uVar11);
      if (puVar6 == (undefined1 *)0x0) {
        return;
      }
      puVar8 = DAT_000177e8;
      if (uVar11 * 0x1000 != 0) {
        FUN_00014200(puVar6,uVar11 * 0x1000,0);
        puVar8 = DAT_000177e8;
      }
    }
    if (*(int *)(DAT_000177f0 + 0x40e) != 0) {
      local_res10 = (longlong)&DAT_0001a300 - (longlong)plVar10;
      lVar5 = DAT_000177f0;
      do {
        uVar3 = *(undefined8 *)((longlong)plVar10 + local_res10);
        lVar4 = *plVar10;
        if ((((char)puVar8[0x19d] != '\0') && ((*puVar8 >> 0x17 & 1) != 0)) &&
           (*(longlong *)(lVar4 + 0x1f0) != 0)) {
          lVar7 = lVar13 * 0x1000;
          lVar13 = lVar13 + *(longlong *)(lVar4 + 0x1f0);
          *(undefined1 **)(lVar4 + 0x78) = puVar6 + lVar7;
        }
        if (((*(longlong *)(lVar4 + 0x78) != 0) && (*(longlong *)(lVar4 + 0x1f0) != 0)) &&
           (lVar7 = FUN_0000afb4(lVar4), puVar8 = DAT_000177e8, lVar5 = DAT_000177f0, -1 < lVar7)) {
          if (*(longlong *)(lVar4 + 0xd8) == 0) {
            *(longlong *)(lVar4 + 0xd8) = *(longlong *)(lVar4 + 0x78) + 0x940;
          }
          if (*(longlong *)(lVar4 + 0xc0) == 0) {
            *(longlong *)(lVar4 + 0xc0) = *(longlong *)(lVar4 + 0x78) + 0x6400;
          }
          if (*(longlong *)(lVar4 + 200) == 0) {
            *(ulonglong *)(lVar4 + 200) =
                 (ulonglong)*(byte *)(lVar4 + 0xc) * 0x400 + *(longlong *)(lVar4 + 0xc0);
          }
          if (*(longlong *)(lVar4 + 0xd0) == 0) {
            *(ulonglong *)(lVar4 + 0xd0) =
                 (ulonglong)*(byte *)(lVar4 + 0xc) * 0x8000 + *(longlong *)(lVar4 + 200);
          }
          FUN_0000c34c(uVar3,*(undefined8 *)(lVar4 + 0x78),*(undefined8 *)(lVar4 + 0x1f0));
          puVar8 = DAT_000177e8;
          lVar5 = DAT_000177f0;
        }
        uVar12 = uVar12 + 1;
        plVar10 = plVar10 + 1;
      } while (uVar12 < *(uint *)(lVar5 + 0x40e));
    }
  }
  return;
}

