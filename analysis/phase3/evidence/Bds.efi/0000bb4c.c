
void FUN_0000bb4c(void)

{
  longlong lVar1;
  ulonglong uVar2;
  char *local_res8;
  longlong local_res10;
  ulonglong local_res18 [2];
  
  lVar1 = (**(code **)(DAT_00015c58 + 0x138))(2,&DAT_00012b60,0,local_res18,&local_res10);
  if (-1 < lVar1) {
    uVar2 = 0;
    if (local_res18[0] != 0) {
      do {
        lVar1 = (**(code **)(DAT_00015c58 + 0x98))
                          (*(undefined8 *)(local_res10 + uVar2 * 8),&DAT_000129e0,&local_res8);
        if (-1 < lVar1) {
          while( true ) {
            if ((*local_res8 == '\x7f') && (local_res8[1] == -1)) goto LAB_0000bc0d;
            if ((*local_res8 == '\x02') && (*(int *)(local_res8 + 4) == 0x50141d0)) break;
            local_res8 = local_res8 + *(ushort *)(local_res8 + 2);
          }
          (**(code **)(DAT_00015c58 + 0x108))(*(undefined8 *)(local_res10 + uVar2 * 8),0,0,1);
          FUN_00000610(local_res8);
        }
LAB_0000bc0d:
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_res18[0]);
    }
    (**(code **)(DAT_00015c58 + 0x48))(local_res10);
  }
  return;
}

