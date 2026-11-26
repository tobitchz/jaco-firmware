
void FUN_000094fc(undefined8 *param_1,short param_2)

{
  longlong lVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  pcVar2 = (char *)*param_1;
  local_18 = 0x99e275e7;
  local_14 = 0x75a0;
  local_10 = 0xa2;
  local_f = 0xe6;
  local_e = 0xc5;
  local_12 = 0x4b37;
  local_d = 0x38;
  local_c = 0x5e;
  local_b = 0x6c;
  local_a = 0;
  local_9 = 0xcb;
  if (((*pcVar2 == '\x01') && (pcVar2[1] == '\x04')) &&
     (lVar1 = FUN_00006a44((longlong *)&local_18,(longlong *)(pcVar2 + 4),0x10), lVar1 == 0)) {
    do {
      if ((*pcVar2 == '\x04') && (pcVar2[1] == '\x01')) {
        *param_1 = pcVar2;
        return;
      }
      param_2 = param_2 - *(short *)(pcVar2 + 2);
      pcVar2 = pcVar2 + (int)((uint)(byte)pcVar2[2] + (uint)(byte)pcVar2[3] * 0x100);
    } while (param_2 != 0);
  }
  return;
}

