
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00001bc4(void)

{
  uint *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  ushort local_res8 [4];
  ushort local_res10;
  uint local_res18 [2];
  longlong *local_res20;
  longlong local_38;
  longlong local_30 [3];
  
  uVar3 = FUN_000022a0();
  lVar4 = (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d80,0,&local_38);
  if (-1 < lVar4) {
    FUN_00002204(local_38,(longlong *)&DAT_00007d20,local_30);
    (**(code **)(DAT_00008918 + 0x140))(&DAT_00007d70,0,&local_res20);
    lVar4 = (**(code **)(DAT_00008918 + 0x40))(10,0x2000);
    FUN_00007be0((undefined1 *)CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328),0x2000,0);
    *(uint *)*local_res20 = (uint)DAT_0000c328;
    if (_DAT_e0010000 != -1) {
      pcVar5 = (char *)CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328);
      if (pcVar5 != s_IntelGraphicsMem_00008070) {
        FUN_00007ba0((undefined8 *)pcVar5,(undefined8 *)s_IntelGraphicsMem_00008070,0x11);
        pcVar5 = (char *)CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328);
      }
      pcVar5[0x10] = '\b';
      pcVar5[0x11] = '\0';
      pcVar5[0x12] = '\0';
      pcVar5[0x13] = '\0';
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x14) = 0x2000000;
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x58) = 0x1f;
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x1ac) = 3;
      *(uint *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x60) =
           (uint)*(byte *)(local_30[0] + 0x28);
      if (((uint)uVar3 & 0xff) != 1) {
        puVar1 = (uint *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x60);
        *puVar1 = *puVar1 | 2;
      }
      lVar7 = 0x14;
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x310) = 0xff;
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x314) = 0x80000006;
      *(uint *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x39e) =
           (*(byte *)(*local_res20 + 4) & 0x1f) * 2;
      lVar6 = 0x31c;
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x318) = 0x80000064;
      do {
        *(undefined2 *)(lVar6 + CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328)) =
             *(undefined2 *)(local_30[0] + -0x2c4 + lVar6);
        lVar6 = lVar6 + 2;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x3a6) = 0;
      if (-1 < lVar4) {
        *(undefined4 *)(CONCAT44(DAT_0000c328._4_4_,(uint)DAT_0000c328) + 0x3a6) =
             *(undefined4 *)(local_30[0] + 0x2c);
      }
      _DAT_e00100fc = (uint)DAT_0000c328;
      _DAT_e00100e8 = _DAT_e00100e8 & 0xfffffffe | 0x8000;
      local_res18[0] = (uint)DAT_0000c328;
      FUN_0000226c(2,&DAT_e00100fc,1,local_res18);
      local_res18[0] = _DAT_e00100e8;
      FUN_0000226c(2,&DAT_e00100e8,1,local_res18);
      if (_DAT_e00fa000 != -1) {
        local_res10 = _DAT_e00fa040 & 0xfffc;
      }
      FUN_00007ad8(0xef,0x2778,2,(undefined4 *)local_res8);
      out((local_res8[0] & 0xffe0) + 4,0x200);
      out(local_res10 + 0x8c,0x40);
      uVar2 = in(local_res10 + 0x9c);
      out(local_res10 + 0x9c,uVar2 | 0x40);
      local_30[1] = 0;
      (**(code **)(DAT_00008918 + 0x148))(local_30 + 1,&DAT_00007dd0,&DAT_0000c328,0);
    }
    lVar4 = 0;
  }
  return lVar4;
}

