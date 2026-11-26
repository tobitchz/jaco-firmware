
bool FUN_10003640(void)

{
  byte bVar1;
  byte local_18;
  byte *local_10;
  
  if (DAT_1000f680 == '\b') {
    local_18 = *DAT_1000f688;
    local_10 = DAT_1000f688 + 1;
    if ((local_18 == 0xff) && (bVar1 = *local_10, local_10 = DAT_1000f688 + 2, bVar1 != 0)) {
      local_18 = *local_10;
      local_10 = DAT_1000f688 + 3;
    }
    DAT_1000f688 = local_10;
    DAT_1000f110 = local_18;
    DAT_1000f680 = '\0';
  }
  DAT_1000f680 = DAT_1000f680 + '\x01';
  return ((uint)DAT_1000f110 & 1 << (8U - DAT_1000f680 & 0x1f)) != 0;
}

