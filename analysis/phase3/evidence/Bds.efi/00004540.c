
ulonglong FUN_00004540(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined1 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  bool bVar11;
  longlong *local_res18 [2];
  
  plVar3 = (longlong *)FUN_000042e8((char *)param_1,'\x03');
  uVar6 = 0;
  plVar4 = plVar3;
  if ((((plVar3 == (longlong *)0x0) || (*(char *)((longlong)plVar3 + 1) != '\x18')) ||
      (plVar4 = (longlong *)
                (**(code **)(DAT_00015df0 + 0x98))
                          (*(undefined8 *)(param_2 + 0x10),&DAT_000129e0,local_res18),
      (longlong)plVar4 < 0)) ||
     ((plVar4 = (longlong *)FUN_000042e8((char *)local_res18[0],'\x03'), plVar4 == (longlong *)0x0
      || (*(char *)((longlong)plVar4 + 1) != '\x18')))) {
LAB_00004692:
    return (ulonglong)plVar4 & 0xffffffffffffff00;
  }
  plVar7 = local_res18[0];
  if (plVar3 == param_1) {
    plVar7 = (longlong *)
             (longlong)
             (int)((uint)*(byte *)((longlong)plVar4 + 3) * 0x100 +
                  (uint)*(byte *)((longlong)plVar4 + 2));
    if ((word *)plVar7 != &IMAGE_DOS_HEADER_00000000.e_cp) {
      plVar5 = (longlong *)
               (longlong)
               (int)((uint)*(byte *)((longlong)plVar3 + 2) +
                    (uint)*(byte *)((longlong)plVar3 + 3) * 0x100);
      if (plVar7 != plVar5) goto LAB_00004611;
      plVar4 = (longlong *)
               FUN_00006a40((longlong *)((longlong)plVar3 + 4),(longlong *)((longlong)plVar4 + 4),
                            (ulonglong)((longlong)plVar7 + -4));
      bVar11 = plVar4 == (longlong *)0x0;
      goto LAB_0000460a;
    }
  }
  else {
    for (; (char)*plVar7 != '\x7f'; plVar7 = (longlong *)((longlong)plVar7 + uVar8)) {
      lVar2 = *param_1;
      if ((char)lVar2 == '\x7f') {
        plVar5 = plVar4;
        if ((char)*plVar7 != '\x7f') goto LAB_00004611;
        break;
      }
      iVar9 = (uint)*(byte *)((longlong)plVar7 + 3) * 0x100 + (uint)*(byte *)((longlong)plVar7 + 2);
      uVar8 = (ulonglong)iVar9;
      uVar10 = (ulonglong)
               (int)((uint)*(byte *)((longlong)param_1 + 3) * 0x100 +
                    (uint)*(byte *)((longlong)param_1 + 2));
      plVar3 = (longlong *)0x0;
      if (uVar8 == uVar10) {
        plVar3 = (longlong *)FUN_00006a40(plVar7,param_1,uVar8);
        plVar4 = (longlong *)0x0;
        if (plVar3 != (longlong *)0x0) goto LAB_0000465e;
      }
      else {
LAB_0000465e:
        plVar4 = plVar3;
        if ((char)*plVar7 != (char)lVar2) goto LAB_00004692;
        cVar1 = *(char *)((longlong)plVar7 + 1);
        plVar4 = (longlong *)CONCAT71((int7)((ulonglong)plVar4 >> 8),cVar1);
        if ((cVar1 != *(char *)((longlong)param_1 + 1)) ||
           (((cVar1 != '\f' && (cVar1 != '\r')) && ((cVar1 != '\x18' || (iVar9 != 4))))))
        goto LAB_00004692;
      }
      param_1 = (longlong *)((longlong)param_1 + uVar10);
    }
    bVar11 = (char)*param_1 == '\x7f';
LAB_0000460a:
    plVar5 = plVar4;
    if (!bVar11) goto LAB_00004611;
  }
  uVar6 = 1;
  plVar5 = plVar4;
LAB_00004611:
  return CONCAT71((int7)((ulonglong)plVar5 >> 8),uVar6);
}

