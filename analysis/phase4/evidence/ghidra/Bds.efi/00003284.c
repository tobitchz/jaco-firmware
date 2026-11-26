
longlong FUN_00003284(longlong param_1,ushort *param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong *puVar2;
  ushort *puVar3;
  bool bVar4;
  ulonglong local_res18 [2];
  
  if (*(char **)(param_1 + 0x20) == (char *)0x0) {
    bVar4 = *(longlong *)(param_1 + 0x60) != 0;
  }
  else {
    bVar4 = **(char **)(param_1 + 0x20) == '\x05';
  }
  if (bVar4) {
    lVar1 = 0;
  }
  else {
    puVar2 = local_res18;
    puVar3 = param_2;
    local_res18[0] = param_3;
    lVar1 = FUN_00007dec(DAT_000176e0,0xd,puVar2,param_2);
    if (lVar1 < 0) {
      lVar1 = FUN_00006d10(param_2,(ushort *)u_UEFI__00016870,puVar2,puVar3);
    }
    else {
      lVar1 = (local_res18[0] >> 1) - 1;
    }
  }
  return lVar1;
}

