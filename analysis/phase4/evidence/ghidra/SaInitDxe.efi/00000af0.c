
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00000af0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined1 local_res20 [8];
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [6];
  
  local_res8 = param_1;
  FUN_00007be0(1,&local_38,&local_34,&local_30,&local_2c);
  FUN_00007be0(1,local_28,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  (**(code **)(DAT_00008978 + 0x140))(&DAT_00007de0,0,&DAT_0000c3a8);
  (**(code **)(DAT_00008978 + 0x40))(10,0x1f7,&DAT_0000c3a0);
  FUN_00007c10(DAT_0000c3a0,0x1f7);
  *(undefined4 *)((longlong)DAT_0000c3a0 + 0xb6) = 0xe0000000;
  *(undefined4 *)((longlong)DAT_0000c3a0 + 0xe7) = local_28[0];
  if (DAT_0000c398 != 0) {
    *(undefined1 *)((longlong)DAT_0000c3a0 + 0x86) = *(undefined1 *)(DAT_0000c398 + 0x6f);
  }
  (**(code **)(DAT_00008978 + 0x148))(&local_res8,&DAT_00007dd0,&DAT_0000c3a0,0);
  FUN_000021d0(DAT_0000c3a8,(longlong *)&DAT_00007d30,&local_res18);
  FUN_0000226c();
  lVar2 = DAT_0000c398;
  uVar1 = rdmsr(0xe2);
  *(byte *)((longlong)DAT_0000c3a0 + 0xd5) = (byte)uVar1 & 0xf;
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xd6) = 0;
  if (lVar2 != 0) {
    *(undefined1 *)((longlong)DAT_0000c3a0 + 0xd2) = *(undefined1 *)(lVar2 + 0x7d);
    *(undefined1 *)((longlong)DAT_0000c3a0 + 0xd3) = *(undefined1 *)(lVar2 + 0x7e);
    *(undefined1 *)((longlong)DAT_0000c3a0 + 0xd4) = *(undefined1 *)(lVar2 + 0x7f);
  }
  *(undefined1 *)(DAT_0000c3a0 + 0x19) = *(undefined1 *)(local_res18 + 0x41);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xc9) = *(undefined1 *)(local_res18 + 0x40);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xca) = *(undefined1 *)(local_res18 + 0x49);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xcb) = *(undefined1 *)(local_res18 + 0x48);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xcc) = *(undefined1 *)(local_res18 + 0x51);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xcd) = *(undefined1 *)(local_res18 + 0x50);
  *(undefined2 *)((longlong)DAT_0000c3a0 + 0xce) = 0x846;
  *(undefined2 *)(DAT_0000c3a0 + 0x1a) = 0x846;
  uVar3 = _DAT_e0000048 & 0xfffffffe;
  FUN_000021d0(DAT_0000c3a8,(longlong *)&DAT_00007d80,&local_res10);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0x81) = *(undefined1 *)(local_res10 + 0x29);
  *(byte *)((longlong)DAT_0000c3a0 + 5) = (byte)_DAT_e0000054 >> 4 & 1;
  *(undefined1 *)(DAT_0000c3a0 + 0x10) = 100;
  *(undefined1 *)((longlong)DAT_0000c3a0 + 6) = *(undefined1 *)(local_res10 + 0x2b);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 7) = *(undefined1 *)(local_res10 + 0x50);
  *(undefined1 *)(DAT_0000c3a0 + 1) = *(undefined1 *)(local_res10 + 0x51);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xb) = *(undefined1 *)(local_res10 + 0x56);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xc) = 0;
  DAT_0000c390 = 0;
  *(byte *)((longlong)DAT_0000c3a0 + 0xd) = *(byte *)(ulonglong)(uVar3 + 0xc0f) & 7;
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0xe) = 0;
  *(undefined1 *)((longlong)DAT_0000c3a0 + 4) = *(undefined1 *)(local_res10 + 0x57);
  *(undefined1 *)((longlong)DAT_0000c3a0 + 0x87) = 0;
  DAT_0000c380 = 0;
  DAT_0000c380 = FUN_00002184((longlong *)&DAT_00007d00);
  if (DAT_0000c380 != 0) {
    DAT_0000c390 = *(undefined1 *)(DAT_0000c380 + 0x7a);
  }
  FUN_00001b90();
  (**(code **)(DAT_00008978 + 0x170))(0x200,8,0xaac,0,&DAT_00007d60,local_res20);
  FUN_00000700();
  if (((((local_38 & 0xfff0ff0) == 0x506e0) || ((local_38 & 0xfff0ff0) == 0x906e0)) &&
      ((DAT_e0000002 & 6) != 4)) && (_DAT_e0008002 != -1)) {
    FUN_000008f8();
  }
  return 0;
}

