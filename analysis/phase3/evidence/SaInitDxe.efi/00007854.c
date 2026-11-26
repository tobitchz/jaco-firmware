
undefined8
FUN_00007854(undefined8 param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  byte bVar8;
  byte local_res10 [8];
  longlong local_38 [2];
  
  lVar1 = DAT_000089a0;
  if (((param_2 - 0xc0000 < 0x40000) && (param_3 < 0x40001)) &&
     (uVar7 = (param_2 - 1) + param_3, uVar7 < 0x100000)) {
    uVar3 = (ulonglong)(param_2 - 0xc0000 >> 0xe);
    uVar2 = 1;
    uVar4 = param_2 & 0xffffc000;
    for (uVar5 = uVar4; uVar5 <= uVar7; uVar5 = uVar5 + 0x4000) {
      if (0xf < (byte)uVar3) goto LAB_00007a07;
      if ((param_4 == 1) || (param_4 == 2)) {
        bVar8 = (&DAT_00008020)[uVar3 & 0xff];
      }
      else if (param_4 == 0) {
        bVar8 = (&DAT_00008030)[uVar3 & 0xff];
      }
      else {
        bVar8 = (&DAT_00008950)[uVar3 & 0xff];
      }
      uVar6 = (ulonglong)(byte)(&DAT_00008050)[uVar3 & 0xff];
      if (0xff < uVar6) {
        uVar6 = uVar6 << 0x20;
      }
      (**(code **)(lVar1 + 0x38))(lVar1,0,uVar6,1,local_res10);
      local_res10[0] = (&DAT_00008040)[uVar3 & 0xff] & local_res10[0] | bVar8;
      (**(code **)(lVar1 + 0x40))(lVar1,0,uVar6,1,local_res10);
      uVar3 = (ulonglong)(byte)((byte)uVar3 + 1);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0x4000;
    }
    if (param_4 == 0) {
      uVar2 = 4;
    }
    else if ((param_4 == 1) || (param_4 == 2)) {
      uVar2 = 0x1000;
    }
    (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d90,0,local_38);
    (**(code **)(local_38[0] + 0x38))(local_38[0],uVar4,uVar5 - uVar4,uVar2);
    uVar2 = 0;
  }
  else {
LAB_00007a07:
    uVar2 = 0x8000000000000002;
  }
  return uVar2;
}

