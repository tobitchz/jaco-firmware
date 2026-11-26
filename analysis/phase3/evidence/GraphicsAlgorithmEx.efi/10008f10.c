
void FUN_10008f10(undefined8 *param_1,longlong param_2)

{
  wchar_t *local_20;
  wchar_t *local_18;
  
  if (*(char *)(param_2 + 5) == '\0') {
    local_20 = u_Master_1000d598;
  }
  else {
    local_20 = u_Slave_1000d588;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    local_18 = u_Primary_1000d5c0;
  }
  else {
    local_18 = u_Secondary_1000d5a8;
  }
  FUN_1000a080(param_1,u_Ata__s__s__1000d5d0,local_18,local_20);
  return;
}

