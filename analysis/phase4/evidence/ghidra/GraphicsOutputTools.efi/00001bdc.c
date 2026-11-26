
longlong FUN_00001bdc(byte param_1,undefined8 param_2,longlong *param_3,uint *param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38 [2];
  longlong local_30;
  int *local_28;
  ulonglong local_20;
  int *local_18 [2];
  
  local_48[0] = 0x19;
  local_18[0] = (int *)0x0;
  local_20 = 0;
  local_3c = 0;
  local_28 = (int *)0x0;
  local_38[0] = 0;
  local_30 = 0;
  local_40 = 0;
  local_44 = 0;
  FUN_00000404(&DAT_00002c20,param_1,(longlong *)local_18,&local_20,param_2,local_48);
  piVar2 = local_18[0];
  uVar6 = local_20;
  uVar3 = FUN_00000680(&DAT_00002c20,local_18[0],local_20);
  if ((uVar3 & 0xff) == 0) {
    lVar4 = FUN_0000093c(&DAT_00002c20,piVar2,uVar6,&local_30,local_38,&local_44,&local_40);
    if (lVar4 != 0) {
      return lVar4;
    }
    *param_3 = local_30;
    *param_5 = local_44;
    *param_4 = local_40;
    piVar1 = piVar2;
  }
  else {
    if (((uint)uVar3 & 0xff) != 1) {
      return -0x7ffffffffffffffd;
    }
    lVar4 = FUN_00000844(&DAT_00002c20,piVar2,(int)uVar6,&local_28,local_38,&local_44,&local_40,
                         &local_3c);
    if (lVar4 != 0) {
      return lVar4;
    }
    if (local_40 + 0x10 <= local_3c) {
      iVar5 = 0x10 - (local_40 & 0xf);
      if (iVar5 == 0x10) {
        iVar5 = 0;
      }
      local_3c = local_40 + iVar5;
    }
    lVar4 = FUN_00000b04(&DAT_00002c20,&local_30,(ulonglong)local_40,(ulonglong)local_44,
                         (ulonglong)local_3c,(longlong)local_28);
    if (lVar4 != 0) {
      return lVar4;
    }
    *param_3 = local_30;
    *param_5 = local_44;
    *param_4 = local_40;
    piVar1 = local_28;
    if (piVar2 != (int *)0x0) {
      (**(code **)(DAT_00002e78 + 0x48))(piVar2);
      piVar1 = local_28;
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(DAT_00002e78 + 0x48))(piVar1);
  }
  return 0;
}

