
ulonglong FUN_000139c4(char *param_1)

{
  ulonglong in_RAX;
  char *pcVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 local_res8;
  char local_res9;
  char local_resa;
  char *local_res10;
  undefined8 local_res18;
  longlong local_res20;
  
  local_res18 = 0;
  local_res20 = 0;
  pcVar3 = param_1;
  while( true ) {
    if ((*pcVar3 == '\x7f') && (pcVar3[1] == -1)) goto LAB_00013ad9;
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '\x01')) break;
    in_RAX = (ulonglong)*(ushort *)(pcVar3 + 2);
    pcVar3 = pcVar3 + in_RAX;
  }
  local_res10 = pcVar3;
  pcVar1 = (char *)FUN_0001385c(param_1);
  in_RAX = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar3 = pcVar3 + (longlong)(pcVar1 + ((ulonglong)*(ushort *)(pcVar3 + 2) - (longlong)param_1));
    *pcVar3 = '\x7f';
    pcVar3[1] = -1;
    pcVar3[2] = '\x04';
    pcVar3[3] = '\0';
    local_res10 = pcVar1;
    lVar2 = (**(code **)(DAT_000176f8 + 0xb8))(&DAT_00014380,&local_res10,&local_res18);
    in_RAX = (**(code **)(DAT_000176f8 + 0x48))(pcVar1);
    if ((((-1 < lVar2) &&
         (in_RAX = (**(code **)(DAT_000176f8 + 0x98))(local_res18,&DAT_00014380,&local_res20),
         -1 < (longlong)in_RAX)) &&
        (in_RAX = (**(code **)(local_res20 + 0x30))(local_res20,0,9,3,&local_res8),
        -1 < (longlong)in_RAX)) && ((local_resa == '\x06' && (local_res9 == '\x04')))) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
LAB_00013ad9:
  return in_RAX & 0xffffffffffffff00;
}

