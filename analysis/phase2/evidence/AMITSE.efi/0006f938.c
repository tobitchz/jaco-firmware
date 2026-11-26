
ulonglong FUN_0006f938(void)

{
  ulonglong uVar1;
  
  uVar1 = (*gBS_inferred->LocateProtocol)
                    ((EFI_GUID_BYTES *)&DAT_000ea488,(void *)0x0,(void **)&DAT_00139530);
  if ((((-1 < (longlong)uVar1) &&
       (uVar1 = (*gBS_inferred->LocateProtocol)
                          ((EFI_GUID_BYTES *)&DAT_000ea3d8,(void *)0x0,(void **)&DAT_00139548),
       -1 < (longlong)uVar1)) &&
      (uVar1 = (*gBS_inferred->LocateProtocol)
                         ((EFI_GUID_BYTES *)&DAT_000ea3e8,(void *)0x0,(void **)&DAT_00139538),
      -1 < (longlong)uVar1)) &&
     ((uVar1 = 0, DAT_00139762 == '\0' &&
      (uVar1 = (*gBS_inferred->LocateProtocol)
                         ((EFI_GUID_BYTES *)&DAT_000ea3f8,(void *)0x0,(void **)&DAT_00139550),
      -1 < (longlong)uVar1)))) {
    DAT_00139762 = '\x01';
  }
  return uVar1;
}

