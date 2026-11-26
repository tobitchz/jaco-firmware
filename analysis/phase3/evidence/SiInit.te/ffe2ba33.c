
undefined8 FUN_ffe2ba33(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_90 [80];
  undefined1 local_40 [52];
  int local_c [2];
  
  out(0x80,0xe02);
  iVar2 = FUN_ffe2bb61(local_40);
  if (iVar2 < 0) {
    uVar3 = 0xe82;
    goto LAB_ffe2bb5c;
  }
  cVar1 = FUN_ffe3d1c5();
  if (cVar1 == '\0') {
    iVar2 = FUN_ffe2b53d(4,0x6c,local_c);
    if (iVar2 < 0) {
      uVar3 = 0xea2;
      goto LAB_ffe2bb5c;
    }
    *(undefined4 *)(local_c[0] + 8) = DAT_ffe45788;
    *(undefined4 *)(local_c[0] + 0xc) = DAT_ffe4578c;
    *(undefined4 *)(local_c[0] + 0x10) = DAT_ffe45790;
    *(undefined4 *)(local_c[0] + 0x14) = DAT_ffe45794;
    *(undefined1 *)(local_c[0] + 0x18) = 1;
    FUN_ffe2b39c(local_90,0x50);
    if ((*(char *)(local_c[0] + 0x28) == '\0') &&
       (iVar2 = FUN_ffe3d22a(local_c[0] + 0x24), -1 < iVar2)) {
      *(undefined1 *)(local_c[0] + 0x28) = 1;
    }
    if ((*(char *)(local_c[0] + 0x30) == '\0') &&
       (iVar2 = FUN_ffe3d2c4(local_c[0] + 0x2c), -1 < iVar2)) {
      *(undefined1 *)(local_c[0] + 0x30) = 1;
    }
    if ((*(char *)(local_c[0] + 0x38) == '\0') &&
       (iVar2 = FUN_ffe3d33f(local_c[0] + 0x34), -1 < iVar2)) {
      *(undefined1 *)(local_c[0] + 0x38) = 1;
    }
    FUN_ffe44a58(&DAT_ffe4a845,local_40,0x34);
    iVar2 = FUN_ffe2b4ea(&DAT_ffe4a87c);
    if (iVar2 < 0) {
      uVar3 = 0xec2;
      goto LAB_ffe2bb5c;
    }
    *param_1 = local_c[0];
  }
  uVar3 = 0xe22;
LAB_ffe2bb5c:
  out(0x80,uVar3);
  return CONCAT44(0x80,uVar3);
}

