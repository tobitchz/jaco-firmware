
void Bds_CollectBootDevices(void)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ulonglong uVar4;
  ushort uVar5;
  ushort local_res8 [4];
  longlong local_res10;
  ulonglong local_res18;
  longlong local_res20;
  longlong local_28;
  longlong local_20;
  undefined1 local_18 [16];
  
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_00012980,0,local_res8,&local_res10);
  uVar4 = 0;
  if (-1 < lVar1) {
    FUN_00003f68(&local_res10,(ulonglong *)local_res8);
  }
  lVar1 = (**(code **)(DAT_00015df0 + 0x138))(2,&DAT_000129d0,0,&local_res18,&local_res20);
  if (-1 < lVar1) {
    FUN_00003f68(&local_res20,&local_res18);
  }
  lVar1 = (**(code **)(DAT_00015df0 + 0x140))(&DAT_000129f0,0,&local_28);
  if (-1 < lVar1) {
    (**(code **)(local_28 + 0x30))(local_28,&local_res10,local_18,local_res8,&local_20);
    uVar5 = local_res8[0];
    while (uVar3 = (ushort)uVar4, uVar3 < uVar5) {
      psVar2 = (short *)(uVar4 * 0x45 + local_20);
      if (*psVar2 != -1) {
        FUN_00003808(&DAT_00018820,*(undefined8 *)((longlong)psVar2 + 0x3d),uVar3,psVar2);
        uVar5 = local_res8[0];
      }
      uVar4 = (ulonglong)(ushort)(uVar3 + 1);
    }
  }
  return;
}

