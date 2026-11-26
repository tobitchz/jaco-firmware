
longlong FUN_00000b5c(longlong param_1,short param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ushort *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ushort local_res8 [8];
  undefined1 local_res18 [8];
  ushort *local_res20;
  longlong local_48;
  undefined1 local_40 [8];
  
  uVar4 = 0xffffffffffffffff;
  uVar6 = 0xffffffffffffffff;
  uVar5 = 0xffffffffffffffff;
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000129f0,0,&local_48);
  uVar2 = 0;
  if (-1 < lVar1) {
    (**(code **)(local_48 + 0x30))(local_48,local_res18,local_40,local_res8,&local_res20);
    if ((local_res8[0] != 0) && (puVar3 = local_res20, (ulonglong)local_res8[0] != 0)) {
      do {
        if ((*puVar3 != 0xffff) && (*puVar3 != 0xfffc)) {
          if ((*puVar3 == 0) && (uVar4 == 0xffffffffffffffff)) {
            uVar4 = uVar2;
          }
          if ((puVar3[10] == *(ushort *)(param_1 + 4)) && (*puVar3 < uVar5)) {
            uVar5 = (ulonglong)*puVar3;
            uVar6 = uVar2;
          }
        }
        uVar2 = uVar2 + 1;
        puVar3 = (ushort *)((longlong)puVar3 + 0x45);
      } while (uVar2 < local_res8[0]);
      if (uVar6 != 0xffffffffffffffff) {
        if (uVar4 != 0xffffffffffffffff) {
          *(undefined2 *)(uVar4 * 0x45 + (longlong)local_res20) =
               *(undefined2 *)(uVar6 * 0x45 + (longlong)local_res20);
        }
        *(undefined2 *)(uVar6 * 0x45 + (longlong)local_res20) = 0;
        FUN_00000abc(param_2);
        lVar1 = (**(code **)(local_48 + 0x20))(local_48,param_1,0,0);
        return lVar1;
      }
    }
    lVar1 = -0x7ffffffffffffff2;
  }
  return lVar1;
}

