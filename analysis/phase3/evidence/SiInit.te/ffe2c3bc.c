
longlong FUN_ffe2c3bc(char param_1)

{
  ulonglong uVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  undefined8 *unaff_ESI;
  short sVar4;
  
  sVar4 = *(short *)(*(int *)(in_EAX + 0x14) + 0xa0) + 0x30;
  if (param_1 == '\x01') {
    uVar1 = rdmsr(0x19b);
    *(int *)unaff_ESI = (int)uVar1;
    *(int *)((int)unaff_ESI + 4) = (int)(uVar1 >> 0x20);
    wrmsr(0x19b,uVar1 & 0xffffffffff7f7fe8);
    uVar3 = CONCAT22((short)(uVar1 >> 0x30),sVar4);
    uVar2 = in(sVar4);
    *(undefined4 *)((int)unaff_ESI + 0xc) = 0;
    *(uint *)(unaff_ESI + 1) = uVar2;
    out(sVar4,uVar2 & 1);
  }
  else {
    out(sVar4,*(undefined4 *)(unaff_ESI + 1));
    uVar3 = *(uint *)((int)unaff_ESI + 4);
    wrmsr(0x19b,*unaff_ESI);
  }
  return (ulonglong)uVar3 << 0x20;
}

