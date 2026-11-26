
ulonglong FUN_0000b7f4(ulonglong param_1,longlong param_2,longlong param_3,char param_4)

{
  ulonglong in_RAX;
  longlong lVar1;
  ulonglong uVar2;
  char local_res8 [8];
  longlong local_48;
  longlong local_40;
  undefined1 local_38 [8];
  ulonglong local_30;
  undefined1 local_28 [16];
  
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      in_RAX = (**(code **)(DAT_00015c58 + 0x98))
                         (*(undefined8 *)(param_2 + uVar2 * 8),&DAT_000129a0,&local_48);
      if (((((-1 < (longlong)in_RAX) &&
            (in_RAX = (**(code **)(local_48 + 0x30))(local_48,0,0xb,1,local_res8),
            -1 < (longlong)in_RAX)) && (local_res8[0] == '\x03')) &&
          (in_RAX = (**(code **)(DAT_00015c58 + 0x98))
                              (*(undefined8 *)(param_2 + uVar2 * 8),&DAT_000129e0,local_28),
          -1 < (longlong)in_RAX)) &&
         ((((in_RAX = (**(code **)(local_48 + 0x78))(local_48,0,0,&local_30), (longlong)in_RAX < 0
            || ((local_30 >> 0xd & 1) == 0)) || (param_4 == '\0')) &&
          (in_RAX = (**(code **)(local_48 + 0x78))(local_48,4,0,local_38), -1 < (longlong)in_RAX))))
      {
        lVar1 = (**(code **)(local_48 + 0x78))(local_48,2,local_38._0_4_ & 0x718);
        if ((-1 < lVar1) &&
           (lVar1 = (**(code **)(param_3 + 0x10))
                              (param_3,*(undefined8 *)(param_2 + uVar2 * 8),0,0,&local_40),
           -1 < lVar1)) {
          if (local_40 == 2) {
            lVar1 = (**(code **)(param_3 + 0x18))
                              (param_3,*(undefined8 *)(param_2 + uVar2 * 8),0,&local_40,0,0,0,0);
          }
          if (-1 < lVar1) {
            return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
          }
        }
        in_RAX = 0;
        if (local_48 != 0) {
          in_RAX = (**(code **)(local_48 + 0x78))(local_48,3,local_38._0_4_ & 0x700 | 0x18);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  return in_RAX & 0xffffffffffffff00;
}

