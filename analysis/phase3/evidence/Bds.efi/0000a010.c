
void Bds_AdjustNewUefiOsOptionPriority(void)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  char local_res8 [8];
  undefined8 local_res10 [3];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  uVar9 = 0;
  local_18 = 0x69ecc1be;
  local_14 = 0xa981;
  local_10 = 0x8e;
  local_f = 0xb6;
  local_e = 0xaf;
  local_d = 0xe;
  local_12 = 0x446d;
  local_c = 0x53;
  local_b = 0xd0;
  local_a = 0x6c;
  local_9 = 0xe8;
  if (DAT_00015d28 != 0) {
    local_res10[0] = 1;
    lVar4 = (**(code **)(DAT_00015df8 + 0x48))
                      (u_NewOptionPolicy_00015478,&local_18,0,local_res10,local_res8);
    uVar3 = DAT_00015d28;
    lVar7 = DAT_00015d20;
    if ((-1 < lVar4) && (local_res8[0] != '\0')) {
      if (local_res8[0] == '\x01') {
        uVar9 = 0xffffffff;
        puVar6 = DAT_00018848;
        while (puVar6 != (undefined8 *)0x0) {
          uVar2 = *(uint *)((longlong)puVar6 + 0x44);
          if (uVar2 < uVar9) {
            uVar9 = uVar2;
          }
          *(uint *)((longlong)puVar6 + 0x44) = uVar2 + (int)uVar3;
          puVar6 = (undefined8 *)*puVar6;
        }
      }
      else {
        puVar6 = DAT_00018848;
        if (local_res8[0] == '\x02') {
          while (puVar6 != (undefined8 *)0x0) {
            puVar1 = (uint *)((longlong)puVar6 + 0x44);
            puVar6 = (undefined8 *)*puVar6;
            if (uVar9 < *puVar1) {
              uVar9 = *puVar1 + 1;
            }
          }
        }
      }
      lVar7 = DAT_00015d20;
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          lVar4 = *(longlong *)(lVar7 + uVar5 * 8);
          puVar6 = DAT_00018848;
          while (puVar8 = puVar6, puVar8 != (undefined8 *)0x0) {
            puVar6 = (undefined8 *)*puVar8;
            if (puVar8[4] == lVar4) {
              *(uint *)((longlong)puVar8 + 0x44) = uVar9;
              uVar9 = uVar9 + 1;
            }
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
    (**(code **)(DAT_00015df0 + 0x48))(lVar7);
  }
  return;
}

