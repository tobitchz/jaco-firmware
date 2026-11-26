
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00001c9c(undefined8 param_1,uint param_2,uint param_3,uint param_4,undefined8 *param_5,
            ushort *param_6)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  uint *local_18 [2];
  
  if (_DAT_00004f78 == (undefined8 *)0x0) {
    uVar1 = 0xa000000000000002;
  }
  else if ((byte)param_2 == 3) {
    uVar1 = 0;
  }
  else if ((byte)param_2 < 4) {
    if (param_6 == (ushort *)0x0) {
      iVar2 = 0x30;
    }
    else {
      iVar2 = param_6[1] + 0x1c + (uint)*param_6;
    }
    (**(code **)(DAT_00005030 + 0x40))(4,iVar2,local_18);
    *local_18[0] = param_2;
    local_18[0][1] = param_3;
    local_18[0][2] = param_4;
    uVar1 = _DAT_00004998;
    uVar3 = uRam00000000000049a0;
    if (param_5 != (undefined8 *)0x0) {
      uVar1 = *param_5;
      uVar3 = param_5[1];
    }
    *(undefined8 *)(local_18[0] + 3) = uVar1;
    *(undefined8 *)(local_18[0] + 5) = uVar3;
    if (param_6 == (ushort *)0x0) {
      (**(code **)(DAT_00005030 + 0x168))(local_18[0] + 7,0x14,0);
    }
    else {
      (**(code **)(DAT_00005030 + 0x160))(local_18[0] + 7,param_6,(uint)param_6[1] + (uint)*param_6)
      ;
    }
    uVar1 = (*(code *)*_DAT_00004f78)
                      (_DAT_00004f78,&DAT_000049a8,&DAT_00004030,
                       s_Status_Code_000045a8[(ulonglong)(param_2 & 0xff) + 0xb],local_18[0],iVar2);
    (**(code **)(DAT_00005030 + 0x48))(local_18[0]);
  }
  else {
    uVar1 = 0x8000000000000002;
  }
  return uVar1;
}

