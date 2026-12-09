// FUN_140061ed0 @ 140061ed0  size=0x4f4

void FUN_140061ed0(undefined8 param_1,float *param_2,float *param_3,ulonglong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  float *pfVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  pfVar12 = DAT_14014c000;
  lVar10 = *(longlong *)(DAT_14014c000 + 0x530);
  local_58 = DAT_14014c000[0x7b3];
  fStack_54 = DAT_14014c000[0x7b4];
  fStack_50 = DAT_14014c000[0x7b5];
  fStack_4c = DAT_14014c000[0x7b6];
  fVar7 = DAT_14014c000[0x7ad];
  fVar8 = DAT_14014c000[0x7ac];
  if (*(char *)(lVar10 + 0x178) == '\0') {
    fVar23 = *(float *)(lVar10 + 0x268);
    fVar1 = *(float *)(lVar10 + 0x270);
    if (fVar23 <= local_58) {
      fVar20 = fVar1;
      if (local_58 <= fVar1) {
        fVar20 = local_58;
      }
    }
    else {
      fVar20 = fVar23;
    }
    if ((fVar23 <= fStack_50) && (fVar23 = fVar1, fStack_50 <= fVar1)) {
      fVar23 = fStack_50;
    }
    local_58 = fVar20;
    fStack_50 = fVar23;
  }
  fVar1 = fStack_50;
  fVar23 = local_58;
  if ((((*(char *)((longlong)DAT_14014c000 + 0x2092) != '\0') &&
       (DAT_14014c000[0x80f] == *(float *)(lVar10 + 0x170))) && (((uint)fVar7 & 0x40) == 0)) &&
     ((((uint)fVar7 & 4) == 0 || (DAT_14014c000[0x828] == 0.0)))) {
    *(longlong *)(DAT_14014c000 + 0x826) = lVar10;
    pfVar12[0x828] = fVar8;
    pfVar12[0x829] = pfVar12[0x79b];
    pfVar12[0x82e] = fVar7;
    fVar20 = (float)*(undefined8 *)(lVar10 + 0x128);
    fVar21 = (float)((ulonglong)*(undefined8 *)(lVar10 + 0x128) >> 0x20);
    *(ulonglong *)(pfVar12 + 0x82a) =
         CONCAT44((float)((ulonglong)*(undefined8 *)(pfVar12 + 0x7b3) >> 0x20) - fVar21,
                  (float)*(undefined8 *)(pfVar12 + 0x7b3) - fVar20);
    *(ulonglong *)(pfVar12 + 0x82c) =
         CONCAT44((float)((ulonglong)*(undefined8 *)(pfVar12 + 0x7b5) >> 0x20) - fVar21,
                  (float)*(undefined8 *)(pfVar12 + 0x7b5) - fVar20);
    if (((uint)fVar7 >> 0x15 & 1) != 0) {
      *(undefined8 *)(pfVar12 + 0x832) = *(undefined8 *)(pfVar12 + 0x7a2);
    }
    if (((uint)fVar7 & 4) == 0) {
      *(undefined1 *)((longlong)pfVar12 + 0x2092) = 0;
      FUN_1400637d0();
    }
  }
  fVar21 = fStack_4c;
  fVar20 = fStack_54;
  if (((*(char *)((longlong)pfVar12 + 0x20d1) != '\0') && (((uint)fVar7 & 0x40) == 0)) &&
     ((fVar9 = pfVar12[0x835], ((uint)fVar9 >> 9 & 1) != 0 ||
      ((*(uint *)(lVar10 + 0x14) & 0x10000) == 0)))) {
    if (((uint)fVar9 >> 10 & 1) == 0) {
      if ((pfVar12[0x80b] != fVar8) || (((uint)fVar9 & 0x10) != 0)) {
        lVar15 = *(longlong *)(pfVar12 + 0x80c);
        param_2 = &local_58;
        lVar17 = 0x2118;
        if (lVar10 != lVar15) {
          lVar17 = 0x2188;
        }
        uVar14 = FUN_140062750(lVar17 + (longlong)pfVar12,param_2);
        pfVar13 = DAT_14014c000;
        if ((char)uVar14 != '\0') {
          bVar18 = lVar10 != lVar15;
          lVar16 = 0x2120;
          if (bVar18) {
            lVar16 = 0x2190;
          }
          param_4 = 0x21a8;
          lVar11 = *(longlong *)(DAT_14014c000 + 0x530);
          *(longlong *)(lVar17 + (longlong)pfVar12) = lVar11;
          *(float *)(lVar16 + (longlong)pfVar12) = pfVar13[0x7ac];
          lVar17 = 0x2124;
          if (bVar18) {
            lVar17 = 0x2194;
          }
          *(float *)(lVar17 + (longlong)pfVar12) = pfVar13[0x79b];
          fVar9 = pfVar13[0x7ad];
          lVar17 = 0x2138;
          if (bVar18) {
            lVar17 = 0x21a8;
          }
          *(float *)(lVar17 + (longlong)pfVar12) = fVar9;
          fVar19 = *(float *)(lVar11 + 300);
          fVar22 = *(float *)(lVar11 + 0x128);
          fVar2 = pfVar13[0x7b4];
          lVar17 = 0x2128;
          if (bVar18) {
            lVar17 = 0x2198;
          }
          fVar3 = pfVar13[0x7b6];
          fVar4 = pfVar13[0x7b5];
          *(float *)(lVar17 + (longlong)pfVar12) = pfVar13[0x7b3] - fVar22;
          lVar17 = 0x212c;
          if (bVar18) {
            lVar17 = 0x219c;
          }
          *(float *)(lVar17 + (longlong)pfVar12) = fVar2 - fVar19;
          lVar17 = 0x2130;
          if (bVar18) {
            lVar17 = 0x21a0;
          }
          param_2 = (float *)0x21a4;
          *(float *)(lVar17 + (longlong)pfVar12) = fVar4 - fVar22;
          lVar17 = 0x2134;
          if (bVar18) {
            lVar17 = 0x21a4;
          }
          *(float *)(lVar17 + (longlong)pfVar12) = fVar3 - fVar19;
          param_3 = pfVar13;
          if (((uint)fVar9 >> 0x15 & 1) != 0) {
            lVar17 = 0x2148;
            if (lVar10 != lVar15) {
              lVar17 = 0x21b8;
            }
            *(undefined8 *)(lVar17 + (longlong)pfVar12) = *(undefined8 *)(pfVar13 + 0x7a2);
          }
        }
        if (((uint)pfVar12[0x835] & 0x20) != 0) {
          fVar9 = *(float *)(lVar10 + 0x234);
          if (fVar20 < fVar9) {
            fVar19 = *(float *)(lVar10 + 0x22c);
            if (((fVar19 < fVar21) && (fVar23 < *(float *)(lVar10 + 0x230))) &&
               (*(float *)(lVar10 + 0x228) <= fVar1 && fVar1 != *(float *)(lVar10 + 0x228))) {
              if (fVar19 <= fVar21) {
                fVar22 = fVar9;
                if (fVar21 <= fVar9) {
                  fVar22 = fVar21;
                }
              }
              else {
                fVar22 = fVar19;
              }
              if ((fVar19 <= fVar20) && (fVar19 = fVar9, fVar20 <= fVar9)) {
                fVar19 = fVar20;
              }
              if ((fVar21 - fVar20) * 0.7 <= fVar22 - fVar19) {
                param_2 = &local_58;
                uVar14 = FUN_140062750((longlong)(pfVar12 + 0x854),param_2);
                pfVar13 = DAT_14014c000;
                if ((char)uVar14 != '\0') {
                  lVar15 = *(longlong *)(DAT_14014c000 + 0x530);
                  *(longlong *)(pfVar12 + 0x854) = lVar15;
                  pfVar12[0x856] = pfVar13[0x7ac];
                  pfVar12[0x857] = pfVar13[0x79b];
                  fVar9 = pfVar13[0x7ad];
                  pfVar12[0x85c] = fVar9;
                  uVar5 = *(undefined8 *)(lVar15 + 0x128);
                  uVar6 = *(undefined8 *)(pfVar13 + 0x7b5);
                  fVar19 = (float)uVar5;
                  fVar22 = (float)((ulonglong)uVar5 >> 0x20);
                  *(ulonglong *)(pfVar12 + 0x858) =
                       CONCAT44((float)((ulonglong)*(undefined8 *)(pfVar13 + 0x7b3) >> 0x20) -
                                fVar22,(float)*(undefined8 *)(pfVar13 + 0x7b3) - fVar19);
                  *(ulonglong *)(pfVar12 + 0x85a) =
                       CONCAT44((float)((ulonglong)uVar6 >> 0x20) - fVar22,(float)uVar6 - fVar19);
                  param_2 = pfVar13;
                  if (((uint)fVar9 >> 0x15 & 1) != 0) {
                    *(undefined8 *)(pfVar12 + 0x860) = *(undefined8 *)(pfVar13 + 0x7a2);
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      param_3 = (float *)(ulonglong)(uint)fVar9;
      param_2 = (float *)(ulonglong)(uint)fVar7;
      FUN_1400623d0((int)fVar8,(uint)fVar7,(uint)fVar9);
    }
  }
  if (pfVar12[0x80b] == fVar8) {
    if (*(longlong *)(pfVar12 + 0x80c) != lVar10) {
      FUN_14006c730(lVar10,param_2,param_3,param_4);
    }
    pfVar12[0x80f] = *(float *)(lVar10 + 0x170);
    FUN_14006c4b0((int)pfVar12[0x79b]);
    pfVar12[0x80e] = pfVar12[0x79b];
    *(undefined1 *)((longlong)pfVar12 + 0x202b) = 1;
    pfVar12[0x810] = fVar7;
    if (((uint)pfVar12[0x7ad] & 0x200000) != 0) {
      *(undefined8 *)(pfVar12 + 0x822) = *(undefined8 *)(pfVar12 + 0x7a2);
    }
    fVar7 = *(float *)(lVar10 + 0x128);
    fVar8 = *(float *)(lVar10 + 300);
    lVar15 = (longlong)*(int *)(lVar10 + 0x170) + 0x41;
    *(float *)(lVar10 + lVar15 * 0x10) = fVar23 - fVar7;
    *(float *)(lVar10 + 4 + lVar15 * 0x10) = fVar20 - fVar8;
    *(float *)(lVar10 + 8 + lVar15 * 0x10) = fVar1 - fVar7;
    *(float *)(lVar10 + 0xc + lVar15 * 0x10) = fVar21 - fVar8;
  }
  return;
}


