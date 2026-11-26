
void FUN_0000c088(void)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 local_res8 [8];
  undefined1 local_res10 [24];
  
  if ((((DAT_000177f0 != 0) && (*(char *)(DAT_000177f0 + 0x10) != '\0')) &&
      (*(longlong *)(DAT_000177f0 + 8) != 0)) &&
     (puVar1 = (undefined1 *)**(undefined8 **)(DAT_000177e8 + 0x642),
     *(char *)(DAT_000177e8 + 0x70e) != '\0')) {
    (**(code **)(DAT_000176f8 + 0x168))(puVar1,0x44);
    *(undefined8 *)(puVar1 + 4) = 0;
    puVar1[3] = 2;
    *puVar1 = 0x36;
    local_res10[0] = 0x31;
    local_res8[0] = 1;
    if ((DAT_000177f8 != (undefined8 *)0x0) ||
       (lVar2 = (**(code **)(DAT_000176f8 + 0x140))(&DAT_00014500,0,&DAT_000177f8), -1 < lVar2)) {
      (*(code *)*DAT_000177f8)(DAT_000177f8,local_res10,local_res8,0,0);
    }
  }
  return;
}

