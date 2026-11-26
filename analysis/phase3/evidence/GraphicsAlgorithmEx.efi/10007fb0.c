
void FUN_10007fb0(undefined8 param_1)

{
  longlong *local_20;
  
  while( true ) {
    local_20 = (longlong *)((longlong)register0x00000020 + 0x10);
    if (*local_20 == 0) break;
    (**(code **)(DAT_1000f7b8 + 0x90))
              (param_1,*local_20,*(longlong *)((longlong)register0x00000020 + 0x18));
    register0x00000020 = (BADSPACEBASE *)local_20;
  }
  return;
}

