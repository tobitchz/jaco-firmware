
char * FUN_0000715c(void)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 local_res10 [3];
  
  if (DAT_00015cf0 == s_en_US_00014eb8) {
    DAT_00015cf0 = (char *)0x0;
  }
  local_res10[0] = 0;
  lVar1 = FUN_000068d4(u_PlatformLang_00014fd0,&DAT_00013428,0,local_res10,(longlong *)&DAT_00015cf0
                      );
  pcVar2 = s_en_US_00014eb8;
  if (-1 < lVar1) {
    pcVar2 = DAT_00015cf0;
  }
  DAT_00015cf0 = pcVar2;
  return pcVar2;
}

