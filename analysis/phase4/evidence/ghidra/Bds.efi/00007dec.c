
longlong FUN_00007dec(undefined8 param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 *puVar5;
  
  lVar1 = DAT_000176e0;
  if ((DAT_00017778 != 0) ||
     (lVar2 = (**(code **)(DAT_000178a8 + 0x140))(&DAT_00014d98,0,&DAT_00017778), -1 < lVar2)) {
    pcVar3 = FUN_00007160();
    pcVar4 = (char *)FUN_00007c78(lVar1);
    if (pcVar4 != (char *)0x0) {
      puVar5 = FUN_00007b48(pcVar4,pcVar3,s_en_US_00016950,s_en_US_00016950);
      if (puVar5 == (undefined8 *)0x0) {
        lVar2 = -0x7ffffffffffffff2;
      }
      else {
        lVar2 = (**(code **)(DAT_00017778 + 8))(DAT_00017778,puVar5,lVar1,param_2,param_4,param_3,0)
        ;
        (**(code **)(DAT_000178a8 + 0x48))(puVar5);
        if (lVar2 == -0x7fffffffffffffe0) {
          lVar2 = FUN_00007d38(pcVar4,DAT_00017778,lVar1,param_2,param_3,param_4);
        }
      }
      (**(code **)(DAT_000178a8 + 0x48))(pcVar4);
      return lVar2;
    }
  }
  return -0x7ffffffffffffff2;
}

