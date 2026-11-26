
void entry(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = DAT_fff1b268;
  while (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,param_2);
    puVar1 = &DAT_fff1b26c + iVar3;
    iVar3 = iVar3 + 1;
    pcVar2 = (code *)*puVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,&LAB_fff1ae14);
  FUN_fff18b6c();
  (**(code **)(*param_2 + 0x18))(param_2,&LAB_fff1ae00);
  (**(code **)(*param_2 + 0x18))(param_2,&DAT_fff1ae24);
  return;
}

