
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00001944(void)

{
  short sVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  short *psVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  short *psVar9;
  ulonglong uVar10;
  longlong local_res8;
  short *local_res10;
  longlong local_res18 [2];
  
  bVar3 = true;
  lVar4 = (**(code **)(DAT_00008978 + 0x140))(&DAT_00007de0,0,&DAT_0000c3a8);
  psVar5 = (short *)0x0;
  if (lVar4 < 0) {
    return lVar4;
  }
  FUN_000021d0(DAT_0000c3a8,(longlong *)&DAT_00007d80,local_res18);
  local_res8 = 0;
  lVar4 = FUN_00002184((longlong *)&DAT_00007d70);
  psVar9 = psVar5;
  if (((*(byte *)(lVar4 + 0x44) & 1) == 0) ||
     ((**(code **)(DAT_00008978 + 0x140))(&DAT_00007e50,0,&local_res8), local_res8 == 0)) {
LAB_00001a2f:
    lVar4 = (**(code **)(DAT_00008978 + 0x140))(&DAT_00007de0,0,&DAT_0000c3a8);
    if (-1 < lVar4) {
      FUN_000021d0(DAT_0000c3a8,(longlong *)&DAT_00007d80,(longlong *)&local_res10);
      piVar8 = *(int **)(local_res10 + 0x10);
      uVar2 = *(uint *)(local_res10 + 0xe);
      if (piVar8 != (int *)0x0) {
        if (*piVar8 == 0x54425624) {
          if ((uVar2 != 0) && (uVar2 < *(ushort *)(piVar8 + 6))) {
            *(short *)(piVar8 + 6) = (short)uVar2;
          }
          psVar7 = (short *)(local_res18[0] + 0x30);
          sVar1 = *psVar7;
          psVar9 = psVar7;
          while (sVar1 != 0) {
            psVar9 = psVar9 + 1;
            psVar5 = (short *)((longlong)psVar5 + 1);
            sVar1 = *psVar9;
          }
          uVar10 = (longlong)psVar5 * 2 + 2;
          if ((uVar10 != 0) && ((short *)(DAT_0000c388 + 100) != psVar7)) {
            FUN_00007c30((undefined8 *)(DAT_0000c388 + 100),(undefined8 *)psVar7,uVar10);
          }
          uVar10 = (ulonglong)*(ushort *)(piVar8 + 6);
          piVar6 = (int *)(DAT_0000c388 + 0x400);
          if (uVar10 == 0) {
            return 0;
          }
          if (piVar6 == piVar8) {
            return 0;
          }
          goto LAB_00001b7d;
        }
        (**(code **)(DAT_00008978 + 0x48))(piVar8);
      }
    }
  }
  else {
    local_res10 = (short *)&DAT_000c0000;
    if ((((_DAT_000c0000 != -0x55ab) ||
         (*(short *)((ulonglong)(_DAT_000c0018 + 0xc0000) + 4) != -0x7f7a)) &&
        (FUN_0000186c(&local_res10), local_res10 != (short *)0x0)) &&
       ((*local_res10 != -0x55ab ||
        (*(short *)((ulonglong)(ushort)local_res10[0xc] + 4 + (longlong)local_res10) != -0x7f7a))))
    {
      bVar3 = false;
    }
    psVar9 = local_res10;
    if ((local_res8 == 0) || (!bVar3)) goto LAB_00001a2f;
  }
  if ((psVar9 == (short *)0x0) ||
     (piVar8 = (int *)((ulonglong)(ushort)psVar9[0xd] + (longlong)psVar9), *piVar8 != 0x54425624)) {
    return -0x7ffffffffffffffd;
  }
  *(undefined1 *)(DAT_0000c388 + 0x38) = *(undefined1 *)((longlong)piVar8 + 0x4f);
  *(char *)(DAT_0000c388 + 0x39) = (char)piVar8[0x14];
  *(undefined1 *)(DAT_0000c388 + 0x3a) = *(undefined1 *)((longlong)piVar8 + 0x51);
  *(undefined1 *)(DAT_0000c388 + 0x3b) = *(undefined1 *)((longlong)piVar8 + 0x52);
  uVar10 = (ulonglong)*(ushort *)(piVar8 + 6);
  piVar6 = (int *)(DAT_0000c388 + 0x400);
  if (uVar10 == 0) {
    return 0;
  }
  if (piVar6 == piVar8) {
    return 0;
  }
LAB_00001b7d:
  FUN_00007c30((undefined8 *)piVar6,(undefined8 *)piVar8,uVar10);
  return 0;
}

