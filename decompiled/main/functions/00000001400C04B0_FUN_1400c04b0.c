// FUN_1400c04b0 @ 1400c04b0  size=0x358

ulonglong FUN_1400c04b0(ulonglong param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  undefined8 uVar14;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined4 in_stack_ffffffffffffffc4;
  
  fVar8 = (float)param_1;
  dVar15 = (double)fVar8;
  dVar16 = (double)param_2;
  dVar6 = ABS(dVar15);
  uVar2 = (uint)((ulonglong)dVar15 >> 0x34) & 0x7ff;
  dVar7 = ABS(dVar16);
  uVar4 = (uint)((ulonglong)dVar16 >> 0x34) & 0x7ff;
  if (uVar2 == 0) {
LAB_1400c0763:
    if (uVar2 < 0x7ff) {
      if (0x7fe < uVar4) {
        if (((ulonglong)dVar16 & 0xfffffffffffff) == 0) {
          return param_1;
        }
        auVar12._0_4_ = FUN_1400cb260((uint)param_2);
        auVar12._4_12_ = extraout_var_00;
        return auVar12._0_8_;
      }
      if ((uVar2 == 0) && (uVar4 != 0)) {
        return param_1;
      }
      goto LAB_1400c07c3;
    }
  }
  else if (uVar2 < 0x7ff) {
    if (uVar4 - 1 < 0x7fe) {
      if (dVar6 == dVar7) {
        return (ulonglong)(uint)(float)(double)((ulonglong)dVar15 & 0x8000000000000000);
      }
      auVar17._8_8_ = 0;
      auVar17._0_8_ = dVar6;
      if ((ulonglong)dVar6 < (ulonglong)dVar7) {
        if (fVar8 < 0.0) {
          dVar6 = -dVar6;
        }
        return (ulonglong)(uint)(float)dVar6;
      }
      if (uVar4 < uVar2) {
        iVar5 = 0;
        iVar1 = (int)(uVar2 - uVar4) / 0x18;
        dVar7 = dVar7 * (double)((longlong)(iVar1 * 0x18 + 0x3ff) << 0x34);
        if (7 < iVar1) {
          uVar2 = (iVar1 - 8U >> 3) + 1;
          uVar3 = (ulonglong)uVar2;
          iVar5 = uVar2 * 8;
          do {
            uVar14 = auVar17._8_8_;
            dVar15 = dVar7 * 5.9604644775390625e-08;
            dVar6 = auVar17._0_8_ - (double)(int)(auVar17._0_8_ / dVar7) * dVar7;
            dVar7 = dVar15 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar15) * dVar15;
            dVar15 = dVar7 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar7) * dVar7;
            dVar7 = dVar15 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar15) * dVar15;
            dVar15 = dVar7 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar7) * dVar7;
            dVar7 = dVar15 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar15) * dVar15;
            dVar15 = dVar7 * 5.9604644775390625e-08;
            dVar6 = dVar6 - (double)(int)(dVar6 / dVar7) * dVar7;
            dVar7 = dVar15 * 5.9604644775390625e-08;
            auVar17._0_8_ = dVar6 - (double)(int)(dVar6 / dVar15) * dVar15;
            auVar17._8_8_ = uVar14;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        if (iVar5 < iVar1) {
          uVar3 = (ulonglong)(uint)(iVar1 - iVar5);
          do {
            uVar14 = auVar17._8_8_;
            dVar6 = (double)(int)(auVar17._0_8_ / dVar7) * dVar7;
            dVar7 = dVar7 * 5.9604644775390625e-08;
            auVar17._0_8_ = auVar17._0_8_ - dVar6;
            auVar17._8_8_ = uVar14;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      auVar9._0_8_ = auVar17._0_8_ - (double)(int)(auVar17._0_8_ / dVar7) * dVar7;
      auVar9._8_8_ = auVar17._8_8_;
      if (fVar8 < 0.0) {
        auVar9._0_8_ = -auVar9._0_8_;
        auVar9._8_4_ = auVar17._8_4_;
        auVar9._12_4_ = auVar17._12_4_ ^ 0x80000000;
      }
      auVar10._4_12_ = auVar9._4_12_;
      auVar10._0_4_ = (float)auVar9._0_8_;
      return auVar10._0_8_;
    }
    goto LAB_1400c0763;
  }
  if (((ulonglong)dVar15 & 0xfffffffffffff) != 0) {
    auVar11._0_4_ = FUN_1400cb260((uint)fVar8);
    auVar11._4_12_ = extraout_var;
    return auVar11._0_8_;
  }
LAB_1400c07c3:
  auVar13._0_4_ =
       FUN_1400cb100("fmodf",0x16,-NAN,1,8,CONCAT44(in_stack_ffffffffffffffc4,0x21),fVar8,param_2,2)
  ;
  auVar13._4_12_ = extraout_var_01;
  return auVar13._0_8_;
}


