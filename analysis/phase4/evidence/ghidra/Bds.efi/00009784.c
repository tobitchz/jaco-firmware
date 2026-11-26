
void FUN_00009784(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined **ppuVar3;
  ushort *puVar4;
  longlong local_res8;
  longlong local_res18;
  longlong local_res20;
  ushort local_38 [16];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar4 = (ushort *)(param_1 + 0x28);
    do {
      if ((*(longlong *)(puVar4 + -4) != 0) &&
         (uVar1 = FUN_00008ba0(*(longlong *)(puVar4 + -4)), uVar1 != 0)) {
        local_res8 = 0;
        local_res18 = 0;
        lVar2 = (**(code **)(DAT_000178a8 + 0x98))(uVar1,&DAT_000143b0,&local_res8);
        if ((-1 < lVar2) &&
           (lVar2 = (**(code **)(local_res8 + 8))(local_res8,&local_res18), -1 < lVar2)) {
          uVar1 = 0;
          if (PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8 != (undefined *)0x0) {
            ppuVar3 = &PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8;
            do {
              param_4 = 1;
              lVar2 = (**(code **)(local_res18 + 8))(local_res18,&local_res20,*ppuVar3,1,0);
              if (-1 < lVar2) {
                (**(code **)(local_res20 + 0x10))(local_res20);
                goto LAB_000098a3;
              }
              uVar1 = (ulonglong)(byte)((char)uVar1 + 1);
              ppuVar3 = &PTR_u__EFI_BOOT_BOOTX64_EFI_00014be8 + uVar1;
            } while (*ppuVar3 != (undefined *)0x0);
          }
          FUN_00006d10(local_38,(ushort *)u_Boot_04X_00016010,(ulonglong)*puVar4,param_4);
          param_4 = 0;
          (**(code **)(DAT_000178b0 + 0x58))(local_38,&DAT_00015c40,7,0,0);
          *(undefined1 *)(puVar4 + -0x14) = 1;
        }
      }
LAB_000098a3:
      puVar4 = puVar4 + 0x18;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

