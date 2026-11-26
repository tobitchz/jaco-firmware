
longlong FUN_00001ebc(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_res8;
  longlong local_res10;
  ulonglong local_res18;
  longlong local_res20;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [11];
  char local_4d;
  
  local_res10 = 0;
  local_70 = 0;
  local_78 = 0;
  *(uint *)(DAT_0000c328 + 0x60) = *(uint *)(DAT_0000c328 + 0x60) | 0x100;
  *(uint *)(DAT_0000c328 + 0x60) = *(uint *)(DAT_0000c328 + 0x60) & 0xffffff7f;
  lVar1 = (**(code **)(DAT_00008918 + 0x138))(2,&DAT_00007dc0,0,&local_res18,&local_res20);
  if ((-1 < lVar1) && (uVar2 = 0, local_res18 != 0)) {
    do {
      lVar1 = (**(code **)(DAT_00008918 + 0x98))
                        (*(undefined8 *)(local_res20 + uVar2 * 8),&DAT_00007dc0,&local_res8);
      if (((-1 < lVar1) &&
          (((lVar1 = (**(code **)(local_res8 + 0x30))(local_res8,2,0,0x10,local_58), -1 < lVar1 &&
            (local_4d == '\x03')) &&
           (lVar1 = (**(code **)(local_res8 + 0x70))
                              (local_res8,local_68,&local_res10,&local_70,&local_78), -1 < lVar1))))
         && (local_res10 != 0)) {
        *(uint *)(DAT_0000c328 + 0x60) = *(uint *)(DAT_0000c328 + 0x60) | 0x80;
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_res18);
  }
  if (local_res20 != 0) {
    (**(code **)(DAT_00008918 + 0x48))();
  }
  return lVar1;
}

