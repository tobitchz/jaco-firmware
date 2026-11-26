
undefined4 FUN_10004190(short param_1,short param_2,short param_3)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_24;
  undefined4 local_18;
  
  iVar2 = param_1 * 0x4000;
  iVar3 = (int)param_2;
  uVar4 = FUN_10004140(iVar2 + param_3 * 0x5b68);
  uVar5 = FUN_10004140(iVar2 + param_3 * -0x2db4 + iVar3 * -0x1606);
  local_24 = (undefined1)uVar5;
  local_18._2_2_ = (undefined2)uVar4;
  uVar1 = CONCAT21(local_18._2_2_,local_24);
  uVar4 = FUN_10004140(iVar2 + iVar3 * 0x1606 + iVar3 * 0x5818 + (iVar3 * 0x1606 >> 3));
  local_24 = (undefined1)uVar4;
  local_18 = CONCAT31(uVar1,local_24);
  return local_18;
}

