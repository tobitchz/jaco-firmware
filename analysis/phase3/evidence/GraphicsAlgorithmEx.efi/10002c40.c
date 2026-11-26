
bool FUN_10002c40(char *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_10003d30(param_1);
  if (lVar1 != 0) {
    *param_2 = (*(ushort *)(DAT_1000f5a0 + 5) & 0xff) << 8 | (uint)*(byte *)(DAT_1000f5a0 + 6);
    *param_3 = (*(ushort *)(DAT_1000f5a0 + 3) & 0xff) << 8 | (uint)*(byte *)(DAT_1000f5a0 + 4);
  }
  return lVar1 != 0;
}

