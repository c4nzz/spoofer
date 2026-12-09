// FUN_1400c08b0 @ 1400c08b0  size=0x16

ulonglong FUN_1400c08b0(float param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 extraout_var [60];
  undefined1 auVar5 [64];
  undefined1 extraout_var_00 [60];
  undefined1 auVar6 [64];
  undefined1 extraout_var_01 [60];
  undefined1 auVar7 [64];
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 in_stack_ffffffffffffffc4;
  
  if (((byte)DAT_14014d45c & 3) != 3) {
    auVar5._0_4_ = FUN_1400c08d0(param_1);
    auVar5._4_60_ = extraout_var;
    return auVar5._0_8_;
  }
  uVar4 = (uint)param_1 >> 0x17 & 0xff;
  fVar8 = 0.0;
  if (0x7f800000 < (uint)ABS(param_1)) {
    auVar6._0_4_ = FUN_1400d7d20((uint)param_1);
    auVar6._4_60_ = extraout_var_00;
    return auVar6._0_8_;
  }
  if (uVar4 < 0x65) {
    FUN_1400cdf10(0x20);
    return SUB648(ZEXT464(0x3fc90fdb),0);
  }
  if (0x7e < uVar4) {
    if (param_1 == 1.0) {
      return 0;
    }
    if (param_1 == -1.0) {
      FUN_1400cdf10(0x20);
      return SUB648(ZEXT464(0x40490fdb),0);
    }
    auVar7._0_4_ = FUN_1400cb100("acosf",0xd,-NAN,1,8,CONCAT44(in_stack_ffffffffffffffc4,0x21),
                                 param_1,0.0,1);
    auVar7._4_60_ = extraout_var_01;
    return auVar7._0_8_;
  }
  fVar9 = param_1;
  if ((int)param_1 < 0) {
    fVar9 = -param_1;
  }
  if (uVar4 < 0x7e) {
    fVar2 = fVar9 * fVar9;
  }
  else {
    fVar2 = (1.0 - fVar9) * 0.5;
    fVar9 = SQRT(fVar2);
    fVar8 = fVar9;
  }
  fVar10 = ((fVar2 * (fVar2 * (-(fVar2 * 0.0039613745) + -0.013381929) - 0.05652987) + 0.1841616) *
           fVar2) / (-(fVar2 * 0.8364113) + 1.1049696);
  if (uVar4 < 0x7e) {
    dVar1 = 1.5707963267948966 -
            ((double)param_1 - (6.123233995736766e-17 - (double)(fVar10 * param_1)));
    return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
  }
  if ((int)param_1 < 0) {
    dVar1 = ((double)(fVar9 * fVar10) - 6.123233995736766e-17) + (double)fVar8;
    dVar1 = 3.141592653589793 - (dVar1 + dVar1);
    return CONCAT44((int)((ulonglong)dVar1 >> 0x20),(float)dVar1);
  }
  fVar3 = (float)((uint)fVar8 & 0xffff0000);
  fVar8 = (-(fVar3 * fVar3) + fVar2) / (fVar3 + fVar8);
  return (ulonglong)(uint)(fVar10 * (fVar9 + fVar9) + fVar8 + fVar8 + fVar3 + fVar3);
}


