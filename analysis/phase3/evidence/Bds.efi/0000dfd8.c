
void Bds_SetBootNextBootOption(void)

{
  char cVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  short sVar5;
  char *pcVar6;
  undefined2 local_res8 [4];
  
  puVar2 = DAT_00018848;
  if (DAT_00015db8 != '\0') {
    while (puVar4 = puVar2, puVar4 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*puVar4;
      bVar3 = false;
      pcVar6 = (char *)puVar4[4];
      if (pcVar6 != (char *)0x0) {
        for (; cVar1 = *pcVar6, cVar1 != '\x7f';
            pcVar6 = pcVar6 + (int)((uint)(byte)pcVar6[2] + (uint)(byte)pcVar6[3] * 0x100)) {
          if (cVar1 == '\x03') {
            if (pcVar6[1] == '\x05') {
              bVar3 = true;
            }
            if (pcVar6[1] == '\v') {
              sVar5 = 0x83;
              goto LAB_0000e080;
            }
          }
          else if (cVar1 == '\x04') {
            cVar1 = pcVar6[1];
            if (bVar3) {
              if (cVar1 == '\x01') {
                sVar5 = 0x82;
                goto LAB_0000e080;
              }
            }
            else if (cVar1 == '\x01') {
              sVar5 = 0x80;
              goto LAB_0000e080;
            }
            if (cVar1 == '\x02') {
              sVar5 = 0x81;
              goto LAB_0000e080;
            }
          }
        }
      }
      sVar5 = -1;
LAB_0000e080:
      if (sVar5 == DAT_00015dbc) {
        local_res8[0] = *(undefined2 *)(puVar4 + 8);
        (**(code **)(DAT_00015c60 + 0x58))(u_BootNext_000158d8,&DAT_000141e0,7,2,local_res8);
      }
    }
  }
  return;
}

