
longlong FUN_0000b10c(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 local_res18;
  uint local_res20 [2];
  
  uVar3 = 0;
  if (*(short *)(param_3 + 0x1a) == 0) {
LAB_0000b2ff:
    lVar2 = 0;
  }
  else {
    iVar4 = (uint)*(ushort *)(param_3 + 0x1a) << 2;
    while (lVar2 = (**(code **)(param_2 + 0x10))(param_2,2,0,iVar4,1,&local_res18), -1 < lVar2) {
      uVar1 = local_res18 & 0xff;
      if (uVar1 == 1) {
        local_res18 = local_res18 & 0xfefeffff;
        *(int *)(param_3 + 0x38) = iVar4;
        lVar2 = (**(code **)(param_2 + 0x18))(param_2,2,0,iVar4,1,&local_res18);
        if (lVar2 < 0) {
          return lVar2;
        }
        lVar2 = (**(code **)(param_2 + 0x10))(param_2,2,0,iVar4 + 4,1,local_res20);
        if (lVar2 < 0) {
          return lVar2;
        }
        local_res20[0] = local_res20[0] & 0xffffdffe;
        lVar2 = (**(code **)(param_2 + 0x18))(param_2,2,0,iVar4 + 4,1,local_res20);
LAB_0000b2e2:
        if (lVar2 < 0) {
          return lVar2;
        }
      }
      else if (uVar1 == 2) {
        if (local_res18._3_1_ == '\x02') {
          lVar2 = param_3 + 0x3c;
LAB_0000b1b4:
          lVar2 = (**(code **)(param_2 + 0x10))(param_2,2,0,iVar4,3,lVar2);
          goto LAB_0000b2e2;
        }
        if (local_res18._3_1_ == '\x03') {
          if (local_res18._2_1_ == '\0') {
            lVar2 = param_3 + 0x48;
            goto LAB_0000b1b4;
          }
          if ((((local_res18._2_1_ == '\x01') || (local_res18._2_1_ == '\x10')) ||
              (local_res18._2_1_ == ' ')) &&
             ((*(byte *)(param_3 + 0x1e8) != 0 && ((byte)uVar3 < *(byte *)(param_3 + 0x1e8))))) {
            lVar2 = (**(code **)(param_2 + 0x10))
                              (param_2,2,0,iVar4,3,*(longlong *)(param_3 + 0x58) + uVar3 * 0xc);
            if (lVar2 < 0) {
              return lVar2;
            }
            uVar3 = (ulonglong)(byte)((byte)uVar3 + 1);
          }
        }
      }
      else if (uVar1 == 10) {
        *(int *)(param_3 + 0x60) = iVar4;
      }
      if (local_res18._1_1_ == 0) goto LAB_0000b2ff;
      iVar4 = iVar4 + (uint)local_res18._1_1_ * 4;
    }
  }
  return lVar2;
}

