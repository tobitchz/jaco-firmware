
void FUN_00001eec(undefined8 param_1,uint *param_2)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = 0;
  puVar1 = (uint *)PTR_DAT_00005e10;
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      FUN_000033b0(param_1,0,L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",(ulonglong)*param_2
                  );
      return;
    }
    if (((param_2[1] == puVar1[1] && param_2[2] == puVar1[2]) && param_2[3] == puVar1[3]) &&
        *param_2 == *puVar1) break;
    lVar2 = lVar2 + 1;
    puVar1 = (uint *)(&PTR_DAT_00005e10)[lVar2 * 2];
  }
  FUN_000033b0(param_1,0,(&PTR_u_Image_00005e18)[lVar2 * 2],param_2);
  return;
}

