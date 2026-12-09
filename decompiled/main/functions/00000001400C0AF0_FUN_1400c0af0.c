// FUN_1400c0af0 @ 1400c0af0  size=0x323

undefined8 FUN_1400c0af0(undefined8 param_1)

{
  undefined8 uVar1;
  float fVar2;
  ulonglong uVar3;
  double dVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  uint local_38 [2];
  double local_30 [6];
  
  fVar7 = (float)param_1;
  fVar2 = ABS(fVar7);
  if (0x7f7fffff < (uint)fVar2) {
    uVar1 = FUN_1400cddc0(fVar7);
    return uVar1;
  }
  dVar8 = (double)fVar7;
  dVar4 = ABS(dVar8);
  if ((uint)fVar2 < 0x3f490fdc) {
    if ((uint)fVar2 < 0x3c000000) {
      if ((uint)fVar2 < 0x39000000) {
        return param_1;
      }
      dVar8 = dVar8 - dVar8 * dVar8 * dVar8 * 0.16666666666666666;
    }
    else {
      dVar4 = dVar8 * dVar8;
      dVar8 = dVar8 + ((dVar4 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar4 * dVar4 +
                      dVar4 * 0.008333333333333333 + -0.16666666666666666) * dVar8 * dVar4;
    }
    goto LAB_1400c0e46;
  }
  bVar6 = dVar8 != dVar4;
  if (bVar6) {
    dVar8 = 0.0 - dVar8;
  }
  if ((uint)fVar2 < 0x4b742400) {
    local_38[0] = (uint)(dVar8 * 0.6366197723675814 + 0.5);
    dVar9 = (double)(int)local_38[0];
    dVar10 = dVar8 - dVar9 * 1.5707963267341256;
    dVar8 = dVar10 - dVar9 * 6.077100506506192e-11;
    uVar3 = (ulonglong)ABS(dVar8) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar4 >> 0x34) - uVar3)) {
      dVar8 = dVar10 - dVar9 * 6.077100506303966e-11;
      dVar8 = dVar8 - (dVar9 * 2.0222662487959506e-21 -
                      ((dVar10 - dVar8) - dVar9 * 6.077100506303966e-11));
    }
    if (0x3f1 < uVar3) goto LAB_1400c0d6e;
    if (uVar3 < 0x3df) {
      if ((local_38[0] & 1) != 0) {
        dVar8 = 1.0;
      }
    }
    else if ((local_38[0] & 1) == 0) {
      dVar8 = dVar8 - dVar8 * 0.16666666666666666 * dVar8 * dVar8;
    }
    else {
      dVar8 = 1.0 - dVar8 * dVar8 * 0.5;
    }
  }
  else {
    dVar8 = (double)__remainder_piby2d2f_forC((ulonglong)dVar8,local_30,local_38);
LAB_1400c0d6e:
    dVar4 = dVar8 * dVar8;
    if ((local_38[0] & 1) == 0) {
      dVar8 = dVar8 + ((dVar4 * 2.7557319223985893e-06 + -0.0001984126984126984) * dVar4 * dVar4 +
                      dVar4 * 0.008333333333333333 + -0.16666666666666666) * dVar8 * dVar4;
    }
    else {
      dVar8 = dVar4 * -0.5 + 1.0 +
              ((dVar4 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar4 * dVar4 +
              dVar4 * -0.0013888888888888887 + 0.041666666666666664) * dVar4 * dVar4;
    }
  }
  uVar5 = (uint)bVar6;
  if ((local_38[0] >> 1 & uVar5) == 0 && (~(local_38[0] >> 1) & ~uVar5 & 1) == 0) {
    dVar8 = 0.0 - dVar8;
  }
LAB_1400c0e46:
  return CONCAT44((int)((ulonglong)dVar8 >> 0x20),(float)dVar8);
}


