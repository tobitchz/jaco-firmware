
void FUN_10009680(undefined8 *param_1,longlong param_2)

{
  wchar_t *local_20;
  
  switch(*(undefined2 *)(param_2 + 4)) {
  case 1:
    local_20 = u_Floppy_1000d8b0;
    break;
  case 2:
    local_20 = u_Harddrive_1000d8c0;
    break;
  case 3:
    local_20 = u_CDROM_1000d8d8;
    break;
  case 4:
    local_20 = u_PCMCIA_1000d8e8;
    break;
  case 5:
    local_20 = (wchar_t *)&DAT_1000d8f8;
    break;
  case 6:
    local_20 = (wchar_t *)&DAT_1000d900;
    break;
  default:
    local_20 = (wchar_t *)&DAT_1000d908;
  }
  FUN_1000a080(param_1,u_Bss__s__a__1000d910,local_20,param_2 + 8);
  return;
}

