// FUN_14007d7a0 @ 14007d7a0  size=0x78a

undefined8
FUN_14007d7a0(uint *param_1,longlong param_2,longlong param_3,undefined8 param_4,int param_5,
             uint *param_6,float *param_7)

{
  ushort *puVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 extraout_var;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  float fVar20;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int local_e0 [42];
  
  iVar10 = param_5;
  lVar3 = *(longlong *)(param_2 + 0x90);
  uVar6 = (uint)*(char *)(param_2 + 0x37);
  if ((*(char *)(param_2 + 0x37) == '\0') &&
     ((36.0 < *(float *)(param_3 + 0x18) * *(float *)(param_3 + 0x14) * *(float *)(param_2 + 0x70)
      || (uVar6 = 2, *(char *)(param_2 + 0x36) != '\0')))) {
    uVar6 = 1;
  }
  uVar7 = (uint)*(char *)(param_2 + 0x38);
  fVar23 = *(float *)(param_3 + 0x14) * *(float *)(lVar3 + 0xa0);
  if (*(char *)(param_2 + 0x38) == '\0') {
    uVar7 = 1;
  }
  fVar25 = *(float *)(param_3 + 0x18) * *(float *)(param_2 + 0x70);
  iVar8 = 0;
  fVar20 = fVar23 * fVar25;
  fVar27 = (float)(int)uVar7;
  fVar26 = (float)(int)uVar6;
  fVar24 = fVar27 * fVar20;
  fVar20 = fVar26 * fVar20;
  if (*(int *)(lVar3 + 0x4c) == 0) {
    iVar13 = FUN_140087740(lVar3,param_5);
    if (-1 < iVar13) {
      lVar4 = *(longlong *)(lVar3 + 8);
      lVar16 = (longlong)iVar13;
      iVar13 = (int)CONCAT11(*(undefined1 *)(lVar4 + 8 + lVar16),*(undefined1 *)(lVar4 + 9 + lVar16)
                            );
      iVar8 = (int)CONCAT11(*(undefined1 *)(lVar4 + 2 + lVar16),*(undefined1 *)(lVar4 + 3 + lVar16))
      ;
      goto LAB_14007d983;
    }
    iVar13 = 0;
    iVar17 = 0;
    iVar15 = 0;
  }
  else {
    local_e0[0] = 1;
    local_e0[1] = 0;
    local_e0[10] = 0;
    local_e0[0xb] = 0;
    local_e0[0xc] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    local_e0[4] = 0;
    local_e0[5] = 0;
    local_e0[6] = 0;
    local_e0[7] = 0;
    local_e0[8] = 0;
    local_e0[9] = 0;
    uVar11 = FUN_14008a3c0(lVar3,param_5,local_e0);
    bVar19 = (int)uVar11 != 0;
    iVar13 = 0;
    if (bVar19) {
      iVar13 = local_e0[9];
    }
    iVar8 = 0;
    if (bVar19) {
      iVar8 = local_e0[6];
    }
LAB_14007d983:
    fVar22 = (float)iVar8 * fVar20 + 0.0;
    iVar8 = (int)fVar22;
    if ((fVar22 < 0.0) && ((float)iVar8 != fVar22)) {
      iVar8 = iVar8 + -1;
    }
    fVar22 = 0.0 - (float)iVar13 * fVar24;
    iVar17 = (int)(float)iVar8;
    iVar8 = (int)fVar22;
    if ((fVar22 < 0.0) && ((float)iVar8 != fVar22)) {
      iVar8 = iVar8 + -1;
    }
    uVar21 = FUN_1400b9170();
    iVar13 = (int)(float)uVar21;
    iVar8 = (int)(float)iVar8;
    uVar21 = FUN_1400b9170();
    iVar15 = (int)(float)uVar21;
  }
  lVar4 = *(longlong *)(lVar3 + 8);
  uVar9 = (uint)CONCAT11(*(undefined1 *)((longlong)*(int *)(lVar3 + 0x24) + 0x22 + lVar4),
                         *(undefined1 *)((longlong)*(int *)(lVar3 + 0x24) + 0x23 + lVar4));
  if (param_5 < (int)uVar9) {
    lVar4 = lVar4 + *(int *)(lVar3 + 0x28);
    sVar12 = CONCAT11(*(undefined1 *)(lVar4 + param_5 * 4),
                      *(undefined1 *)(lVar4 + 1 + (longlong)(param_5 * 4)));
  }
  else {
    uVar21 = (ulonglong)(uVar9 * 4);
    lVar4 = lVar4 + *(int *)(lVar3 + 0x28);
    sVar12 = CONCAT11(*(undefined1 *)(lVar4 + -4 + uVar21),*(undefined1 *)(lVar4 + -3 + uVar21));
  }
  fVar23 = (float)(int)sVar12 * fVar23;
  if (param_7 != (float *)0x0) {
    *param_7 = fVar23;
    goto LAB_14007dee0;
  }
  param_6[1] = (uint)fVar23;
  param_7 = (float *)param_6;
  if ((iVar17 == iVar15) || (iVar8 == iVar13)) goto LAB_14007dee0;
  uVar14 = (uVar7 - 1) + (iVar13 - iVar8);
  uVar18 = (iVar15 - iVar17) + -1 + uVar6;
  uVar9 = FUN_14007b370(param_1,uVar18,uVar14,(uint *)0x0);
  if (uVar9 == 0xffffffff) {
    return CONCAT44(extraout_var,uVar9) & 0xffffffffffffff00;
  }
  puVar1 = (ushort *)
           (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x68) +
           ((longlong)
            (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) +
                     (ulonglong)(uVar9 & 0x7ffff) * 4) << 0xc) >> 0xc) * 8);
  if (*(int *)(lVar3 + 0x4c) == 0) {
    iVar8 = FUN_140087740(lVar3,param_5);
    if (-1 < iVar8) {
      lVar4 = *(longlong *)(lVar3 + 8);
      lVar16 = (longlong)iVar8;
      iVar8 = (int)CONCAT11(*(undefined1 *)(lVar4 + 8 + lVar16),*(undefined1 *)(lVar4 + 9 + lVar16))
      ;
      iVar13 = (int)CONCAT11(*(undefined1 *)(lVar4 + 2 + lVar16),*(undefined1 *)(lVar4 + 3 + lVar16)
                            );
      goto LAB_14007dbe5;
    }
    iVar8 = 0;
    param_5 = 0;
  }
  else {
    local_e0[0] = 1;
    local_e0[1] = 0;
    local_e0[10] = 0;
    local_e0[0xb] = 0;
    local_e0[0xc] = 0;
    local_e0[2] = 0;
    local_e0[3] = 0;
    local_e0[4] = 0;
    local_e0[5] = 0;
    local_e0[6] = 0;
    local_e0[7] = 0;
    local_e0[8] = 0;
    local_e0[9] = 0;
    uVar11 = FUN_14008a3c0(lVar3,param_5,local_e0);
    iVar8 = 0;
    if ((int)uVar11 != 0) {
      iVar8 = local_e0[9];
    }
    iVar13 = 0;
    if ((int)uVar11 != 0) {
      iVar13 = local_e0[6];
    }
LAB_14007dbe5:
    fVar23 = (float)iVar13 * fVar20 + 0.0;
    iVar13 = (int)fVar23;
    if ((fVar23 < 0.0) && ((float)iVar13 != fVar23)) {
      iVar13 = iVar13 + -1;
    }
    param_5 = (int)(float)iVar13;
    fVar23 = 0.0 - (float)iVar8 * fVar24;
    iVar8 = (int)fVar23;
    if ((fVar23 < 0.0) && ((float)iVar8 != fVar23)) {
      iVar8 = iVar8 + -1;
    }
    iVar8 = (int)(float)iVar8;
  }
  lVar4 = *(longlong *)(param_1 + 0x28);
  FUN_140072d10((int *)(lVar4 + 0x80),uVar14 * uVar18);
  pauVar5 = *(undefined1 (**) [32])(lVar4 + 0x88);
  FUN_1400da1f0(pauVar5,0,(longlong)(int)(uVar14 * uVar18));
  FUN_14008c900(lVar3,pauVar5,(uVar18 - uVar6) + 1,(uVar14 - uVar7) + 1,uVar18,fVar20,fVar24,0.0,0.0
                ,iVar10);
  if (1 < (int)uVar6) {
    FUN_1400897f0((longlong)pauVar5,uVar18,uVar14,uVar18,uVar6);
  }
  if (1 < (int)uVar7) {
    FUN_14008bd00((longlong)pauVar5,uVar18,uVar14,uVar18,uVar7);
  }
  if (uVar6 == 0) {
    fVar23 = 0.0;
  }
  else {
    fVar23 = (float)(int)(1 - uVar6) / (fVar26 + fVar26);
  }
  if (uVar7 == 0) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = (float)(int)(1 - uVar7) / (fVar27 + fVar27);
  }
  fVar24 = *(float *)(**(longlong **)(*(longlong *)(param_3 + 0x58) + 0x28) + 0x3c);
  if (fVar24 == 0.0) {
    fVar24 = 1.0;
  }
  else {
    fVar24 = *(float *)(param_3 + 0x14) / fVar24;
  }
  fVar22 = fVar24 * *(float *)(param_2 + 0x50) + 0.5;
  iVar10 = (int)fVar22;
  if ((fVar22 < 0.0) && ((float)iVar10 != fVar22)) {
    iVar10 = iVar10 + -1;
  }
  fVar24 = fVar24 * *(float *)(param_2 + 0x54) + 0.5;
  iVar13 = (int)fVar24;
  if ((fVar24 < 0.0) && ((float)iVar13 != fVar24)) {
    iVar13 = iVar13 + -1;
  }
  fVar24 = 1.0 / (fVar26 * fVar25);
  fVar25 = 1.0 / (fVar27 * fVar25);
  fVar20 = (float)(int)(*(float *)(param_3 + 0x44) + 0.5) + fVar20 + (float)iVar13;
  param_6[3] = (uint)((float)iVar8 * fVar25 + fVar20);
  param_6[2] = (uint)((float)param_5 * fVar24 + (float)iVar10 + fVar23);
  param_6[4] = (uint)((float)(int)((uint)puVar1[2] + param_5) * fVar24 + (float)iVar10 + fVar23);
  uVar2 = puVar1[3];
  *param_6 = *param_6 | 2;
  param_6[10] = uVar9;
  param_6[5] = (uint)((float)(int)((uint)uVar2 + iVar8) * fVar25 + fVar20);
  param_7 = (float *)FUN_140078a30((longlong)param_1,param_3,param_2,param_6,puVar1,(byte *)pauVar5,
                                   1,uVar18);
LAB_14007dee0:
  return CONCAT71((int7)((ulonglong)param_7 >> 8),1);
}


