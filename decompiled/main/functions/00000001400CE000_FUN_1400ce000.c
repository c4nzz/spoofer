// FUN_1400ce000 @ 1400ce000  size=0x1fc

ulonglong FUN_1400ce000(float param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 extraout_var [60];
  undefined1 auVar5 [64];
  undefined1 extraout_var_00 [60];
  undefined1 auVar6 [64];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 in_stack_ffffffffffffffc4;
  
  uVar4 = (uint)param_1 >> 0x17 & 0xff;
  fVar7 = 0.0;
  if (0x7f800000 < (uint)ABS(param_1)) {
    auVar5._0_4_ = FUN_1400d7d20((uint)param_1);
    auVar5._4_60_ = extraout_var;
    return auVar5._0_8_;
  }
  if (uVar4 < 0x65) {
    FUN_1400cdf10(0x20);
    return SUB648(ZEXT464(0x3fc90fdb),0);
  }
  if (uVar4 < 0x7f) {
    fVar8 = param_1;
    if ((int)param_1 < 0) {
      fVar8 = -param_1;
    }
    if (uVar4 < 0x7e) {
      fVar2 = fVar8 * fVar8;
    }
    else {
      fVar2 = (1.0 - fVar8) * 0.5;
      fVar8 = SQRT(fVar2);
      fVar7 = fVar8;
    }
    fVar9 = ((fVar2 * (fVar2 * (-(fVar2 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616) *
            fVar2) / (-(fVar2 * 0.8364113) + 1.1049696);
    if (uVar4 < 0x7e) {
      dVar1 = 1.5707963267948966 -
              ((double)param_1 - (6.123233995736766e-17 - (double)(fVar9 * param_1)));
      return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
    }
    if ((int)param_1 < 0) {
      dVar1 = ((double)(fVar8 * fVar9) - 6.123233995736766e-17) + (double)fVar7;
      dVar1 = 3.141592653589793 - (dVar1 + dVar1);
      return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
    }
    fVar3 = (float)((uint)fVar7 & 0xffff0000);
    fVar7 = (-(fVar3 * fVar3) + fVar2) / (fVar3 + fVar7);
    return (ulonglong)(uint)(fVar9 * (fVar8 + fVar8) + fVar7 + fVar7 + fVar3 + fVar3);
  }
  if (param_1 == 1.0) {
    return 0;
  }
  if (param_1 == -1.0) {
    FUN_1400cdf10(0x20);
    return SUB648(ZEXT464(0x40490fdb),0);
  }
  auVar6._0_4_ = FUN_1400cb100("acosf",0xd,-NAN,1,8,CONCAT44(in_stack_ffffffffffffffc4,0x21),param_1
                               ,0.0,1);
  auVar6._4_60_ = extraout_var_00;
  return auVar6._0_8_;
}


