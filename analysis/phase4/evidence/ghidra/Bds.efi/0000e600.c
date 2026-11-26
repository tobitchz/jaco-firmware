
longlong FUN_0000e600(void)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte bVar6;
  short sVar7;
  ushort local_res8 [4];
  undefined1 local_res10 [8];
  longlong local_res18;
  longlong local_res20;
  undefined1 local_38 [8];
  undefined1 local_30 [16];
  
  (**(code **)(DAT_000176f8 + 0x18))(0x1f);
  (**(code **)(DAT_000176f8 + 0x20))(4);
  lVar1 = (**(code **)(DAT_000176f8 + 0x140))(&DAT_000143d0,0,&local_res20);
  if (-1 < lVar1) {
    (**(code **)(local_res20 + 0x30))(local_res20,local_res10,local_38,local_res8,&local_res18);
    uVar5 = 0;
    sVar7 = 0;
    if (local_res8[0] != 0) {
      do {
        lVar2 = uVar5 * 0x45;
        if (*(ushort *)(lVar2 + local_res18) < 0xfffc) {
          *(short *)(lVar2 + local_res18) = *(short *)(lVar2 + local_res18) + 1;
        }
        else if (*(short *)(lVar2 + local_res18) != -1) {
          *(undefined2 *)(lVar2 + local_res18) = 0xfffc;
        }
        bVar6 = (char)uVar5 + 1;
        uVar5 = (ulonglong)bVar6;
      } while (bVar6 < local_res8[0]);
    }
    uVar5 = 0;
    if (local_res8[0] != 0) {
      do {
        if (*(int *)(uVar5 * 0x45 + 0x3d + local_res18) == (int)DAT_00017848) break;
        if ((int)uVar5 == local_res8[0] - 1) {
          return lVar1;
        }
        bVar6 = (char)uVar5 + 1;
        uVar5 = (ulonglong)bVar6;
      } while (bVar6 < local_res8[0]);
    }
    if (*(char *)(DAT_000178e0 + 0x1e) != '\0') {
      uVar4 = 0;
      do {
        bVar6 = *(byte *)(uVar4 + (ulonglong)*(ushort *)(uVar5 * 0x45 + 0x1e + local_res18) * 0x10 +
                                  (ulonglong)*(ushort *)(uVar5 * 0x45 + 0x1c + local_res18));
        if (bVar6 == 0) break;
        bVar3 = (char)uVar4 + 1;
        uVar4 = (ulonglong)bVar3;
        sVar7 = sVar7 + (ushort)bVar6;
      } while (bVar3 < 0x32);
      if (sVar7 != *(short *)(DAT_000178e0 + 4)) {
        return -0x7ffffffffffffff9;
      }
    }
    *(undefined2 *)(uVar5 * 0x45 + local_res18) = 0;
    lVar1 = (**(code **)(DAT_000178a8 + 0x170))(0x200,0x10,FUN_0000f5c8,0,&DAT_000153e8,local_30);
    if (-1 < lVar1) {
      FUN_00000adc(-1);
      DAT_0001775d = 1;
      FUN_0000ebf8();
      (**(code **)(local_res20 + 0x20))(local_res20,0,0,0);
    }
  }
  return lVar1;
}

