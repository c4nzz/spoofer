// FUN_1400bfff0 @ 1400bfff0  size=0x277

undefined8 FUN_1400bfff0(float param_1)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  double dVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 in_register_00001204 [12];
  undefined1 auVar7 [16];
  undefined1 extraout_XMM0 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  
  fVar1 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar1) {
    uVar6 = FUN_1400cdd30(param_1);
    return uVar6;
  }
  auVar7._8_8_ = in_register_00001204._4_8_;
  auVar7._0_8_ = (double)param_1;
  dVar4 = ABS(auVar7._0_8_);
  if ((uint)fVar1 < 0x3f490fdc) {
    uVar2 = 0;
  }
  else if ((uint)fVar1 < 0x48f42400) {
    uVar5 = (uint)(dVar4 * 0.6366197723675814 + 0.5);
    dVar9 = (double)(int)uVar5;
    dVar11 = dVar4 - dVar9 * 1.5707963267341256;
    uVar2 = (ulonglong)uVar5;
    dVar10 = dVar11 - dVar9 * 6.077100506506192e-11;
    uVar3 = (ulonglong)ABS(dVar10) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar4 >> 0x34) - uVar3)) {
      dVar10 = dVar11 - dVar9 * 6.077100506303966e-11;
      dVar10 = dVar10 - (dVar9 * 2.0222662487959506e-21 -
                        ((dVar11 - dVar10) - dVar9 * 6.077100506303966e-11));
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar10;
    if (uVar3 < 0x3f2) {
      if (uVar3 < 0x3df) {
        if ((uVar5 & 1) == 0) {
          auVar7 = ZEXT816(0x3ff0000000000000);
        }
      }
      else if ((uVar5 & 1) == 0) {
        auVar7._0_8_ = 1.0 - dVar10 * dVar10 * 0.5;
        auVar7._8_8_ = 0;
      }
      else {
        auVar7._0_8_ = dVar10 - dVar10 * 0.16666666666666666 * dVar10 * dVar10;
        auVar7._8_8_ = 0;
      }
      goto LAB_1400c0264;
    }
  }
  else {
    uVar2 = FUN_1400cd970((ulonglong)dVar4);
    auVar7 = extraout_XMM0;
  }
  dVar4 = auVar7._0_8_;
  dVar10 = dVar4 * dVar4;
  uVar5 = (uint)uVar2;
  if ((uVar2 & 1) == 0) {
    auVar7._0_8_ = dVar10 * -0.5 + 1.0 +
                   ((dVar10 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar10 * dVar10 +
                   dVar10 * -0.0013888888888888887 + 0.041666666666666664) * dVar10 * dVar10;
    auVar7._8_8_ = 0;
  }
  else {
    auVar7._0_8_ = dVar4 + ((dVar10 * 2.7557319223985893e-06 + -0.0001984126984126984) *
                            dVar10 * dVar10 + dVar10 * 0.008333333333333333 + -0.16666666666666666)
                           * dVar4 * dVar10;
  }
LAB_1400c0264:
  if ((uVar5 + 1 & 2) != 0) {
    dVar4 = auVar7._0_8_;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = 0.0 - dVar4;
  }
  auVar8._4_12_ = auVar7._4_12_;
  auVar8._0_4_ = (float)auVar7._0_8_;
  return auVar8._0_8_;
}


