
undefined4 entry(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_2 + 100);
  (**(code **)(*param_2 + 0x58))(param_2,1,0x61001,0,0,0);
  FUN_fff09d04();
  (**(code **)(*param_2 + 0x18))(param_2,&LAB_fff0ca74);
  (**(code **)(*param_2 + 0x24))(param_2,&DAT_fff0cab0);
  FUN_fff09348(param_2,uVar1);
  return 0;
}

