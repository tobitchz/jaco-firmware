
void FUN_00003624(byte param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  
  uVar1 = (ulonglong)param_1;
  if ((*(int *)(&DAT_00009300 + uVar1 * 4) != 0) && ((&DAT_00008948)[uVar1] == '\x01')) {
    lVar2 = uVar1 * 0x600;
    *(uint *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0xac) =
         *(uint *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0xac) | 0xc00;
    local_res10[0] = 0xc00;
    local_res8[0] = 0xfffff3ff;
    (*(code *)*DAT_00008930)
              (DAT_00008930,3,2,(*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0xac,
               local_res10,local_res8);
    *(uint *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0x200) =
         *(uint *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0x200) &
         0xf3ffffff;
    local_res10[0] = 0;
    local_res8[0] = 0xf3ffffff;
    (*(code *)*DAT_00008930)
              (DAT_00008930,3,2,(*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 0x200
               ,local_res10,local_res8);
    *(ushort *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 600) =
         *(ushort *)((*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 600) | 4;
    local_res10[0] = 4;
    local_res8[0] = 0xfffffffb;
    (*(code *)*DAT_00008930)
              (DAT_00008930,3,2,(*(ulonglong *)(&DAT_0000aa20 + lVar2) & 0xffffffffffffff00) + 600,
               local_res10,local_res8);
  }
  return;
}

