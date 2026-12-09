// FUN_140006e00 @ 140006e00  size=0x19a

void FUN_140006e00(ulonglong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  
  if (0x276276276276276 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_140007220();
  }
  plVar5 = (longlong *)*param_1;
  uVar6 = (longlong)(param_1[2] - (longlong)plVar5) / 0x68;
  if (0x276276276276276 - (uVar6 >> 1) < uVar6) {
    uVar6 = 0x276276276276276;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    if (uVar6 < param_2) {
      uVar6 = param_2;
    }
  }
  if (plVar5 == (longlong *)0x0) {
LAB_140006f1d:
    puVar7 = auStack_38;
    if (0x276276276276276 < uVar6) goto LAB_140006f90;
    uVar6 = uVar6 * 0x68;
    if (uVar6 == 0) {
      uVar4 = 0;
LAB_140006f64:
      *param_1 = uVar4;
      param_1[1] = uVar4;
      param_1[2] = uVar4 + uVar6;
      return;
    }
    if (uVar6 < 0x1000) {
      uVar4 = FUN_1400aa670(uVar6);
      goto LAB_140006f64;
    }
    puVar7 = auStack_38;
    if (uVar6 + 0x27 <= uVar6) goto LAB_140006f90;
    lVar3 = FUN_1400aa670(uVar6 + 0x27);
    if (lVar3 != 0) {
      uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar4 - 8) = lVar3;
      goto LAB_140006f64;
    }
  }
  else {
    plVar1 = (longlong *)param_1[1];
    for (; plVar5 != plVar1; plVar5 = plVar5 + 0xd) {
      FUN_140003190(plVar5 + 8);
      FUN_140003190(plVar5 + 4);
      FUN_140003190(plVar5);
    }
    uVar4 = *param_1;
    if (((ulonglong)(((longlong)(param_1[2] - uVar4) / 0x68) * 0x68) < 0x1000) ||
       ((uVar4 - *(longlong *)(uVar4 - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      goto LAB_140006f1d;
    }
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar7 = auStack_30;
LAB_140006f90:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar7 + -8) = &UNK_140006f95;
  FUN_1400070a0();
}


