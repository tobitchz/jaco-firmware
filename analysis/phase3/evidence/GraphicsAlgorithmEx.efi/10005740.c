
ulonglong FUN_10005740(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_30;
  undefined1 local_24;
  longlong local_18;
  
  if (*(short *)(param_1 + 0x1fe) == -0x55ab) {
    local_24 = 0;
    lVar6 = 0xaa55;
    local_30 = 0;
    while (local_30 < 4) {
      if ((*(char *)(param_1 + 0x1c2 + local_30 * 0x10) != '\0') &&
         (CONCAT13(*(undefined1 *)(param_1 + 0x1cd + local_30 * 0x10),
                   CONCAT12(*(undefined1 *)(param_1 + 0x1cc + local_30 * 0x10),
                            CONCAT11(*(undefined1 *)(param_1 + 0x1cb + local_30 * 0x10),
                                     *(undefined1 *)(param_1 + 0x1ca + local_30 * 0x10)))) != 0)) {
        local_24 = 1;
        uVar3 = CONCAT13(*(undefined1 *)(param_1 + 0x1c9 + local_30 * 0x10),
                         CONCAT12(*(undefined1 *)(param_1 + 0x1c8 + local_30 * 0x10),
                                  CONCAT11(*(undefined1 *)(param_1 + 0x1c7 + local_30 * 0x10),
                                           *(undefined1 *)(param_1 + 0x1c6 + local_30 * 0x10))));
        uVar1 = (uVar3 - 1) +
                CONCAT13(*(undefined1 *)(param_1 + 0x1cd + local_30 * 0x10),
                         CONCAT12(*(undefined1 *)(param_1 + 0x1cc + local_30 * 0x10),
                                  CONCAT11(*(undefined1 *)(param_1 + 0x1cb + local_30 * 0x10),
                                           *(undefined1 *)(param_1 + 0x1ca + local_30 * 0x10))));
        uVar2 = (uint3)(uVar1 >> 8);
        local_18 = local_30;
        if (*(ulonglong *)(*(longlong *)(param_2 + 8) + 0x18) < (ulonglong)uVar1) {
          if (*(ulonglong *)(*(ulonglong *)(param_2 + 8) + 0x18) < 0x80000) {
            return *(ulonglong *)(param_2 + 8) & 0xffffffffffffff00;
          }
          if (*(longlong *)(*(longlong *)(param_2 + 8) + 0x18) + 0x40000U < (ulonglong)uVar1) {
            return (ulonglong)uVar2 << 8;
          }
        }
        while (local_18 = local_18 + 1, local_18 < 4) {
          if ((*(char *)(param_1 + 0x1c2 + local_18 * 0x10) != '\0') &&
             (CONCAT13(*(undefined1 *)(param_1 + 0x1cd + local_18 * 0x10),
                       CONCAT12(*(undefined1 *)(param_1 + 0x1cc + local_18 * 0x10),
                                CONCAT11(*(undefined1 *)(param_1 + 0x1cb + local_18 * 0x10),
                                         *(undefined1 *)(param_1 + 0x1ca + local_18 * 0x10)))) != 0)
             ) {
            if ((uVar3 <= CONCAT13(*(undefined1 *)(param_1 + 0x1c9 + local_18 * 0x10),
                                   CONCAT12(*(undefined1 *)(param_1 + 0x1c8 + local_18 * 0x10),
                                            CONCAT11(*(undefined1 *)
                                                      (param_1 + 0x1c7 + local_18 * 0x10),
                                                     *(undefined1 *)
                                                      (param_1 + 0x1c6 + local_18 * 0x10))))) &&
               (uVar4 = CONCAT13(*(undefined1 *)(param_1 + 0x1c9 + local_18 * 0x10),
                                 CONCAT12(*(undefined1 *)(param_1 + 0x1c8 + local_18 * 0x10),
                                          CONCAT11(*(undefined1 *)
                                                    (param_1 + 0x1c7 + local_18 * 0x10),
                                                   *(undefined1 *)
                                                    (param_1 + 0x1c6 + local_18 * 0x10)))),
               uVar4 <= uVar1)) {
              return (ulonglong)(uint3)(uVar4 >> 8) << 8;
            }
            uVar4 = CONCAT13(*(undefined1 *)(param_1 + 0x1c9 + local_18 * 0x10),
                             CONCAT12(*(undefined1 *)(param_1 + 0x1c8 + local_18 * 0x10),
                                      CONCAT11(*(undefined1 *)(param_1 + 0x1c7 + local_18 * 0x10),
                                               *(undefined1 *)(param_1 + 0x1c6 + local_18 * 0x10))))
                    + -1 + CONCAT13(*(undefined1 *)(param_1 + 0x1cd + local_18 * 0x10),
                                    CONCAT12(*(undefined1 *)(param_1 + 0x1cc + local_18 * 0x10),
                                             CONCAT11(*(undefined1 *)
                                                       (param_1 + 0x1cb + local_18 * 0x10),
                                                      *(undefined1 *)
                                                       (param_1 + 0x1ca + local_18 * 0x10))));
            if ((uVar3 <= uVar4) && (uVar4 <= uVar1)) {
              return (ulonglong)uVar2 << 8;
            }
          }
        }
      }
      lVar6 = local_30 + 1;
      local_30 = lVar6;
    }
    uVar5 = CONCAT71((int7)((ulonglong)lVar6 >> 8),local_24);
  }
  else {
    uVar5 = (ulonglong)(byte)((ushort)*(short *)(param_1 + 0x1fe) >> 8) << 8;
  }
  return uVar5;
}

