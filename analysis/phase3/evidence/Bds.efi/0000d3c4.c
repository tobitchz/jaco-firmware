
/* WARNING: Type propagation algorithm not settling */

void FUN_0000d3c4(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_res8 [3];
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
  
  lVar4 = DAT_000172e8;
  lVar2 = FUN_000066a4(*(char **)(DAT_000172e8 + 6));
  lVar4 = *(longlong *)(lVar4 + 6);
  iVar1 = *(int *)(lVar2 + lVar4);
  (**(code **)(DAT_00015c58 + 0x18))(0x1f);
  (**(code **)(DAT_00015c58 + 0x20))(4);
  if (*(char *)(DAT_000172e8 + 0x46) != '\0') {
    FUN_00000abc(*(short *)(DAT_000172e8 + 2));
  }
  lVar3 = (**(code **)(DAT_00015c58 + 200))
                    (1,DAT_00015c38,*(undefined8 *)(DAT_000172e8 + 6),0,0,&DAT_00015d88);
  if (-1 < lVar3) {
    if (iVar1 != 0) {
      lVar3 = (**(code **)(DAT_00015c58 + 0x98))(DAT_00015d88,&DAT_00012ae0,local_res8);
      if (lVar3 < 0) {
        return;
      }
      *(int *)(local_res8[0] + 0x30) = iVar1;
      *(longlong *)(local_res8[0] + 0x38) = lVar2 + 4 + lVar4;
    }
    if (*(char *)(DAT_000172e8 + 0x46) != '\0') {
      (**(code **)(DAT_00015d80 + 0x10))();
    }
    FUN_0000dd98();
    if (*(longlong *)(DAT_00015c50 + 0x40) != 0) {
      (**(code **)(*(longlong *)(DAT_00015c50 + 0x40) + 0x40))(*(longlong *)(DAT_00015c50 + 0x40),0)
      ;
    }
    local_res8[1] = 0;
    local_14 = 0xc42a;
    local_12 = 0x11d2;
    local_18 = 0x47c7b223;
    local_10 = 0x8e;
    local_f = 0x57;
    local_e = 0;
    local_d = 0xa0;
    local_c = 0xc9;
    local_b = 0x69;
    local_a = 0x72;
    local_9 = 0x3b;
    lVar4 = (**(code **)(DAT_00015c58 + 0x50))(0x200,8,&LAB_0000d384,0,local_res8 + 2);
    if (-1 < lVar4) {
      (**(code **)(DAT_00015c58 + 0xa8))(&local_18,local_res8[2],local_res8 + 1);
    }
    if (DAT_00015da0 != (longlong *)0x0) {
      *(undefined1 *)(*DAT_00015da0 + 0x1f) = 1;
    }
    DAT_00015cbd = 1;
    (**(code **)(DAT_00015c58 + 0xd0))(DAT_00015d88,0,0);
  }
  return;
}

