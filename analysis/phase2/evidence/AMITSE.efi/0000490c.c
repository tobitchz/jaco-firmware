
byte FUN_0000490c(void)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong local_res8;
  ulonglong local_res10;
  
  bVar3 = 0;
  local_res10 = 0;
  local_res8 = 0;
  lVar2 = FUN_00004124(0xffff0026,&local_res10,&local_res8);
  uVar4 = local_res10;
  if (lVar2 != 0) {
    for (; uVar4 <= local_res8; uVar4 = uVar4 + 1) {
      bVar1 = (*(code *)(&DAT_00116120)[uVar4])();
      bVar3 = bVar3 | bVar1;
    }
  }
  return bVar3;
}

