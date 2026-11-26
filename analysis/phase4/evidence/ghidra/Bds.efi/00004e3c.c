
longlong FUN_00004e3c(longlong param_1,ushort *param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong extraout_RAX;
  longlong lVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  byte local_res8 [8];
  char local_res20 [8];
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined2 local_90;
  undefined4 local_8e [9];
  wchar_t local_68;
  undefined4 local_66 [11];
  
  local_90 = 0;
  FUN_000140b0(local_8e,0,0x26);
  local_68 = L'\0';
  FUN_000140b0(local_66,0,0x26);
  if (*(longlong *)(param_1 + 0x50) != 0) {
    lVar2 = FUN_00004b18(*(longlong *)(param_1 + 0x50));
    lVar4 = lVar2;
    pwVar6 = &local_68;
    if (lVar2 == *(longlong *)(param_1 + 0x50)) {
      lVar4 = *(longlong *)(param_1 + 0x50);
      lVar3 = (**(code **)(DAT_000178a8 + 0x98))(lVar4,&DAT_00014360,local_98);
      if (-1 < lVar3) {
        FUN_00004c94(lVar4,local_res8,local_res20);
        lVar4 = extraout_RAX;
      }
      if (lVar4 != lVar2) {
        local_a8 = 0x14;
        if (local_res8[0] == 0xc) {
          FUN_00007dec(DAT_000176e0,0xe,&local_a8,&local_90);
        }
        else if (local_res8[0] == 0xd) {
          FUN_00007dec(DAT_000176e0,0xf,&local_a8,&local_90);
        }
        local_a8 = 0x14;
        if (local_res20[0] == '\0') {
          lVar2 = FUN_00007dec(DAT_000176e0,0x12,&local_a8,&local_68);
          pwVar6 = u_PXE_00016908;
          if (-1 < lVar2) {
            pwVar6 = &local_68;
          }
        }
        else {
          lVar2 = FUN_00007dec(DAT_000176e0,0x11,&local_a8,&local_68);
          if (lVar2 < 0) {
            pwVar6 = u_HTTP_000168f8;
          }
        }
      }
    }
    cVar1 = FUN_000064c8(lVar4,local_a0);
    if (cVar1 != '\0') {
      lVar4 = FUN_00007140(param_2,param_3,(ushort *)u__s_s_s_00016918,pwVar6);
      if (lVar4 != 0) {
        puVar5 = param_2 + lVar4 + -1;
        do {
          if (*puVar5 != 0x20) break;
          lVar4 = lVar4 + -1;
          puVar5 = puVar5 + -1;
        } while (lVar4 != 0);
      }
      param_2[lVar4] = 0;
      return lVar4;
    }
  }
  return 0;
}

