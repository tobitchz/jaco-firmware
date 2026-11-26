
ulonglong FUN_00008ba0(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res8;
  ulonglong local_res10;
  longlong local_res18;
  char *local_res20;
  
  uVar6 = 0;
  lVar5 = (**(code **)(DAT_000178a8 + 0x138))(2,&DAT_00014390,0,&local_res10,&local_res8);
  if (lVar5 < 0) {
    uVar6 = 0;
  }
  else {
    uVar7 = uVar6;
    if (local_res10 != 0) {
      do {
        lVar5 = (**(code **)(DAT_000178a8 + 0x98))
                          (*(undefined8 *)(local_res8 + uVar7 * 8),&DAT_00014390,&local_res18);
        if (((-1 < lVar5) && (*(char *)(*(longlong *)(local_res18 + 8) + 6) != '\0')) &&
           (lVar5 = (**(code **)(DAT_000178a8 + 0x98))
                              (*(undefined8 *)(local_res8 + uVar7 * 8),&DAT_000143c0,&local_res20),
           -1 < lVar5)) {
          cVar1 = *local_res20;
          pcVar4 = local_res20;
          pcVar3 = local_res20;
          while (pcVar2 = pcVar4, cVar1 != '\x7f') {
            pcVar4 = pcVar2 + (int)((uint)(byte)pcVar2[2] + (uint)(byte)pcVar2[3] * 0x100);
            pcVar3 = pcVar2;
            cVar1 = pcVar2[(int)((uint)(byte)pcVar2[2] + (uint)(byte)pcVar2[3] * 0x100)];
          }
          if (((*pcVar3 == '\x04') && (pcVar3[1] == '\x01')) &&
             ((*(int *)(pcVar3 + 4) == *(int *)(param_1 + 4) &&
              ((pcVar3[0x29] == *(char *)(param_1 + 0x29) &&
               (lVar5 = FUN_00006a44((longlong *)(pcVar3 + 0x18),(longlong *)(param_1 + 0x18),0x10),
               lVar5 == 0)))))) {
            uVar6 = *(ulonglong *)(local_res8 + uVar7 * 8);
            break;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_res10);
    }
    (**(code **)(DAT_000178a8 + 0x48))(local_res8);
  }
  return uVar6;
}

