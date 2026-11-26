
char * FUN_00007160(void)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 local_res10 [3];
  
  if (DAT_00017790 == s_en_US_00016950) {
    DAT_00017790 = (char *)0x0;
  }
  local_res10[0] = 0;
  lVar1 = FUN_000068dc(u_PlatformLang_00016a60,&DAT_00014e68,0,local_res10,(longlong *)&DAT_00017790
                      );
  pcVar2 = s_en_US_00016950;
  if (-1 < lVar1) {
    pcVar2 = DAT_00017790;
  }
  DAT_00017790 = pcVar2;
  return pcVar2;
}

