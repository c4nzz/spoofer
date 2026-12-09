// FUN_1400c0290 @ 1400c0290  size=0x1f6

undefined8 FUN_1400c0290(void)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  double dVar4;
  float fVar5;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar6;
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  undefined1 in_ZMM0 [64];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 in_ZMM2 [64];
  ulonglong uVar23;
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 in_ZMM4 [64];
  double dVar26;
  
  fVar5 = in_ZMM0._0_4_;
  auVar9._8_56_ = in_ZMM0._8_56_;
  auVar10._16_48_ = in_ZMM0._16_48_;
  auVar24._16_48_ = in_ZMM4._16_48_;
  if (DAT_14014d45c != 0) {
    fVar1 = ABS(fVar5);
    if (0x7f7fffff < (uint)fVar1) {
      uVar6 = FUN_1400cdd30(fVar5);
      return uVar6;
    }
    dVar26 = (double)fVar5;
    dVar4 = ABS(dVar26);
    if (0x3f490fdb < (uint)fVar1) {
      if ((uint)fVar1 < 0x4f490fdb) {
        auVar7 = vpmovsxdq_avx(ZEXT416((uint)(int)(ABS(dVar4) * 0.6366197723675814 + 0.5)));
        uVar23 = auVar7._0_8_ & 3;
        auVar7 = vshufps_avx(auVar7,auVar7,8);
        auVar7 = vcvtdq2pd_avx(auVar7);
        dVar4 = (-(auVar7._0_8_ * 1.5707963267341256) + dVar4) -
                auVar7._0_8_ * 6.077100506506192e-11;
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        if ((uint)fVar1 < 0x4f490fdb) {
          uVar2 = FUN_1400cdcb0(dVar4);
          uVar23 = (ulonglong)uVar2;
        }
        else {
          uVar23 = FUN_1400cdac0((ulonglong)dVar4);
        }
      }
      if ((uVar23 & 1) == 0) {
        dVar4 = dVar4 * dVar4;
        dVar4 = (dVar4 * (dVar4 * (dVar4 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                         -0.0013888888888888887) + 0.041666666666666664) * dVar4 * dVar4 +
                (1.0 - dVar4 * 0.5);
        uVar6 = 0;
      }
      else {
        dVar26 = dVar4 * dVar4;
        dVar4 = (dVar26 * (dVar26 * (dVar26 * 2.7557319223985893e-06 + -0.0001984126984126984) +
                          0.008333333333333333) + -0.16666666666666666) * dVar4 * dVar26 + dVar4;
      }
      auVar7._0_8_ = (double)((ulonglong)dVar4 ^ (uVar23 + 1 >> 1) << 0x3f);
      auVar7._8_8_ = uVar6;
      auVar8._0_4_ = (float)auVar7._0_8_;
      auVar8._4_12_ = auVar7._4_12_;
      return auVar8._0_8_;
    }
    if (0x3bffffff < (uint)fVar1) {
      dVar26 = dVar26 * dVar26;
      dVar26 = (dVar26 * (dVar26 * (dVar26 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                         -0.0013888888888888887) + 0.041666666666666664) * dVar26 * dVar26 +
               (1.0 - dVar26 * 0.5);
      return CONCAT44((int)((ulonglong)dVar26 >> 0x20),(float)dVar26);
    }
    if ((uint)fVar1 < 0x39000000) {
      return SUB648(ZEXT464(0x3f800000),0);
    }
    dVar26 = -(dVar26 * dVar26 * 0.5) + 1.0;
    return CONCAT44((int)((ulonglong)dVar26 >> 0x20),(float)dVar26);
  }
  auVar18._16_48_ = in_ZMM2._16_48_;
  auVar18._0_16_ = ZEXT816(0);
  fVar1 = ABS(fVar5);
  if (0x7f7fffff < (uint)fVar1) {
    uVar6 = FUN_1400cdd30(fVar5);
    return uVar6;
  }
  auVar9._0_8_ = (double)fVar5;
  dVar26 = ABS(auVar9._0_8_);
  if ((uint)fVar1 < 0x3f490fdc) {
    auVar17._8_8_ = in_ZMM0._8_8_;
    auVar17._0_8_ = auVar9._0_8_;
    auVar17._16_48_ = auVar18._16_48_;
    auVar18._8_56_ = auVar17._8_56_;
    auVar18._0_8_ = auVar9._0_8_ * auVar9._0_8_;
    uVar23 = 0;
    auVar10 = auVar9;
  }
  else {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar26;
    if ((uint)fVar1 < 0x48f42400) {
      auVar24._8_8_ = 0;
      auVar24._0_8_ = dVar26;
      uVar2 = (uint)(dVar26 * 0.6366197723675814 + 0.5);
      auVar18._0_8_ = (double)(int)uVar2;
      auVar18._8_8_ = 0;
      auVar25._8_56_ = auVar24._8_56_;
      auVar25._0_8_ = dVar26 - auVar18._0_8_ * 1.5707963267341256;
      uVar23 = (ulonglong)uVar2;
      auVar11._0_16_ = auVar25._0_16_;
      auVar11._16_48_ = auVar10._16_48_;
      auVar12._8_56_ = auVar11._8_56_;
      auVar12._0_8_ = auVar25._0_8_ - auVar18._0_8_ * 6.077100506506192e-11;
      uVar3 = (ulonglong)ABS(auVar12._0_8_) >> 0x34;
      if (0xf < (longlong)(((ulonglong)dVar26 >> 0x34) - uVar3)) {
        dVar26 = auVar25._0_8_ - auVar18._0_8_ * 6.077100506303966e-11;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = dVar26;
        auVar13._16_48_ = auVar10._16_48_;
        auVar12._8_56_ = auVar13._8_56_;
        auVar12._0_8_ =
             dVar26 - (auVar18._0_8_ * 2.0222662487959506e-21 -
                      ((auVar25._0_8_ - dVar26) - auVar18._0_8_ * 6.077100506303966e-11));
      }
      auVar10 = auVar12;
      if (uVar3 < 0x3f2) {
        auVar14._16_48_ = auVar12._16_48_;
        if (uVar3 < 0x3df) {
          if ((uVar2 & 1) == 0) {
            auVar12._0_16_ = ZEXT816(0x3ff0000000000000);
            auVar12._16_48_ = auVar14._16_48_;
          }
        }
        else {
          dVar26 = auVar12._0_8_;
          auVar19._0_16_ = auVar12._0_16_;
          auVar19._16_48_ = auVar18._16_48_;
          auVar18._8_56_ = auVar19._8_56_;
          auVar18._0_8_ = dVar26 * dVar26;
          if ((uVar2 & 1) == 0) {
            auVar14._0_16_ = ZEXT816(0x3ff0000000000000);
            auVar18._0_8_ = auVar18._0_8_ * 0.5;
            auVar12._8_56_ = auVar14._8_56_;
            auVar12._0_8_ = 1.0 - auVar18._0_8_;
          }
          else {
            auVar12._0_8_ = dVar26 - dVar26 * 0.16666666666666666 * auVar18._0_8_;
          }
        }
        goto LAB_1400c0264;
      }
    }
    else {
      uVar23 = FUN_1400cd970((ulonglong)dVar26);
    }
  }
  dVar26 = auVar10._0_8_;
  auVar20._16_48_ = auVar18._16_48_;
  auVar20._0_16_ = auVar10._0_16_;
  auVar18._8_56_ = auVar20._8_56_;
  auVar18._0_8_ = dVar26 * dVar26;
  uVar2 = (uint)uVar23;
  auVar12._8_56_ = auVar10._8_56_;
  if ((uVar23 & 1) == 0) {
    auVar15._16_48_ = auVar10._16_48_;
    auVar15._0_16_ = ZEXT816(0xbfe0000000000000);
    auVar12._8_56_ = auVar15._8_56_;
    auVar12._0_8_ =
         auVar18._0_8_ * -0.5 + 1.0 +
         ((auVar18._0_8_ * -2.755731922398589e-07 + 2.4801587301587298e-05) *
          auVar18._0_8_ * auVar18._0_8_ +
         auVar18._0_8_ * -0.0013888888888888887 + 0.041666666666666664) *
         auVar18._0_8_ * auVar18._0_8_;
  }
  else {
    auVar12._0_8_ =
         dVar26 + ((auVar18._0_8_ * 2.7557319223985893e-06 + -0.0001984126984126984) *
                   auVar18._0_8_ * auVar18._0_8_ +
                  auVar18._0_8_ * 0.008333333333333333 + -0.16666666666666666) *
                  dVar26 * auVar18._0_8_;
  }
LAB_1400c0264:
  if ((uVar2 + 1 & 2) != 0) {
    auVar21._16_48_ = auVar18._16_48_;
    auVar21._0_16_ = ZEXT816(0);
    auVar22._8_56_ = auVar21._8_56_;
    auVar22._0_8_ = 0.0 - auVar12._0_8_;
    auVar12._0_16_ = auVar22._0_16_;
  }
  auVar16._4_60_ = auVar12._4_60_;
  auVar16._0_4_ = (float)auVar12._0_8_;
  return auVar16._0_8_;
}


