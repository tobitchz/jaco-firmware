
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_000197c0(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 local_res10 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  lVar5 = *(longlong *)(param_2 + 0x60);
  DAT_00034a30 = *(longlong *)(param_2 + 0x58);
  _DAT_00034a08 = param_2;
  DAT_00034a10 = lVar5;
  uVar2 = (**(code **)(lVar5 + 0x140))(0x310,0,&DAT_00034a28);
  if (uVar2 == 0) {
    uVar2 = (**(code **)(DAT_00034a10 + 0x140))(800,0,&DAT_00034a18);
    if (uVar2 == 0) {
      uVar2 = (**(code **)(DAT_00034a10 + 0x140))(0x2f0,0,&DAT_00034a00);
      if (uVar2 == 0) {
        puVar4 = &DAT_00034a20;
        uVar2 = (**(code **)(DAT_00034a10 + 0x140))(0x330,0);
        if (uVar2 == 0) {
          local_38 = 0x45d6b27a2f042591;
          uStack_30 = 0x1bd46c53f0c7f9a8;
          local_res10[0] = 0x19;
          uVar2 = FUN_00018eb4((undefined4 *)&local_38,local_res10);
          if (uVar2 == 0) {
            uVar2 = FUN_00019134();
            if (uVar2 == 0) {
              DAT_0003ebe0 = 0;
              DAT_0003ec28 = 0;
              _DAT_0003ee00 = FUN_000332a8;
              _DAT_0003ee08 = FUN_00033974;
              _DAT_0003edb8 = &LAB_0002fcc0;
              _DAT_0003edc0 = FUN_0002fd54;
              _DAT_0003edc8 = FUN_000305f4;
              _DAT_0003edd0 = FUN_00030e54;
              _DAT_0003edd8 = FUN_00031790;
              _DAT_0003ede0 = FUN_00031f88;
              _DAT_0003ede8 = &LAB_00032bac;
              _DAT_0003edf0 = FUN_00032cd4;
              _DAT_0003edf8 = &LAB_00032d24;
              _DAT_0003eca8 = &LAB_00021fa4;
              _DAT_0003ecb0 = &LAB_000224c4;
              _DAT_0003ecb8 = &LAB_000232e0;
              _DAT_0003ecc0 = &LAB_00023364;
              _DAT_0003ecc8 = FUN_000237c8;
              _DAT_0003ecd0 = &LAB_00023884;
              _DAT_0003ecd8 = &LAB_00023a6c;
              _DAT_0003ece0 = &LAB_000244d8;
              _DAT_0003ece8 = FUN_00024a2c;
              _DAT_0003ecf0 = &LAB_000252d4;
              _DAT_0003ecf8 = &LAB_00025d5c;
              _DAT_0003ed00 = FUN_0002603c;
              _DAT_0003ed08 = &LAB_00026248;
              _DAT_0003ed10 = &LAB_00026374;
              _DAT_0003ed18 = &LAB_000264e0;
              _DAT_0003ed20 = &LAB_00026ddc;
              _DAT_0003ed28 = &LAB_00026ec8;
              _DAT_0003ed30 = &LAB_00027390;
              _DAT_0003ed38 = &LAB_0002753c;
              _DAT_0003ed40 = &LAB_00027ca8;
              _DAT_0003ed48 = FUN_00027df0;
              _DAT_0003ed50 = &LAB_0002861c;
              _DAT_0003ed58 = &LAB_000288dc;
              _DAT_0003ed60 = FUN_00028cb4;
              _DAT_0003ed68 = FUN_0002cdd8;
              _DAT_0003ed70 = &LAB_0002cfb4;
              _DAT_0003ed78 = FUN_0002d448;
              _DAT_0003ed80 = &LAB_0002e158;
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              _DAT_0003ed88 = FUN_0002e1c0;
              _DAT_0003ed90 = &LAB_0002e400;
              _DAT_0003ed98 = &LAB_0002e900;
              _DAT_0003eda0 = FUN_0002f3b0;
              local_38 = 0x40f3c9fa5a32b6ff;
              _DAT_0003eda8 = &LAB_00021dfc;
              _DAT_0003edb0 = &LAB_0002f458;
              uStack_30 = 0xc4bf1c1165779036;
              _DAT_0003ee10 = FUN_0002f464;
              _DAT_0003ee18 = FUN_0002f644;
              _DAT_0003ee20 = FUN_0002f75c;
              _DAT_0003ee28 = &LAB_0002f7b0;
              _DAT_0003ee30 = &LAB_0002f7f4;
              _DAT_0003ee38 = &LAB_0002fa94;
              _DAT_0003ec90 = &LAB_000196b8;
              _DAT_0003eca0 = param_1;
              (**(code **)(DAT_00034a30 + 0x58))
                        (L"CBUI_DLG_COMPONENT_VSTR",&local_38,2,0x18,&local_28);
              (**(code **)(DAT_00034a10 + 0x148))
                        (&DAT_0003eca0,0x2d0,&DAT_0003eca0,0x2e0,&DAT_0003ec90,0);
              return 0;
            }
            pwVar3 = L"InitCbuiVariable : %r\r\n";
          }
          else {
            pwVar3 = L"InitBootDeviceIconPointer : %r\r\n";
          }
        }
        else {
          pwVar3 = L"LocateDispatcherProtocol : %r\r\n";
        }
        FUN_000349c8((byte *)pwVar3,uVar2,puVar4,lVar5);
        return uVar2;
      }
      uVar1 = 0x42;
    }
    else {
      uVar1 = 0x41;
    }
  }
  else {
    uVar1 = 0x40;
  }
  out(0x80,uVar1);
  (**(code **)(DAT_00034a10 + 0xf8))(1500000);
  return uVar2;
}

