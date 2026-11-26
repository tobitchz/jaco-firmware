
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_000084a0(void)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 local_res8 [8];
  undefined1 *local_res10 [3];
  undefined1 local_14c8 [1810];
  char local_db6;
  
  local_res10[0] = &LAB_000014be;
  uVar2 = (**(code **)(DAT_00017700 + 0x48))
                    (u_Setup_00016860,&DAT_00014330,local_res8,local_res10,local_14c8);
  if (((longlong)uVar2 < 0) || (local_db6 != '\0')) {
    uVar1 = in((_DAT_e00fa040 & 0xfffc) + 0x54);
    uVar2 = (ulonglong)(uVar1 & 0xffbf3fff);
    out((_DAT_e00fa040 & 0xfffc) + 0x54,uVar1 & 0xffbf3fff);
  }
  return uVar2;
}

