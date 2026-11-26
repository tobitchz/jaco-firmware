
void FUN_0000dc7c(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plStackX_8;
  ulonglong uStackX_10;
  longlong lStackX_18;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uVar2 = 0;
  uStack_18 = 0x2ad8e2d2;
  uStack_14 = 0x2e91;
  uStack_10 = 0x95;
  uStack_12 = 0x4cd1;
  uStack_f = 0xf5;
  uStack_e = 0xe7;
  uStack_d = 0x8f;
  uStack_c = 0xe5;
  uStack_b = 0xeb;
  uStack_a = 0xe3;
  uStack_9 = 0x16;
  plStackX_8 = (longlong *)0x0;
  if (*(char *)(DAT_000172e8 + 0x21) == '\x02') {
    if (DAT_00015da0 != (longlong *)0x0) {
      *(undefined1 *)(*DAT_00015da0 + 0x1f) = DAT_000172e0;
    }
    if (DAT_00015cbe != '\0') {
      lVar1 = (**(code **)(DAT_00015c58 + 0x140))(&uStack_18,0,&plStackX_8);
      if (-1 < lVar1) {
        *(undefined8 *)(*plStackX_8 + 0x8c10) = DAT_00015d98;
        lVar1 = FUN_0000b6b8('\f','\x03',(longlong *)&uStackX_10,&lStackX_18);
        if (-1 < lVar1) {
          if (uStackX_10 != 0) {
            do {
              (**(code **)(DAT_00015c58 + 0x110))(*(undefined8 *)(lStackX_18 + uVar2 * 8),0,0);
              uVar2 = uVar2 + 1;
            } while (uVar2 < uStackX_10);
          }
          (**(code **)(DAT_00015c58 + 0x48))(lStackX_18);
        }
      }
    }
  }
  return;
}

