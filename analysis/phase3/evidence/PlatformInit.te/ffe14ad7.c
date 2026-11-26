
/* WARNING: Type propagation algorithm not settling */

void FUN_ffe14ad7(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int local_14 [3];
  byte local_5;
  
  local_14[2] = 0;
  local_14[1] = 0;
  FUN_ffe12e5f(&DAT_ffe20080,local_14);
  if ((*(char *)(param_3 * 0x2c + 0x20 + local_14[0]) == '\0') &&
     (*(char *)(param_3 + 0xc9 + param_4) != '\0')) {
    FUN_ffe166e6(local_14 + 2,local_14 + 1);
    local_14[0] = (local_14[2] & 0x1fU) << 3;
    FUN_ffe1abcf(0x10100);
    out(0x72,0xd4);
    bVar1 = in(0x73);
    if ((bVar1 & 2) != 0) {
      sVar4 = FUN_ffe1aad3();
      sVar5 = FUN_ffe1aad3();
      if ((sVar4 == -0x7f7a) && (sVar5 == 0x953)) {
        bVar1 = in(0x73);
        bVar1 = (char)param_3 << 3 | bVar1 | 4;
      }
      out(0x73,bVar1);
    }
    cVar2 = FUN_ffe14a7c();
    local_5 = 0;
    do {
      sVar4 = FUN_ffe1aad3();
      if ((sVar4 == -1) ||
         (((cVar2 != '\0' &&
           ((cVar3 = FUN_ffe1aa2f(), cVar3 == -1 || (cVar3 = FUN_ffe1aa2f(), cVar3 == '\0')))) ||
          (uVar6 = FUN_ffe1ab88(), (uVar6 & 0x400000) == 0)))) {
        FUN_ffe1aa82();
        (**(code **)(param_2 + 4))(param_1,param_2,30000);
        FUN_ffe15c83();
        (**(code **)(param_2 + 4))(param_1,param_2,50000);
        break;
      }
      local_5 = local_5 + 1;
    } while (local_5 < 10);
    FUN_ffe1abcf(0xff000000);
  }
  return;
}

