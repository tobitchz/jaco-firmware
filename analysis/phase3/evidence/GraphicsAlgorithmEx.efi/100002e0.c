
void FUN_100002e0(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  (*(code *)*param_1)(6);
  uVar2 = (*(code *)param_1[0xe])(0);
  uVar3 = (*(code *)param_1[0xe])(1);
  uVar4 = (*(code *)param_1[0xe])(2);
  uVar5 = (*(code *)param_1[0xe])(3);
  uVar6 = (*(code *)param_1[0xe])(6);
  uVar7 = (*(code *)param_1[0xe])(3);
  uVar8 = (*(code *)param_1[0xe])(2);
  uVar7 = (*(code *)param_1[6])(uVar8,uVar7);
  uVar8 = (*(code *)param_1[4])(*param_3,*param_2);
  cVar1 = (*(code *)param_1[0xf])(*param_4,uVar2);
  if (cVar1 == '\x01') {
    uVar2 = (*(code *)param_1[3])(*param_4,uVar3);
    *param_4 = uVar2;
  }
  cVar1 = (*(code *)param_1[0xf])(*param_4,uVar3);
  if (cVar1 == '\0') {
    uVar2 = (*(code *)param_1[4])(*param_4,uVar3);
    *param_4 = uVar2;
  }
  uVar2 = (*(code *)param_1[5])(*param_4,uVar6);
  uVar9 = (*(code *)param_1[5])(*param_4,uVar4);
  uVar5 = (*(code *)param_1[5])(*param_4,uVar5);
  uVar7 = (*(code *)param_1[4])(uVar7,*param_4);
  uVar6 = (*(code *)param_1[5])(uVar7,uVar6);
  cVar1 = (*(code *)param_1[0xf])(uVar2,uVar3);
  if (cVar1 == '\x01') {
    uVar2 = (*(code *)param_1[5])(uVar8,uVar2);
    uVar2 = (*(code *)param_1[3])(*param_2,uVar2);
    *param_5 = uVar2;
  }
  else {
    cVar1 = (*(code *)param_1[0xf])(uVar9,uVar3);
    if (cVar1 == '\x01') {
      *param_5 = *param_3;
    }
    else {
      cVar1 = (*(code *)param_1[0xf])(uVar5,uVar4);
      if (cVar1 == '\x01') {
        uVar2 = (*(code *)param_1[5])(uVar8,uVar6);
        uVar2 = (*(code *)param_1[3])(*param_2,uVar2);
        *param_5 = uVar2;
      }
      else {
        *param_5 = *param_2;
      }
    }
  }
  return;
}

