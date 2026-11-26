
void FUN_10009350(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  char cVar1;
  ulonglong uVar2;
  byte local_20;
  
  switch(*(undefined1 *)(param_2 + 0x11)) {
  case 0:
    local_20 = 0x44;
    break;
  case 1:
    local_20 = 0x4e;
    break;
  case 2:
    local_20 = 0x45;
    break;
  case 3:
    local_20 = 0x4f;
    break;
  case 4:
    local_20 = 0x4d;
    break;
  case 5:
    local_20 = 0x53;
    break;
  default:
    local_20 = 0x78;
  }
  if (*(longlong *)(param_2 + 8) == 0) {
    uVar2 = (ulonglong)local_20;
    FUN_1000a080(param_1,u_Uart_DEFAULT__c_1000d760,uVar2,param_4);
  }
  else {
    param_4 = (ulonglong)local_20;
    uVar2 = *(ulonglong *)(param_2 + 8);
    FUN_1000a080(param_1,u_Uart__d__c_1000d780,uVar2,param_4);
  }
  if (*(char *)(param_2 + 0x10) == '\0') {
    FUN_1000a080(param_1,&DAT_1000d798,uVar2,param_4);
  }
  else {
    uVar2 = (ulonglong)*(byte *)(param_2 + 0x10);
    FUN_1000a080(param_1,&DAT_1000d79c,uVar2,param_4);
  }
  cVar1 = *(char *)(param_2 + 0x12);
  if (cVar1 == '\0') {
    FUN_1000a080(param_1,&DAT_1000d7a4,uVar2,param_4);
  }
  else if (cVar1 == '\x01') {
    FUN_1000a080(param_1,&DAT_1000d7ac,uVar2,param_4);
  }
  else if (cVar1 == '\x02') {
    FUN_1000a080(param_1,u_1_5__1000d7b8,uVar2,param_4);
  }
  else if (cVar1 == '\x03') {
    FUN_1000a080(param_1,&DAT_1000d7c4,uVar2,param_4);
  }
  else {
    FUN_1000a080(param_1,&DAT_1000d7cc,uVar2,param_4);
  }
  return;
}

