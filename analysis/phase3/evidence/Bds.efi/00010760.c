
void Bds_FboUpdateBoTagDeviceType(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  bool bVar7;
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
  
  local_18 = 0x5ce8128b;
  local_14 = 0x2cec;
  local_10 = 0x83;
  local_f = 0x72;
  local_e = 0x80;
  local_d = 100;
  local_12 = 0x40f0;
  local_c = 0xe;
  local_b = 0x3d;
  local_a = 200;
  local_9 = 0x58;
  puVar5 = DAT_00018848;
  do {
    do {
      if (puVar5 == (undefined8 *)0x0) {
        return;
      }
      puVar1 = (undefined8 *)*puVar5;
      pcVar2 = (char *)puVar5[4];
      if (pcVar2 == (char *)0x0) {
        bVar7 = puVar5[0xc] != 0;
      }
      else {
        bVar7 = *pcVar2 == '\x05';
      }
      puVar5 = puVar1;
    } while (!bVar7);
    cVar3 = *pcVar2;
    pcVar6 = pcVar2;
    do {
      if (((cVar3 == '\x01') && (pcVar6[1] == '\x04')) &&
         (lVar4 = FUN_00006a40((longlong *)(pcVar6 + 4),(longlong *)&local_18,0x10), lVar4 == 0)) {
        *(undefined2 *)(pcVar2 + 4) = *(undefined2 *)(pcVar6 + 0x14);
        break;
      }
      pcVar6 = pcVar6 + (int)((uint)(byte)pcVar6[2] + (uint)(byte)pcVar6[3] * 0x100);
      cVar3 = *pcVar6;
    } while (cVar3 != '\x7f');
  } while( true );
}

