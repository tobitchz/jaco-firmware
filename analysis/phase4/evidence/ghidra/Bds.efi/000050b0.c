
ulonglong FUN_000050b0(longlong *param_1,longlong param_2,longlong param_3)

{
  ushort uVar1;
  longlong lVar2;
  short sVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res8;
  
  uVar7 = 0;
  uVar6 = uVar7;
  if ((char)*param_1 != '\x7f') {
    do {
      iVar5 = (uint)*(byte *)((longlong)param_1 + 3) * 0x100 +
              (uint)*(byte *)((longlong)param_1 + 2);
      sVar3 = -1;
      if ((iVar5 == (uint)DAT_00015623 * 0x100 + (uint)DAT_00015622) &&
         (lVar2 = FUN_00006a44(param_1,(longlong *)&DAT_00015620,(longlong)iVar5), lVar2 == 0)) {
        sVar3 = 2;
      }
      else {
        uVar4 = uVar7;
        if ((char)*param_1 == '\x05') {
          uVar1 = *(ushort *)((longlong)param_1 + 4);
          if ((uVar1 < 7) && (uVar1 != 0)) {
            iVar5 = uVar1 - 1;
          }
          else {
            iVar5 = (uVar1 != 0x80) + 6;
          }
          sVar3 = *(short *)(&DAT_000155d8 + (longlong)iVar5 * 2);
        }
        else {
          do {
            if (((char)*param_1 == (&DAT_000155e8)[uVar4 * 4]) &&
               (*(char *)((longlong)param_1 + 1) == (&DAT_000155e9)[uVar4 * 4])) {
              sVar3 = *(short *)(uVar4 * 4 + 0x155ea);
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 6);
        }
      }
      local_res8 = (param_3 - uVar6) * 2;
      if ((((sVar3 != -1) &&
           (lVar2 = FUN_00007dec(DAT_000176e0,sVar3,&local_res8,param_2 + uVar6 * 2), -1 < lVar2))
          && (local_res8 != 0)) && (uVar6 = uVar6 + (local_res8 - 1U >> 1), uVar6 < param_3 - 1U)) {
        *(undefined2 *)(param_2 + uVar6 * 2) = 0x20;
        uVar6 = uVar6 + 1;
      }
      param_1 = (longlong *)
                ((longlong)param_1 +
                (longlong)
                (int)((uint)*(byte *)((longlong)param_1 + 3) * 0x100 +
                     (uint)*(byte *)((longlong)param_1 + 2)));
    } while ((char)*param_1 != '\x7f');
    if (uVar6 != 0) {
      uVar6 = uVar6 - 1;
      *(undefined2 *)(param_2 + uVar6 * 2) = 0;
    }
  }
  return uVar6;
}

