
undefined4 FUN_fff3d98b(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 local_14 [16];
  
  if (param_2 == 0) {
    FUN_fff433bc(0);
    uVar2 = 0xe;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        FUN_fff433f2();
        return 0;
      }
      if (param_2 == 4) {
        FUN_fff34889(local_14,&DAT_fff7fc0c,0x10);
        FUN_fff348e7();
        cVar1 = FUN_fff34838(local_14,&DAT_fff7fc0c);
        if (cVar1 == '\0') {
          return 0;
        }
        FUN_fff4343c();
        return 0;
      }
      return 0x80000002;
    }
    FUN_fff433bc(1);
    uVar2 = 6;
  }
  out(0xcf9,uVar2);
  return 0;
}

