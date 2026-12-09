// FUN_1400b9170 @ 1400b9170  size=0x8d

ulonglong FUN_1400b9170(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined1 in_XMM0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  
  uVar4 = in_XMM0._0_8_;
  if (1 < DAT_14013bdd8) {
    auVar5 = roundss(in_XMM0,in_XMM0,10);
    return auVar5._0_8_;
  }
  fVar3 = in_XMM0._0_4_;
  fVar1 = ABS(fVar3);
  if ((uint)fVar1 < 0x4b000000) {
    if ((uint)fVar1 < 0x3f800000) {
      if (fVar1 != 0.0) {
        if (fVar3 != fVar1) {
          return SUB168(ZEXT416(0x80000000),0);
        }
        return 0x3f800000;
      }
    }
    else {
      fVar2 = (float)(-1 << (0x96U - (char)((uint)fVar1 >> 0x17) & 0x1f) & (uint)fVar3);
      uVar4 = (ulonglong)(uint)fVar2;
      if ((fVar3 == fVar1) && (fVar3 != fVar2)) {
        uVar4 = (ulonglong)(uint)(fVar2 + 1.0);
      }
    }
  }
  else if (0x7f800000 < (uint)fVar1) {
    auVar5._0_4_ = FUN_1400cb260((uint)fVar3);
    auVar5._4_12_ = extraout_var;
    return auVar5._0_8_;
  }
  return uVar4;
}


