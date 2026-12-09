// FUN_14008d120 @ 14008d120  size=0xcc1

void FUN_14008d120(undefined8 param_1,float *param_2,undefined1 (*param_3) [32],float *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 uVar17;
  float *pfVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  undefined1 (*pauVar22) [32];
  longlong lVar23;
  int iVar24;
  uint *puVar25;
  float fVar26;
  ulonglong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  longlong local_res8;
  uint *local_res10;
  
  lVar11 = DAT_14014c000;
  puVar8 = *(uint **)(DAT_14014c000 + 9000);
  if (puVar8 == (uint *)0x0) {
    FUN_14005bb00((undefined1 (*) [32])
                  "EndTable() call should only be done while in BeginTable() scope!",param_2,param_3
                  ,param_4);
    return;
  }
  if (*(char *)((longlong)puVar8 + 0x235) == '\0') {
    FUN_140092cd0(puVar8,param_2,param_3,param_4);
  }
  lVar23 = *(longlong *)(puVar8 + 4);
  uVar5 = puVar8[1];
  lVar9 = *(longlong *)(puVar8 + 0x62);
  lVar10 = *(longlong *)(puVar8 + 0x60);
  local_res8 = lVar23;
  if (*(char *)((longlong)puVar8 + 0x236) != '\0') {
    FUN_14008f090((longlong)puVar8,param_2,param_3,(ulonglong)param_4);
  }
  uVar20 = 1;
  if (((((uVar5 & 0x20) != 0) && (*(short *)((longlong)puVar8 + 0x206) != -1)) &&
      (lVar14 = FUN_14005f410(), (char)lVar14 == '\0')) &&
     (uVar15 = FUN_14005fe60(1), (char)uVar15 != '\0')) {
    FUN_140090940((int)*(short *)((longlong)puVar8 + 0x206),param_2,param_3,(ulonglong)param_4);
  }
  if ((short)puVar8[0x1e] == 0) {
    puVar25 = puVar8 + 0x6a;
  }
  else {
    puVar25 = (uint *)(*(longlong *)(puVar8 + 0x72) + (longlong)((short)puVar8[0x1e] + -1) * 0x18);
  }
  *(undefined8 *)(lVar9 + 0x148) = *(undefined8 *)(lVar23 + 0x88);
  *(undefined8 *)(lVar9 + 0x140) = *(undefined8 *)(lVar23 + 0x90);
  *(undefined8 *)(lVar9 + 0x130) = *(undefined8 *)(lVar23 + 0x98);
  local_res10 = puVar25;
  uVar27 = FUN_1400b9170();
  fVar26 = (float)uVar27;
  if (lVar9 == lVar10) {
    if ((uVar5 >> 0x11 & 1) == 0) {
      fVar29 = (float)puVar8[0x3f];
      if ((float)puVar8[0x3f] <= fVar26) {
        fVar29 = fVar26;
      }
      puVar8[0x43] = (uint)fVar29;
      puVar8[0x3f] = (uint)fVar29;
    }
  }
  else {
    *(float *)(lVar9 + 0x134) = fVar26;
  }
  fVar29 = (float)puVar8[0x3f];
  fVar33 = 0.0;
  fVar31 = (float)puVar8[0x47];
  if ((float)puVar8[0x47] <= fVar29) {
    fVar31 = fVar29;
  }
  puVar8[0x47] = (uint)fVar31;
  puVar25[1] = (uint)(fVar29 - (float)puVar8[0x3d]);
  if ((puVar8[1] >> 0x18 & 1) != 0) {
    if ((puVar8[1] >> 10 & 1) == 0) {
      fVar29 = 0.0;
    }
    else {
      fVar29 = 1.0;
    }
    fVar31 = *(float *)(lVar9 + 0x130);
    if (((short)puVar8[0x87] != -1) &&
       (fVar29 = (*(float *)(*(longlong *)(puVar8 + 6) + 0x40 + (longlong)(short)puVar8[0x87] * 0x78
                            ) + (float)puVar8[0x30] + (float)puVar8[0x2f]) - fVar29,
       fVar31 <= fVar29)) {
      fVar31 = fVar29;
    }
    if ((*(short *)((longlong)puVar8 + 0x20e) != -1) && (fVar31 <= (float)puVar8[0x38])) {
      fVar31 = (float)puVar8[0x38];
    }
    *(float *)(lVar9 + 0x130) = fVar31 + *(float *)(*(longlong *)(puVar8 + 4) + 0xc);
  }
  if ((uVar5 >> 0x14 & 1) == 0) {
    FUN_14007f950(*(int **)(lVar9 + 0x2c8));
  }
  lVar16 = (longlong)*(int *)(*(longlong *)(lVar9 + 0x2c8) + 0xa0);
  lVar14 = *(longlong *)(*(longlong *)(lVar9 + 0x2c8) + 0xa8);
  uVar17 = *(undefined4 *)(lVar14 + -0xc + lVar16 * 0x10);
  uVar1 = *(undefined4 *)(lVar14 + -8 + lVar16 * 0x10);
  uVar2 = *(undefined4 *)(lVar14 + -4 + lVar16 * 0x10);
  *(undefined4 *)(lVar9 + 0x268) = *(undefined4 *)(lVar14 + -0x10 + lVar16 * 0x10);
  *(undefined4 *)(lVar9 + 0x26c) = uVar17;
  *(undefined4 *)(lVar9 + 0x270) = uVar1;
  *(undefined4 *)(lVar9 + 0x274) = uVar2;
  if ((uVar5 & 0x780) != 0) {
    FUN_14008e280((longlong)puVar8);
  }
  piVar19 = *(int **)(puVar8 + 0x68);
  pauVar22 = (undefined1 (*) [32])0x0;
  FUN_140081000(piVar19,*(int **)(lVar9 + 0x2c8),0);
  if ((puVar8[1] & 0x100000) == 0) {
    FUN_1400900e0((longlong)puVar8);
  }
  FUN_14007eda0(piVar19,*(uint **)(lVar9 + 0x2c8));
  uVar5 = puVar8[0x1b];
  iVar24 = 0;
  fVar32 = 0.0;
  fVar31 = 0.0;
  fVar29 = 0.0;
  if ((int)uVar5 < 4) {
    if (0 < (int)uVar5) {
      lVar23 = *(longlong *)(puVar8 + 0x14);
      goto LAB_14008d7df;
    }
  }
  else {
    lVar23 = *(longlong *)(puVar8 + 0x14);
    do {
      lVar14 = (longlong)iVar24;
      if ((*(uint *)(lVar23 + (lVar14 >> 5) * 4) & uVar20) != 0) {
        pauVar22 = *(undefined1 (**) [32])(puVar8 + 6);
        lVar16 = lVar14 * 0x78;
        uVar6 = *(uint *)(lVar16 + (longlong)pauVar22);
        uVar13 = uVar6 & 0x10;
        if ((uVar13 == 0) || ((uVar6 & 0x20) != 0)) {
          fVar28 = *(float *)(lVar16 + 0x48 + (longlong)pauVar22);
          fVar30 = *(float *)(lVar16 + 0x3c + (longlong)pauVar22);
          fVar3 = *(float *)(lVar16 + 0x4c + (longlong)pauVar22);
          if (fVar28 <= fVar3) {
            fVar28 = fVar3;
          }
          fVar28 = fVar28 - fVar30;
          if (((uVar6 >> 0xd & 1) == 0) &&
             (fVar30 = *(float *)(lVar16 + 0x54 + (longlong)pauVar22) - fVar30, fVar28 <= fVar30)) {
            fVar28 = fVar30;
          }
          if (((uVar13 == 0) ||
              (fVar30 = *(float *)(lVar16 + 0x20 + (longlong)pauVar22), fVar30 <= 0.0)) ||
             (((puVar8[1] & 1) != 0 && ((uVar6 & 0x20) == 0)))) {
            if (fVar28 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            if (uVar13 == 0) {
              fVar31 = fVar31 + fVar28;
            }
            else {
              fVar32 = fVar32 + fVar28;
            }
          }
          else {
            fVar28 = fVar30;
            if (fVar30 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            fVar32 = fVar32 + fVar28;
          }
        }
        else {
          fVar28 = *(float *)(lVar16 + 0x10 + (longlong)pauVar22);
          fVar32 = fVar32 + fVar28;
        }
        param_4 = (float *)(ulonglong)(uVar6 & 0x28);
        if (((char)(uVar6 & 0x28) == '(') &&
           (fVar28 = fVar28 / (*(float *)(lVar16 + 0x1c + (longlong)pauVar22) / (float)puVar8[0x36])
           , fVar29 <= fVar28)) {
          fVar29 = fVar28;
        }
      }
      if ((*(uint *)(lVar23 + (lVar14 + 1 >> 5) * 4) & uVar20 << 1) != 0) {
        pauVar22 = *(undefined1 (**) [32])(puVar8 + 6);
        lVar16 = lVar14 * 0x78;
        uVar6 = *(uint *)((longlong)pauVar22 + lVar16 + 0x78);
        uVar13 = uVar6 & 0x10;
        if ((uVar13 == 0) || ((uVar6 & 0x20) != 0)) {
          fVar28 = *(float *)((longlong)pauVar22 + lVar16 + 0xc0);
          fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 0xb4);
          fVar3 = *(float *)((longlong)pauVar22 + lVar16 + 0xc4);
          if (fVar28 <= fVar3) {
            fVar28 = fVar3;
          }
          fVar28 = fVar28 - fVar30;
          if (((uVar6 >> 0xd & 1) == 0) &&
             (fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 0xcc) - fVar30, fVar28 <= fVar30)) {
            fVar28 = fVar30;
          }
          if (((uVar13 == 0) ||
              (fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 0x98), fVar30 <= 0.0)) ||
             (((puVar8[1] & 1) != 0 && ((uVar6 & 0x20) == 0)))) {
            if (fVar28 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            if (uVar13 == 0) {
              fVar31 = fVar31 + fVar28;
            }
            else {
              fVar32 = fVar32 + fVar28;
            }
          }
          else {
            fVar28 = fVar30;
            if (fVar30 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            fVar32 = fVar32 + fVar28;
          }
        }
        else {
          fVar28 = *(float *)((longlong)pauVar22 + lVar16 + 0x88);
          fVar32 = fVar32 + fVar28;
        }
        param_4 = (float *)(ulonglong)(uVar6 & 0x28);
        if (((char)(uVar6 & 0x28) == '(') &&
           (fVar28 = fVar28 / (*(float *)((longlong)pauVar22 + lVar16 + 0x94) / (float)puVar8[0x36])
           , fVar29 <= fVar28)) {
          fVar29 = fVar28;
        }
      }
      if ((*(uint *)(lVar23 + (lVar14 + 2 >> 5) * 4) & uVar20 << 2) != 0) {
        pauVar22 = *(undefined1 (**) [32])(puVar8 + 6);
        lVar16 = lVar14 * 0x78;
        uVar6 = *(uint *)((longlong)pauVar22 + lVar16 + 0xf0);
        uVar13 = uVar6 & 0x10;
        if ((uVar13 == 0) || ((uVar6 & 0x20) != 0)) {
          fVar28 = *(float *)((longlong)pauVar22 + lVar16 + 0x138);
          fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 300);
          fVar3 = *(float *)((longlong)pauVar22 + lVar16 + 0x13c);
          if (fVar28 <= fVar3) {
            fVar28 = fVar3;
          }
          fVar28 = fVar28 - fVar30;
          if (((uVar6 >> 0xd & 1) == 0) &&
             (fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 0x144) - fVar30, fVar28 <= fVar30))
          {
            fVar28 = fVar30;
          }
          if (((uVar13 == 0) ||
              (fVar30 = *(float *)((longlong)pauVar22 + lVar16 + 0x110), fVar30 <= 0.0)) ||
             (((puVar8[1] & 1) != 0 && ((uVar6 & 0x20) == 0)))) {
            if (fVar28 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            if (uVar13 == 0) {
              fVar31 = fVar31 + fVar28;
            }
            else {
              fVar32 = fVar32 + fVar28;
            }
          }
          else {
            fVar28 = fVar30;
            if (fVar30 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            fVar32 = fVar32 + fVar28;
          }
        }
        else {
          fVar28 = *(float *)((longlong)pauVar22 + lVar16 + 0x100);
          fVar32 = fVar32 + fVar28;
        }
        param_4 = (float *)(ulonglong)(uVar6 & 0x28);
        if (((char)(uVar6 & 0x28) == '(') &&
           (fVar28 = fVar28 / (*(float *)((longlong)pauVar22 + lVar16 + 0x10c) / (float)puVar8[0x36]
                              ), fVar29 <= fVar28)) {
          fVar29 = fVar28;
        }
      }
      if ((*(uint *)(lVar23 + (lVar14 + 3 >> 5) * 4) & uVar20 << 3) != 0) {
        pauVar22 = *(undefined1 (**) [32])(puVar8 + 6);
        lVar14 = lVar14 * 0x78;
        uVar6 = *(uint *)((longlong)pauVar22 + lVar14 + 0x168);
        uVar13 = uVar6 & 0x10;
        if ((uVar13 == 0) || ((uVar6 & 0x20) != 0)) {
          fVar28 = *(float *)((longlong)pauVar22 + lVar14 + 0x1b0);
          fVar30 = *(float *)((longlong)pauVar22 + lVar14 + 0x1a4);
          fVar3 = *(float *)((longlong)pauVar22 + lVar14 + 0x1b4);
          if (fVar28 <= fVar3) {
            fVar28 = fVar3;
          }
          fVar28 = fVar28 - fVar30;
          if (((uVar6 >> 0xd & 1) == 0) &&
             (fVar30 = *(float *)((longlong)pauVar22 + lVar14 + 0x1bc) - fVar30, fVar28 <= fVar30))
          {
            fVar28 = fVar30;
          }
          if (((uVar13 == 0) ||
              (fVar30 = *(float *)((longlong)pauVar22 + lVar14 + 0x188), fVar30 <= 0.0)) ||
             (((puVar8[1] & 1) != 0 && ((uVar6 & 0x20) == 0)))) {
            if (fVar28 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            if (uVar13 == 0) {
              fVar31 = fVar31 + fVar28;
            }
            else {
              fVar32 = fVar32 + fVar28;
            }
          }
          else {
            fVar28 = fVar30;
            if (fVar30 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            fVar32 = fVar32 + fVar28;
          }
        }
        else {
          fVar28 = *(float *)((longlong)pauVar22 + lVar14 + 0x178);
          fVar32 = fVar32 + fVar28;
        }
        param_4 = (float *)(ulonglong)(uVar6 & 0x28);
        if (((char)(uVar6 & 0x28) == '(') &&
           (fVar28 = fVar28 / (*(float *)((longlong)pauVar22 + lVar14 + 0x184) / (float)puVar8[0x36]
                              ), fVar29 <= fVar28)) {
          fVar29 = fVar28;
        }
      }
      uVar20 = uVar20 << 4 | uVar20 >> 0x1c;
      iVar24 = iVar24 + 4;
    } while (iVar24 < (int)(uVar5 - 3));
    for (; iVar24 < (int)uVar5; iVar24 = iVar24 + 1) {
LAB_14008d7df:
      if ((*(uint *)(lVar23 + ((longlong)iVar24 >> 5) * 4) & uVar20) != 0) {
        lVar16 = (longlong)iVar24 * 0x78;
        lVar14 = *(longlong *)(puVar8 + 6);
        uVar6 = *(uint *)(lVar16 + lVar14);
        uVar21 = uVar6 & 0x20;
        pauVar22 = (undefined1 (*) [32])(ulonglong)uVar21;
        uVar13 = uVar6 & 0x10;
        if ((uVar13 == 0) || (uVar21 != 0)) {
          fVar28 = *(float *)(lVar16 + 0x48 + lVar14);
          fVar30 = *(float *)(lVar16 + 0x3c + lVar14);
          fVar3 = *(float *)(lVar16 + 0x4c + lVar14);
          if (fVar28 <= fVar3) {
            fVar28 = fVar3;
          }
          fVar28 = fVar28 - fVar30;
          if (((uVar6 >> 0xd & 1) == 0) &&
             (fVar30 = *(float *)(lVar16 + 0x54 + lVar14) - fVar30, fVar28 <= fVar30)) {
            fVar28 = fVar30;
          }
          if (((uVar13 == 0) || (fVar30 = *(float *)(lVar16 + 0x20 + lVar14), fVar30 <= 0.0)) ||
             (((puVar8[1] & 1) != 0 && (uVar21 == 0)))) {
            if (fVar28 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            if (uVar13 == 0) {
              fVar31 = fVar31 + fVar28;
            }
            else {
              fVar32 = fVar32 + fVar28;
            }
          }
          else {
            fVar28 = fVar30;
            if (fVar30 <= (float)puVar8[0x2e]) {
              fVar28 = (float)puVar8[0x2e];
            }
            fVar32 = fVar32 + fVar28;
          }
        }
        else {
          fVar28 = *(float *)(lVar16 + 0x10 + lVar14);
          fVar32 = fVar32 + fVar28;
        }
        param_4 = (float *)(ulonglong)(uVar6 & 0x28);
        if (((char)(uVar6 & 0x28) == '(') &&
           (fVar28 = fVar28 / (*(float *)(lVar16 + 0x1c + lVar14) / (float)puVar8[0x36]),
           fVar29 <= fVar28)) {
          fVar29 = fVar28;
        }
      }
      uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    }
    lVar23 = local_res8;
  }
  if (fVar31 <= fVar29) {
    fVar31 = fVar29;
  }
  fVar29 = (float)puVar8[0x30] + (float)puVar8[0x30];
  puVar8[0x35] = (uint)(((float)puVar8[0x32] + (float)puVar8[0x31]) *
                        (float)(*(short *)((longlong)puVar8 + 0x1fe) + -1) +
                        (float)puVar8[0x2f] + (float)puVar8[0x2f] +
                        (float)(int)*(short *)((longlong)puVar8 + 0x1fe) * fVar29 + fVar32 + fVar31)
  ;
  if (((puVar8[1] & 0x1000000) == 0) && (lVar9 != lVar10)) {
    *(undefined4 *)(lVar9 + 0x98) = 0;
  }
  else if (((short)puVar8[0x84] != -1) &&
          (((*(short *)((longlong)puVar8 + 0x20e) == -1 && (*(char *)(lVar9 + 200) != '\0')) &&
           (*(short *)((longlong)puVar8 + 0x7a) == (short)puVar8[0x1e])))) {
    fVar29 = fVar29 + (float)puVar8[0x2e];
    fVar31 = *(float *)((longlong)(short)puVar8[0x84] * 0x78 + 0xc + *(longlong *)(puVar8 + 6));
    if ((float)puVar8[0x48] <= fVar31) {
      if (fVar31 < (float)puVar8[0x4a] || fVar31 == (float)puVar8[0x4a]) goto LAB_14008d9bf;
      fVar29 = (fVar31 - *(float *)(lVar9 + 0x28)) + fVar29;
    }
    else {
      fVar29 = (fVar31 - *(float *)(lVar9 + 0x28)) - fVar29;
    }
    FUN_14006c8a0(lVar9,fVar29,0x3f800000);
  }
LAB_14008d9bf:
  if ((*(short *)((longlong)puVar8 + 0x20e) != -1) &&
     ((short)puVar8[0x1e] == *(short *)((longlong)puVar8 + 0x7a))) {
    puVar8[0x37] = (uint)(float)(int)(((((*(float *)(lVar11 + 0x110) - *(float *)(lVar11 + 0x155c))
                                        + (float)(int)(*(float *)(lVar11 + 0x11e0) * 4.0)) -
                                       *(float *)((longlong)*(short *)((longlong)puVar8 + 0x20e) *
                                                  0x78 + 8 + *(longlong *)(puVar8 + 6))) -
                                      (float)puVar8[0x31]) -
                                     ((float)puVar8[0x30] + (float)puVar8[0x30]));
  }
  if ((*(int *)(lVar11 + 0x1544) == 0) || (*(char *)((longlong)puVar8 + 0x247) != '\0')) {
    uVar12 = 0;
  }
  else {
    uVar12 = 1;
  }
  *(undefined1 *)(puVar8 + 0x92) = uVar12;
  pfVar18 = (float *)(longlong)*(int *)(lVar9 + 0x108);
  if (*(uint *)(*(longlong *)(lVar9 + 0x110) + -4 + (longlong)pfVar18 * 4) != *local_res10) {
    FUN_14005bb00((undefined1 (*) [32])"Mismatching PushID/PopID!",pfVar18,pauVar22,param_4);
  }
  if (*(int *)(lVar10 + 0x1f8) < *(int *)(lVar23 + 0xa8)) {
    FUN_14005bb00((undefined1 (*) [32])"Too many PopItemWidth!",pfVar18,pauVar22,param_4);
  }
  if (0 < (short)puVar8[0x1e]) {
    FUN_140067800();
  }
  FUN_140067800();
  fVar29 = *(float *)(lVar10 + 0x130);
  fVar31 = *(float *)(lVar10 + 0x134);
  uVar15 = *(undefined8 *)(lVar23 + 0x70);
  *(undefined8 *)(lVar9 + 0x248) = *(undefined8 *)(lVar23 + 0x68);
  *(undefined8 *)(lVar9 + 0x250) = uVar15;
  uVar15 = *(undefined8 *)(lVar23 + 0x80);
  *(undefined8 *)(lVar9 + 600) = *(undefined8 *)(lVar23 + 0x78);
  *(undefined8 *)(lVar9 + 0x260) = uVar15;
  *(char *)(lVar9 + 0xd1) = (char)puVar8[0x93];
  *(undefined8 *)(lVar10 + 0x118) = *(undefined8 *)(puVar8 + 0x3c);
  *(undefined4 *)(lVar10 + 0x1e8) = *(undefined4 *)(lVar23 + 0xa4);
  *(undefined4 *)(lVar10 + 0x1f8) = *(undefined4 *)(lVar23 + 0xa8);
  *(undefined4 *)(lVar10 + 0x160) = *(undefined4 *)(lVar23 + 0xa0);
  if (lVar9 == lVar10) {
    *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + -1;
    local_res8 = CONCAT44((float)((ulonglong)*(undefined8 *)(puVar8 + 0x3e) >> 0x20) -
                          (float)((ulonglong)*(undefined8 *)(puVar8 + 0x3c) >> 0x20),
                          (float)*(undefined8 *)(puVar8 + 0x3e) -
                          (float)*(undefined8 *)(puVar8 + 0x3c));
    FUN_140060860((float *)&local_res8,-1.0);
    FUN_1400602f0((float *)(puVar8 + 0x3c),(float *)0x0,(float *)0x0,0);
  }
  else {
    uVar4 = *(ushort *)(lVar9 + 0x174);
    *(ushort *)(lVar9 + 0x174) = uVar4 | (ushort)(1 << ((int)(char)puVar8[0x8d] & 0x1fU));
    *(undefined8 *)(lVar11 + 9000) = 0;
    FUN_14005ad60();
    *(uint **)(lVar11 + 9000) = puVar8;
    *(ushort *)(lVar9 + 0x174) = uVar4;
  }
  if ((puVar8[1] & 0x10000) == 0) {
    if (0.0 < *(float *)(lVar23 + 0x48)) {
      if (fVar29 <= (float)puVar8[0x3e]) {
        fVar29 = (float)puVar8[0x3e];
      }
    }
    else {
      if (lVar9 == lVar10) {
        fVar32 = 0.0;
      }
      else {
        fVar32 = *(float *)(lVar9 + 0xc0);
      }
      fVar30 = fVar32 + *(float *)(*(longlong *)(puVar8 + 4) + 0xc) +
               (float)puVar8[0x35] + (float)puVar8[0x3c];
      fVar28 = fVar30 - *(float *)(lVar23 + 0x48);
      fVar32 = *(float *)(lVar10 + 0x138);
      if (*(float *)(lVar10 + 0x138) <= fVar28) {
        fVar32 = fVar28;
      }
      *(float *)(lVar10 + 0x138) = fVar32;
      fVar32 = (float)puVar8[0x3e];
      if (fVar30 <= (float)puVar8[0x3e]) {
        fVar32 = fVar30;
      }
      if (fVar29 <= fVar32) {
        fVar29 = fVar32;
      }
    }
  }
  else if (fVar29 <= (float)puVar8[0x35] + (float)puVar8[0x3c]) {
    fVar29 = (float)puVar8[0x35] + (float)puVar8[0x3c];
  }
  *(float *)(lVar10 + 0x130) = fVar29;
  if (0.0 < *(float *)(lVar23 + 0x4c)) {
    if (fVar31 <= (float)puVar8[0x3f]) {
      fVar31 = (float)puVar8[0x3f];
    }
  }
  else {
    if (lVar9 == lVar10) {
      fVar29 = (float)puVar8[0x41];
    }
    else {
      fVar33 = *(float *)(lVar9 + 0xc4);
      fVar29 = *(float *)(lVar9 + 300);
    }
    fVar33 = fVar33 + (fVar26 - fVar29) + (float)puVar8[0x3d];
    fVar29 = fVar33 - *(float *)(lVar23 + 0x4c);
    fVar26 = *(float *)(lVar10 + 0x13c);
    if (*(float *)(lVar10 + 0x13c) <= fVar29) {
      fVar26 = fVar29;
    }
    *(float *)(lVar10 + 0x13c) = fVar26;
    fVar26 = (float)puVar8[0x3f];
    if (fVar33 <= (float)puVar8[0x3f]) {
      fVar26 = fVar33;
    }
    if (fVar31 <= fVar26) {
      fVar31 = fVar26;
    }
  }
  *(float *)(lVar10 + 0x134) = fVar31;
  if (*(char *)((longlong)puVar8 + 0x23f) != '\0') {
    FUN_1400911e0((int *)puVar8);
  }
  *(undefined1 *)(puVar8 + 0x8e) = 0;
  iVar7 = *(int *)(lVar11 + 0x2334);
  iVar24 = iVar7 + -1;
  *(int *)(lVar11 + 0x2334) = iVar24;
  if (((iVar24 < 1) ||
      (piVar19 = (int *)((longlong)(iVar7 + -2) * 0xb0 + *(longlong *)(lVar11 + 0x2340)),
      piVar19 == (int *)0x0)) || (*piVar19 != *(int *)(lVar10 + 0x10))) {
    *(undefined8 *)(lVar11 + 9000) = 0;
  }
  else {
    lVar23 = (longlong)piVar19[1] * 0x250 + *(longlong *)(lVar11 + 0x2350);
    *(longlong *)(lVar11 + 9000) = lVar23;
    if (lVar23 != 0) {
      *(int **)(lVar23 + 0x10) = piVar19;
      *(int **)(*(longlong *)(lVar11 + 9000) + 0x1a0) = piVar19 + 0x14;
    }
  }
  if (*(longlong *)(lVar11 + 9000) == 0) {
    uVar17 = 0xffffffff;
  }
  else {
    uVar17 = (undefined4)((*(longlong *)(lVar11 + 9000) - *(longlong *)(lVar11 + 0x2350)) / 0x250);
  }
  *(undefined4 *)(lVar10 + 0x1d0) = uVar17;
  FUN_140064480();
  return;
}


