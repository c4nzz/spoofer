// FUN_14005a9b0 @ 14005a9b0  size=0x3a7

void FUN_14005a9b0(undefined8 param_1,float *param_2,float *param_3,float *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  
  pfVar13 = DAT_14014c000;
  if (((int)DAT_14014c000[0x524] < 2) && (*(char *)((longlong)DAT_14014c000 + 2) != '\0')) {
    FUN_14005bb00((undefined1 (*) [32])"Calling End() too many times!",param_2,
                  (undefined1 (*) [32])param_3,param_4);
    return;
  }
  lVar7 = *(longlong *)(DAT_14014c000 + 0x530);
  lVar16 = (longlong)(int)DAT_14014c000[0x524] * 0x88;
  uVar14 = *(uint *)(lVar7 + 0x14);
  lVar8 = *(longlong *)(DAT_14014c000 + 0x526);
  if ((uVar14 >> 0x1a & 1) != 0) {
    if (DAT_14014c000[0x50b] != *(float *)(lVar7 + 0x10)) {
      FUN_14005bb00((undefined1 (*) [32])"Must call EndPopup() and not End()!",param_2,
                    (undefined1 (*) [32])param_3,param_4);
    }
    uVar14 = *(uint *)(lVar7 + 0x14);
  }
  if (((uVar14 >> 0x18 & 1) != 0) && (pfVar13[0x50a] != *(float *)(lVar7 + 0x10))) {
    FUN_14005bb00((undefined1 (*) [32])"Must call EndChild() and not End()!",param_2,
                  (undefined1 (*) [32])param_3,param_4);
  }
  if (*(longlong *)(lVar7 + 0x1c8) != 0) {
    FUN_14008cc60();
  }
  pfVar12 = DAT_14014c000;
  if (*(char *)(lVar7 + 0xd2) == '\0') {
    *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x530) + 0xce) = 1;
    lVar9 = *(longlong *)(pfVar12 + 0x530);
    FUN_14007f950(*(int **)(lVar9 + 0x2c8));
    lVar15 = (longlong)*(int *)(*(longlong *)(lVar9 + 0x2c8) + 0xa0);
    lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x2c8) + 0xa8);
    uVar2 = *(undefined4 *)(lVar10 + -0xc + lVar15 * 0x10);
    uVar3 = *(undefined4 *)(lVar10 + -8 + lVar15 * 0x10);
    uVar4 = *(undefined4 *)(lVar10 + -4 + lVar15 * 0x10);
    *(undefined4 *)(lVar9 + 0x268) = *(undefined4 *)(lVar10 + -0x10 + lVar15 * 0x10);
    *(undefined4 *)(lVar9 + 0x26c) = uVar2;
    *(undefined4 *)(lVar9 + 0x270) = uVar3;
    *(undefined4 *)(lVar9 + 0x274) = uVar4;
  }
  FUN_1400676e0();
  pfVar12 = DAT_14014c000;
  if ((*(char *)(lVar8 + -0x1a + lVar16) != '\0') && (*(longlong *)(lVar7 + 0x3d8) == lVar7)) {
    *(short *)(DAT_14014c000 + 0x9a6) = *(short *)(DAT_14014c000 + 0x9a6) + -1;
    fVar5 = pfVar12[0x7f2];
    pfVar12[0x7f2] = (float)((int)fVar5 + -1);
    pfVar12[0x79c] = *(float *)(*(longlong *)(pfVar12 + 0x7f4) + (longlong)((int)fVar5 + -2) * 4);
    pfVar12[0x321] =
         *(float *)(((longlong)(int)pfVar12[0x524] + -1) * 0x88 + 0x70 +
                   *(longlong *)(pfVar12 + 0x526));
    param_2 = pfVar12;
  }
  if (*(char *)(lVar7 + 0xd2) != '\0') {
    *(longlong *)(lVar7 + 0x2c8) = lVar7 + 0x2d0;
  }
  pfVar12 = DAT_14014c000;
  if ((*(longlong *)(pfVar13 + 0xa0e) == lVar7) && (*(char *)(DAT_14014c000 + 0xa0c) != '\0')) {
    FUN_140060fc0(0x1400fac14,param_2,param_3,param_4);
    uVar14 = (uint)pfVar12[0xa0d] & 0xf;
    if (uVar14 == 1) {
      fflush(*(FILE **)(pfVar12 + 0xa10));
    }
    else if (uVar14 == 2) {
      FUN_1400b7a08(*(FILE **)(pfVar12 + 0xa10));
    }
    else if ((uVar14 == 8) && (1 < (int)pfVar12[0xa12])) {
      param_2 = (float *)&DAT_14014c008;
      if (*(float **)(pfVar12 + 0xa14) != (float *)0x0) {
        param_2 = *(float **)(pfVar12 + 0xa14);
      }
      if (*(code **)(DAT_14014c000 + 0x300) != (code *)0x0) {
        (**(code **)(DAT_14014c000 + 0x300))();
      }
    }
    lVar9 = *(longlong *)(pfVar12 + 0xa14);
    *(undefined1 *)((longlong)pfVar12 + 0x153e) = 0;
    *(undefined1 *)(pfVar12 + 0xa0c) = 0;
    pfVar12[0xa0d] = 0.0;
    pfVar12[0xa10] = 0.0;
    pfVar12[0xa11] = 0.0;
    if (lVar9 != 0) {
      pfVar12[0xa12] = 0.0;
      pfVar12[0xa13] = 0.0;
      FUN_1400611d0(lVar9);
      pfVar12[0xa14] = 0.0;
      pfVar12[0xa15] = 0.0;
    }
  }
  if (*(char *)(lVar7 + 0x159) != '\0') {
    lVar9 = *(longlong *)(DAT_14014c000 + 0x530);
    *(undefined1 *)(lVar9 + 0x159) = 0;
    if (((*(float *)(lVar9 + 0x130) < *(float *)(lVar9 + 0x118)) ||
        (*(float *)(lVar9 + 0x134) < *(float *)(lVar9 + 0x11c))) &&
       (*(char *)(lVar9 + 0xd1) == '\0')) {
      FUN_14005bb00((undefined1 (*) [32])
                    "Code uses SetCursorPos()/SetCursorScreenPos() to extend window/parent boundaries.\nPlease submit an item e.g. Dummy() afterwards in order to grow window/parent boundaries."
                    ,param_2,(undefined1 (*) [32])param_3,param_4);
    }
  }
  puVar1 = (undefined8 *)(lVar8 + -0x80 + lVar16);
  uVar11 = puVar1[1];
  *(undefined8 *)(pfVar13 + 0x7ac) = *puVar1;
  *(undefined8 *)(pfVar13 + 0x7ae) = uVar11;
  puVar1 = (undefined8 *)(lVar8 + -0x70 + lVar16);
  uVar11 = puVar1[1];
  *(undefined8 *)(pfVar13 + 0x7b0) = *puVar1;
  *(undefined8 *)(pfVar13 + 0x7b2) = uVar11;
  puVar1 = (undefined8 *)(lVar8 + -0x60 + lVar16);
  uVar11 = puVar1[1];
  *(undefined8 *)(pfVar13 + 0x7b4) = *puVar1;
  *(undefined8 *)(pfVar13 + 0x7b6) = uVar11;
  puVar1 = (undefined8 *)(lVar8 + -0x50 + lVar16);
  uVar11 = puVar1[1];
  *(undefined8 *)(pfVar13 + 0x7b8) = *puVar1;
  *(undefined8 *)(pfVar13 + 0x7ba) = uVar11;
  puVar1 = (undefined8 *)(lVar8 + -0x40 + lVar16);
  uVar11 = puVar1[1];
  *(undefined8 *)(pfVar13 + 0x7bc) = *puVar1;
  *(undefined8 *)(pfVar13 + 0x7be) = uVar11;
  if ((*(uint *)(lVar7 + 0x14) & 0x10000000) != 0) {
    pfVar13[0x981] = (float)((int)pfVar13[0x981] + -1);
  }
  if ((*(uint *)(lVar7 + 0x14) & 0x4000000) != 0) {
    pfVar13[0x7fe] = (float)((int)pfVar13[0x7fe] + -1);
  }
  if (*(char *)(pfVar13 + 0x2b) != '\0') {
    FUN_14005bce0(lVar8 + -0x30 + lVar16,param_2,param_3,param_4);
  }
  fVar6 = pfVar13[0x524];
  fVar5 = (float)((int)fVar6 + -1);
  pfVar13[0x524] = fVar5;
  if (fVar5 == 0.0) {
    FUN_14006bee0(0);
    return;
  }
  FUN_14006bee0(*(longlong *)((longlong)((int)fVar6 + -2) * 0x88 + *(longlong *)(pfVar13 + 0x526)));
  return;
}


