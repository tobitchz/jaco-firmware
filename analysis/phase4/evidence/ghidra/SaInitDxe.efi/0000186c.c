
undefined8 FUN_0000186c(undefined8 *param_1)

{
  ushort uVar1;
  short *psVar2;
  ulonglong uVar3;
  ulonglong local_res10;
  longlong local_res18;
  longlong local_res20;
  
  (**(code **)(DAT_00008978 + 0x138))(2,&DAT_00007e20,0,&local_res10,&local_res18);
  uVar3 = 0;
  if (local_res10 != 0) {
    do {
      (**(code **)(DAT_00008978 + 0x98))
                (*(undefined8 *)(local_res18 + uVar3 * 8),&DAT_00007e20,&local_res20);
      psVar2 = *(short **)(local_res20 + 0x98);
      if ((((psVar2 != (short *)0x0) && (uVar1 = psVar2[0xc], *psVar2 == -0x55ab)) &&
          (*(short *)((longlong)psVar2 + (ulonglong)uVar1 + 4) == -0x7f7a)) &&
         (((*(char *)((longlong)psVar2 + (ulonglong)uVar1 + 0xd) == '\0' &&
           (*(char *)((longlong)psVar2 + (ulonglong)uVar1 + 0xe) == '\0')) &&
          (*(char *)((longlong)psVar2 + (ulonglong)uVar1 + 0xf) == '\x03')))) {
        *param_1 = psVar2;
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_res10);
  }
  (**(code **)(DAT_00008978 + 0x48))(local_res18);
  return 0x8000000000000003;
}

