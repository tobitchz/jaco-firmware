
ulonglong FUN_000041e4(char *param_1,longlong param_2)

{
  char *in_RAX;
  char *local_res10;
  char *local_res18 [2];
  
  if ((((((*(longlong *)(param_2 + 0x10) != 0) && (*param_1 == '\x04')) && (param_1[1] == '\x01'))
       && ((in_RAX = (char *)(**(code **)(DAT_000178a8 + 0x98))
                                       (*(longlong *)(param_2 + 0x10),&DAT_00014390,&local_res10),
           -1 < (longlong)in_RAX &&
           (in_RAX = local_res10, *(char *)(*(longlong *)(local_res10 + 8) + 6) != '\0')))) &&
      ((in_RAX = (char *)(**(code **)(DAT_000178a8 + 0x98))
                                   (*(undefined8 *)(param_2 + 0x10),&DAT_000143c0,local_res18),
       -1 < (longlong)in_RAX &&
       ((in_RAX = FUN_000068a8(local_res18[0]), *in_RAX == '\x04' && (in_RAX[1] == '\x01')))))) &&
     ((*(int *)(in_RAX + 4) == *(int *)(param_1 + 4) &&
      ((in_RAX[0x29] == param_1[0x29] &&
       (in_RAX = (char *)FUN_00006a44((longlong *)(in_RAX + 0x18),(longlong *)(param_1 + 0x18),0x10)
       , in_RAX == (char *)0x0)))))) {
    return 1;
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}

