
undefined8 FUN_000032f4(longlong param_1,ushort *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char *pcVar3;
  bool bVar4;
  char *local_res8;
  undefined8 local_res20;
  undefined1 local_48 [64];
  
  local_res8 = (char *)0x0;
  local_res20 = 0x3c;
  if (*(char **)(param_1 + 0x20) == (char *)0x0) {
    bVar4 = *(longlong *)(param_1 + 0x60) != 0;
  }
  else {
    bVar4 = **(char **)(param_1 + 0x20) == '\x05';
  }
  if ((!bVar4) &&
     (lVar1 = (**(code **)(DAT_000178a8 + 0x98))
                        (*(undefined8 *)(param_1 + 0x50),&DAT_000143c0,&local_res8),
     pcVar3 = local_res8, -1 < lVar1)) {
    for (; (pcVar3 != (char *)0x0 && (*pcVar3 != '\x7f'));
        pcVar3 = pcVar3 + (int)((uint)(byte)pcVar3[2] + (uint)(byte)pcVar3[3] * 0x100)) {
      if ((*pcVar3 == '\x04') && (pcVar3[1] == '\x01')) goto LAB_00003385;
    }
    pcVar3 = (char *)0x0;
LAB_00003385:
    if ((pcVar3 != (char *)0x0) &&
       (lVar1 = FUN_00007dec(DAT_000176e0,0x10,&local_res20,local_48), -1 < lVar1)) {
      uVar2 = FUN_00006d10(param_2,(ushort *)u____s__d_00016880,local_48,
                           (ulonglong)*(uint *)(pcVar3 + 4));
      return uVar2;
    }
  }
  return 0;
}

