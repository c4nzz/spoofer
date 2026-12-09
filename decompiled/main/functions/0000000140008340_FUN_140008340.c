// FUN_140008340 @ 140008340  size=0x170

ulonglong * FUN_140008340(ulonglong *param_1,undefined8 *param_2,undefined1 (*param_3) [32])

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  
  lVar3 = param_2[2];
  uVar5 = FUN_1400b0ed0(param_3);
  if (0x7ffffffffffffffeU - lVar3 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_140007200();
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = uVar5 + lVar3;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar1 < 8) {
    uVar7 = 7;
    puVar8 = param_1;
LAB_14000844e:
    param_1[3] = uVar7;
    param_1[2] = uVar1;
    FUN_1400d9b40(puVar8,param_2,lVar3 * 2);
    FUN_1400d9b40((undefined8 *)(lVar3 * 2 + (longlong)puVar8),(undefined8 *)param_3,uVar5 * 2);
    *(undefined2 *)((longlong)puVar8 + uVar1 * 2) = 0;
    return param_1;
  }
  uVar7 = uVar1 | 7;
  if (uVar7 < 0x7fffffffffffffff) {
    if (uVar7 < 10) {
      uVar7 = 10;
    }
    if (uVar7 + 1 < 0x8000000000000000) {
      uVar6 = uVar7 * 2 + 2;
      if (uVar6 == 0) {
        *param_1 = 0;
        puVar8 = (ulonglong *)0x0;
      }
      else if (uVar6 < 0x1000) {
        puVar8 = (ulonglong *)FUN_1400aa670(uVar6);
        *param_1 = (ulonglong)puVar8;
      }
      else {
        uVar2 = uVar7 * 2 + 0x29;
        if (uVar2 <= uVar6) goto LAB_14000849e;
        uVar6 = FUN_1400aa670(uVar2);
        if (uVar6 == 0) {
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)(5);
          pcVar4 = (code *)swi(3);
          puVar8 = (ulonglong *)(*pcVar4)();
          return puVar8;
        }
        puVar8 = (ulonglong *)(uVar6 + 0x27 & 0xffffffffffffffe0);
        puVar8[-1] = uVar6;
        *param_1 = (ulonglong)puVar8;
      }
      goto LAB_14000844e;
    }
  }
LAB_14000849e:
                    /* WARNING: Subroutine does not return */
  FUN_1400070a0();
}


