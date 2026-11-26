
void Bds_CreateBootOptionsForNewBootDevices(void)

{
  longlong *plVar1;
  byte bVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  plVar4 = DAT_00018828;
  while (plVar4 != (longlong *)0x0) {
    plVar1 = (longlong *)*plVar4;
    puVar3 = FUN_00003718(&DAT_00018840);
    puVar3[0xc] = plVar4[4];
    *(short *)(puVar3 + 0xb) = (short)plVar4[3];
    puVar3[10] = plVar4[2];
    FUN_00003884(&DAT_00018820,plVar4);
    *(undefined1 *)(puVar3 + 0xd) = 1;
    FUN_000052bc((longlong)puVar3);
    bVar2 = FUN_00005c1c(puVar3);
    plVar4 = plVar1;
    if (bVar2 == 0) {
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
  }
  return;
}

