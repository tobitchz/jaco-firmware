
void FUN_00000630(char *param_1)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  char *local_res8;
  undefined8 local_res10;
  
  if (param_1 != (char *)0x0) {
LAB_0000064d:
    while (pcVar4 = (char *)0x0, *param_1 != '\x7f') {
      do {
        lVar3 = DAT_000178a8;
        cVar1 = *param_1;
        pcVar5 = param_1;
        while (cVar1 != '\x7f') {
          pcVar5 = pcVar5 + (int)((uint)(byte)pcVar5[2] + (uint)(byte)pcVar5[3] * 0x100);
          cVar1 = *pcVar5;
        }
        cVar1 = pcVar5[1];
        pcVar5[1] = -1;
        local_res8 = param_1;
        lVar3 = (**(code **)(lVar3 + 0xb8))(&DAT_000143c0,&local_res8,&local_res10);
        pcVar2 = local_res8;
        pcVar5[1] = cVar1;
        if (lVar3 < 0) break;
        if (*local_res8 == '\x7f') {
          (**(code **)(DAT_000178a8 + 0x108))(local_res10,0,0,1);
          break;
        }
        if (local_res8 == pcVar4) break;
        lVar3 = (**(code **)(DAT_000178a8 + 0x108))(local_res10,0,local_res8,0);
        pcVar4 = pcVar2;
      } while (-1 < lVar3);
      for (; param_1 = local_res8, *local_res8 != '\x7f';
          local_res8 = local_res8 +
                       (int)((uint)(byte)local_res8[2] + (uint)(byte)local_res8[3] * 0x100)) {
      }
    }
    if (param_1[1] != -1) {
      param_1 = param_1 + 4;
      goto LAB_0000064d;
    }
  }
  return;
}

