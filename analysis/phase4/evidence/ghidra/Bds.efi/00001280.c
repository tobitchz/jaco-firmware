
char * FUN_00001280(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong local_res8;
  char *local_res10;
  char *local_res18;
  longlong local_res20;
  
  pcVar3 = (char *)0x0;
  lVar1 = (**(code **)(DAT_000178a8 + 0x138))(2,&DAT_00014390,0,&local_res10,&local_res8);
  if (lVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = pcVar3;
    pcVar4 = pcVar3;
    if (local_res10 != (char *)0x0) {
      do {
        lVar1 = (**(code **)(DAT_000178a8 + 0x98))
                          (*(undefined8 *)(local_res8 + (longlong)pcVar4 * 8),&DAT_00014390,
                           &local_res20);
        if (((((-1 < lVar1) && (*(char *)(*(longlong *)(local_res20 + 8) + 6) != '\0')) &&
             (lVar1 = (**(code **)(DAT_000178a8 + 0x98))
                                (*(undefined8 *)(local_res8 + (longlong)pcVar4 * 8),&DAT_000143c0,
                                 &local_res18), -1 < lVar1)) &&
            ((pcVar2 = FUN_000068a8(local_res18), *pcVar2 == '\x04' && (pcVar2[1] == '\x01')))) &&
           ((*(int *)(pcVar2 + 4) == *(int *)(param_1 + 4) &&
            ((pcVar2[0x29] == *(char *)(param_1 + 0x29) &&
             (lVar1 = FUN_00006a44((longlong *)(pcVar2 + 0x18),(longlong *)(param_1 + 0x18),0x10),
             pcVar2 = local_res18, lVar1 == 0)))))) break;
        pcVar4 = pcVar4 + 1;
        pcVar2 = pcVar3;
      } while (pcVar4 < local_res10);
    }
    (**(code **)(DAT_000178a8 + 0x48))(local_res8);
  }
  return pcVar2;
}

