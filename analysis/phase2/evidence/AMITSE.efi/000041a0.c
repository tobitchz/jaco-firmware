
void FUN_000041a0(undefined8 param_1,code *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong local_res18;
  ulonglong local_res20;
  
  local_res20 = 0;
  local_res18 = 0;
  lVar1 = FUN_00004124(param_1,&local_res20,&local_res18);
  uVar2 = local_res20;
  if (lVar1 == 0) {
    (*param_2)();
  }
  else {
    for (; uVar2 <= local_res18; uVar2 = uVar2 + 1) {
      (*(code *)(&DAT_00116120)[uVar2])();
    }
  }
  return;
}

