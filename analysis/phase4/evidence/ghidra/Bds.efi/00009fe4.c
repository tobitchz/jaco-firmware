
ulonglong FUN_00009fe4(longlong param_1)

{
  ulonglong in_RAX;
  
  if ((param_1 != 0) && (in_RAX = FUN_00009eec(param_1,0x14cd0), (char)in_RAX != '\0')) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}

