
longlong FUN_00000cd0(char *param_1,short param_2,undefined8 param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 local_58;
  longlong local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  short asStack_44 [22];
  
  lVar2 = (**(code **)(DAT_000178a8 + 200))(1,DAT_000178c8,param_1,0,0,&local_58);
  if (lVar2 < 0) {
    if ((((param_1 != (char *)0x0) && (*param_1 == '\x04')) && (param_1[1] == '\x01')) &&
       (pcVar3 = FUN_00001280((longlong)param_1), pcVar3 != (char *)0x0)) {
      lVar2 = (**(code **)(DAT_000178a8 + 200))
                        (CONCAT71((int7)((ulonglong)&local_58 >> 8),1),DAT_000178c8,pcVar3,0,0,
                         &local_58);
      param_1 = pcVar3;
    }
    if (lVar2 < 0) {
      local_48 = 4;
      local_47 = 4;
      local_46 = 0x30;
      local_45 = 0;
      lVar2 = 0;
      do {
        sVar1 = *(short *)((longlong)u__EFI_BOOT_BOOTX64_EFI_00015df8 + lVar2);
        *(short *)((longlong)asStack_44 + lVar2) = sVar1;
        lVar2 = lVar2 + 2;
      } while (sVar1 != 0);
      puVar4 = FUN_000066f0(param_1,(undefined8 *)&local_48);
      lVar2 = (**(code **)(DAT_000178a8 + 200))(1,DAT_000178c8,puVar4,0,0,&local_58);
      (**(code **)(DAT_000178a8 + 0x48))(puVar4);
      if (lVar2 < 0) {
        return lVar2;
      }
    }
  }
  lVar2 = (**(code **)(DAT_000178a8 + 0x98))(local_58,&DAT_000144c0,&local_50);
  if (-1 < lVar2) {
    if (*(int *)(local_50 + 0x50) == 1) {
      if (param_4 != 0) {
        *(int *)(local_50 + 0x30) = param_4;
        *(undefined8 *)(local_50 + 0x38) = param_3;
      }
      FUN_00000adc(param_2);
      lVar2 = (**(code **)(DAT_000178a8 + 0xd0))(local_58,0,0);
    }
    else {
      lVar2 = -0x7ffffffffffffffd;
    }
  }
  return lVar2;
}

