// FUN_140089c00 @ 140089c00  size=0x340

void FUN_140089c00(int *param_1,longlong param_2,longlong param_3,uint param_4,float param_5,
                  float param_6,float param_7,float param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  
  if (param_11 != 0) {
    param_6 = -param_6;
  }
  iVar14 = 0;
  if ((int)param_4 < 1) goto LAB_140089ce6;
  iVar11 = 0;
  if (7 < param_4) {
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    iVar24 = 0;
    iVar14 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar20 = 0;
    do {
      lVar8 = (longlong)iVar11;
      iVar11 = iVar11 + 8;
      piVar1 = (int *)(param_3 + lVar8 * 4);
      iVar21 = iVar21 + *piVar1;
      iVar22 = iVar22 + piVar1[1];
      iVar23 = iVar23 + piVar1[2];
      iVar24 = iVar24 + piVar1[3];
      piVar1 = (int *)(param_3 + 0x10 + lVar8 * 4);
      iVar14 = iVar14 + *piVar1;
      iVar18 = iVar18 + piVar1[1];
      iVar19 = iVar19 + piVar1[2];
      iVar20 = iVar20 + piVar1[3];
    } while (iVar11 < (int)(param_4 & 0xfffffff8));
    iVar14 = iVar14 + iVar21 + iVar19 + iVar23 + iVar18 + iVar22 + iVar20 + iVar24;
    if ((int)param_4 <= iVar11) goto LAB_140089ce6;
  }
  iVar18 = 0;
  iVar19 = 0;
  if ((int)(param_4 - iVar11) < 2) {
LAB_140089cd8:
    iVar14 = iVar14 + *(int *)(param_3 + (longlong)iVar11 * 4);
  }
  else {
    do {
      lVar8 = (longlong)iVar11;
      iVar11 = iVar11 + 2;
      iVar18 = iVar18 + *(int *)(param_3 + lVar8 * 4);
      iVar19 = iVar19 + *(int *)(param_3 + 4 + lVar8 * 4);
    } while (iVar11 < (int)(param_4 - 1));
    if (iVar11 < (int)param_4) goto LAB_140089cd8;
  }
  iVar14 = iVar14 + iVar19 + iVar18;
LAB_140089ce6:
  pfVar9 = (float *)FUN_140061180((longlong)iVar14 * 0x14 + 0x14);
  if (pfVar9 != (float *)0x0) {
    uVar13 = 0;
    iVar14 = 0;
    uVar15 = 0;
    if (0 < (int)param_4) {
      do {
        iVar19 = 0;
        lVar8 = param_2 + (longlong)iVar14 * 8;
        iVar18 = *(int *)(param_3 + uVar15 * 4);
        iVar14 = iVar14 + iVar18;
        iVar11 = iVar18 + -1;
        if (0 < iVar18) {
          do {
            if (*(float *)(lVar8 + 4 + (longlong)iVar11 * 8) !=
                *(float *)(lVar8 + 4 + (longlong)iVar19 * 8)) {
              lVar10 = (longlong)(int)uVar13;
              pfVar9[lVar10 * 5 + 4] = 0.0;
              fVar2 = *(float *)(lVar8 + 4 + (longlong)iVar11 * 8);
              fVar3 = *(float *)(lVar8 + 4 + (longlong)iVar19 * 8);
              if (param_11 == 0) {
                bVar17 = fVar3 < fVar2;
              }
              else {
                bVar17 = fVar2 < fVar3;
              }
              iVar18 = iVar19;
              if (!bVar17 && fVar2 != fVar3) {
                pfVar9[lVar10 * 5 + 4] = 1.4013e-45;
                iVar18 = iVar11;
                iVar11 = iVar19;
              }
              uVar13 = uVar13 + 1;
              pfVar9[lVar10 * 5] = param_5 * *(float *)(lVar8 + (longlong)iVar18 * 8) + param_7;
              pfVar9[lVar10 * 5 + 1] =
                   param_6 * *(float *)(lVar8 + 4 + (longlong)iVar18 * 8) + param_8;
              pfVar9[lVar10 * 5 + 2] = param_5 * *(float *)(lVar8 + (longlong)iVar11 * 8) + param_7;
              pfVar9[lVar10 * 5 + 3] =
                   param_6 * *(float *)(lVar8 + 4 + (longlong)iVar11 * 8) + param_8;
            }
            iVar18 = iVar19 + 1;
            iVar11 = iVar19;
            iVar19 = iVar18;
          } while (iVar18 < *(int *)(param_3 + uVar15 * 4));
        }
        uVar16 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar16;
      } while ((int)uVar16 < (int)param_4);
    }
    FUN_14008b4a0((undefined8 *)pfVar9,uVar13);
    uVar15 = 1;
    if (1 < (int)uVar13) {
      do {
        fVar3 = pfVar9[uVar15 * 5];
        fVar2 = pfVar9[uVar15 * 5 + 1];
        uVar4 = *(undefined8 *)(pfVar9 + uVar15 * 5 + 2);
        fVar5 = pfVar9[uVar15 * 5 + 4];
        uVar12 = uVar15;
        do {
          uVar16 = (uint)uVar12;
          if (pfVar9[uVar12 * 5 + -4] <= fVar2) break;
          uVar7 = *(undefined8 *)(pfVar9 + uVar12 * 5 + -5 + 2);
          fVar6 = pfVar9[uVar12 * 5 + -1];
          uVar16 = uVar16 - 1;
          *(undefined8 *)(pfVar9 + uVar12 * 5) = *(undefined8 *)(pfVar9 + uVar12 * 5 + -5);
          *(undefined8 *)(pfVar9 + uVar12 * 5 + 2) = uVar7;
          pfVar9[uVar12 * 5 + 4] = fVar6;
          uVar12 = (ulonglong)uVar16;
        } while (0 < (int)uVar16);
        if ((uint)uVar15 != uVar16) {
          lVar8 = (longlong)(int)uVar16;
          *(undefined8 *)(pfVar9 + lVar8 * 5 + 2) = uVar4;
          pfVar9[lVar8 * 5 + 4] = fVar5;
          pfVar9[lVar8 * 5 + 1] = fVar2;
          pfVar9[lVar8 * 5] = fVar3;
        }
        uVar16 = (uint)uVar15 + 1;
        uVar15 = (ulonglong)uVar16;
      } while ((int)uVar16 < (int)uVar13);
    }
    FUN_140089f40(param_1,pfVar9,uVar13,1,param_9,param_10);
    FUN_1400611d0((longlong)pfVar9);
  }
  return;
}


