// FUN_140040280 @ 140040280  size=0x446

undefined8 FUN_140040280(longlong *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined8 *in_RAX;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  longlong *plVar11;
  byte *pbVar12;
  longlong *plVar13;
  longlong lVar14;
  
  pbVar1 = (byte *)param_1[1];
  for (pbVar12 = (byte *)*param_1; pbVar12 != pbVar1; pbVar12 = pbVar12 + 0x38) {
    puVar6 = (undefined8 *)FUN_140051150(pbVar12);
    if (puVar6 == (undefined8 *)0x0) {
      plVar13 = (longlong *)*param_1;
      uVar8 = 0;
      if (plVar13 == (longlong *)0x0) goto LAB_140040603;
      plVar3 = (longlong *)param_1[1];
      goto joined_r0x0001400404de;
    }
    pbVar2 = *(byte **)(pbVar12 + 0x28);
    in_RAX = puVar6;
    for (pbVar10 = *(byte **)(pbVar12 + 0x20); pbVar10 != pbVar2; pbVar10 = pbVar10 + 0x28) {
      puVar7 = FUN_140045070(puVar6,pbVar10);
      if (((puVar7 == (undefined8 *)0x0) && (puVar6 != DAT_14014a140)) &&
         (puVar7 = FUN_140045070(DAT_14014a140,pbVar10), puVar7 == (undefined8 *)0x0)) {
        plVar13 = (longlong *)*param_1;
        uVar8 = 0;
        if (plVar13 == (longlong *)0x0) goto LAB_140040603;
        plVar3 = (longlong *)param_1[1];
        goto joined_r0x0001400403bc;
      }
      in_RAX = *(undefined8 **)(pbVar10 + 0x20);
      *in_RAX = puVar7;
    }
  }
  plVar13 = (longlong *)*param_1;
  if (plVar13 == (longlong *)0x0) {
LAB_1400406af:
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  plVar3 = (longlong *)param_1[1];
  for (; plVar13 != plVar3; plVar13 = plVar13 + 7) {
    plVar11 = (longlong *)plVar13[4];
    if (plVar11 != (longlong *)0x0) {
      plVar4 = (longlong *)plVar13[5];
      for (; plVar11 != plVar4; plVar11 = plVar11 + 5) {
        FUN_140003190(plVar11);
      }
      lVar14 = plVar13[4];
      if ((0xfff < (ulonglong)(((plVar13[6] - lVar14) / 0x28) * 0x28)) &&
         (0x1f < (lVar14 - *(longlong *)(lVar14 + -8)) - 8U)) goto LAB_1400406be;
      FUN_1400aa6c0();
      plVar13[4] = 0;
      plVar13[5] = 0;
      plVar13[6] = 0;
    }
    FUN_140003190(plVar13);
  }
  lVar14 = *param_1;
  if (((ulonglong)(((param_1[2] - lVar14) / 0x38) * 0x38) < 0x1000) ||
     ((lVar14 - *(longlong *)(lVar14 + -8)) - 8U < 0x20)) {
    in_RAX = (undefined8 *)FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    goto LAB_1400406af;
  }
  goto LAB_1400406be;
joined_r0x0001400404de:
  if (plVar13 == plVar3) goto LAB_140040597;
  plVar11 = (longlong *)plVar13[4];
  if (plVar11 != (longlong *)0x0) {
    plVar4 = (longlong *)plVar13[5];
    for (; plVar11 != plVar4; plVar11 = plVar11 + 5) {
      FUN_140003190(plVar11);
    }
    lVar14 = plVar13[4];
    if ((0xfff < (ulonglong)(((plVar13[6] - lVar14) / 0x28) * 0x28)) &&
       (0x1f < (lVar14 - *(longlong *)(lVar14 + -8)) - 8U)) goto LAB_1400406be;
    FUN_1400aa6c0();
    plVar13[4] = 0;
    plVar13[5] = 0;
    plVar13[6] = 0;
  }
  FUN_140003190(plVar13);
  plVar13 = plVar13 + 7;
  goto joined_r0x0001400404de;
LAB_140040597:
  lVar14 = *param_1;
  if ((ulonglong)(((param_1[2] - lVar14) / 0x38) * 0x38) < 0x1000) goto LAB_1400405e7;
  lVar14 = lVar14 - *(longlong *)(lVar14 + -8);
  goto joined_r0x0001400405d8;
joined_r0x0001400403bc:
  if (plVar13 == plVar3) goto LAB_140040477;
  plVar11 = (longlong *)plVar13[4];
  if (plVar11 != (longlong *)0x0) {
    plVar4 = (longlong *)plVar13[5];
    for (; plVar11 != plVar4; plVar11 = plVar11 + 5) {
      FUN_140003190(plVar11);
    }
    lVar14 = plVar13[4];
    if ((0xfff < (ulonglong)(((plVar13[6] - lVar14) / 0x28) * 0x28)) &&
       (0x1f < (lVar14 - *(longlong *)(lVar14 + -8)) - 8U)) goto LAB_1400406be;
    FUN_1400aa6c0();
    plVar13[4] = 0;
    plVar13[5] = 0;
    plVar13[6] = 0;
  }
  FUN_140003190(plVar13);
  plVar13 = plVar13 + 7;
  goto joined_r0x0001400403bc;
LAB_140040477:
  lVar14 = *param_1;
  if ((ulonglong)(((param_1[2] - lVar14) / 0x38) * 0x38) < 0x1000) goto LAB_1400405e7;
  lVar14 = lVar14 - *(longlong *)(lVar14 + -8);
joined_r0x0001400405d8:
  if (lVar14 - 8U < 0x20) {
LAB_1400405e7:
    uVar8 = FUN_1400aa6c0();
    param_1[2] = 0;
    param_1[1] = 0;
    *param_1 = 0;
LAB_140040603:
    return uVar8 & 0xffffffffffffff00;
  }
LAB_1400406be:
  pcVar5 = (code *)swi(0x29);
  (*pcVar5)(5);
  pcVar5 = (code *)swi(3);
  uVar9 = (*pcVar5)();
  return uVar9;
}


