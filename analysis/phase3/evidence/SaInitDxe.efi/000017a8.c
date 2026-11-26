
undefined8 FUN_000017a8(void)

{
  ulonglong uVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_res8;
  longlong local_res10;
  short *local_res18;
  longlong local_res20;
  
  lVar4 = 0;
  local_res10 = 0;
  local_res18 = (short *)0x0;
  local_res8 = 0;
  (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d80,0,&DAT_0000c348);
  FUN_00002204(DAT_0000c348,(longlong *)&DAT_00007d20,&local_res20);
  lVar3 = FUN_000021b8((longlong *)&DAT_00007d10);
  if ((*(byte *)(lVar3 + 0x44) & 1) != 0) {
    (**(code **)(DAT_00008918 + 0x140))(&DAT_00007df0,0,&local_res8);
  }
  local_res8 = 0;
  lVar3 = (**(code **)(DAT_00008918 + 0x140))(0x7e00,0,&local_res10);
  if ((-1 < lVar3) &&
     (lVar3 = (**(code **)(local_res10 + 8))(local_res10,s_en_US_00008064,&local_res18), -1 < lVar3)
     ) {
    sVar2 = *local_res18;
    while (sVar2 != 0) {
      lVar4 = lVar4 + 1;
      sVar2 = local_res18[lVar4];
    }
    uVar1 = lVar4 * 2 + 2;
    if ((uVar1 != 0) && ((short *)(local_res20 + 0x30) != local_res18)) {
      FUN_00007ba0((undefined8 *)(local_res20 + 0x30),(undefined8 *)local_res18,uVar1);
    }
  }
  return 0;
}

