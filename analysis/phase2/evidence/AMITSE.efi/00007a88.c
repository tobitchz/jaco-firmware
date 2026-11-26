
longlong FUN_00007a88(void)

{
  undefined *puVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  local_res18 = 0;
  local_res20 = 0;
  local_28 = 0x2a534210;
  local_20 = 0xae;
  local_24 = 0x9280;
  local_1f = 0x79;
  local_1e = 0xca;
  local_1d = 0xda;
  local_1c = 1;
  local_22 = 0x41d8;
  local_1b = 0xa2;
  local_1a = 0xb1;
  local_19 = 0x27;
  ppuVar3 = &PTR_DAT_00125bc0;
  puVar1 = PTR_DAT_00125bc0;
  while (puVar1 != (undefined *)0x0) {
    lVar2 = (**(code **)&gBS_inferred->field_0x50)(0x200,8,&DAT_00007c20,*ppuVar3,*ppuVar3 + 8);
    if (-1 < lVar2) {
      puVar1 = *ppuVar3;
      (**(code **)&gBS_inferred->field_0xa8)
                (*(undefined8 *)(puVar1 + 0x18),*(undefined8 *)(puVar1 + 8),puVar1 + 0x28);
      (**(code **)&gBS_inferred->field_0x68)(*(undefined8 *)(*ppuVar3 + 8));
    }
    ppuVar3 = ppuVar3 + 1;
    puVar1 = *ppuVar3;
  }
  lVar2 = (**(code **)&gBS_inferred->field_0x50)(0x200,8,&LAB_00007a4c,0,&local_res8);
  if ((-1 < lVar2) &&
     (lVar2 = (**(code **)&gBS_inferred->field_0xa8)(&local_28,local_res8,&local_res18), -1 < lVar2)
     ) {
    (**(code **)&gBS_inferred->field_0x68)(local_res8);
  }
  lVar2 = (**(code **)&gBS_inferred->field_0x50)(0x200,8,FUN_00007a54,0,&local_res10);
  if ((-1 < lVar2) &&
     (lVar2 = (**(code **)&gBS_inferred->field_0xa8)(&DAT_000ea478,local_res10,&local_res20),
     -1 < lVar2)) {
    (**(code **)&gBS_inferred->field_0x68)(local_res10);
  }
  return lVar2;
}

