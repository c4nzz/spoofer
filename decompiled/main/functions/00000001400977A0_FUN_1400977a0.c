// FUN_1400977a0 @ 1400977a0  size=0x76d

int * FUN_1400977a0(undefined8 param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  bool bVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  float *pfVar14;
  int *piVar15;
  char *pcVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  lVar9 = DAT_14014c000;
  piVar5 = *(int **)(DAT_14014c000 + 0x2468);
  lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
  lVar7 = *(longlong *)(piVar5 + 10);
  if (piVar5[0xc] != *(int *)(DAT_14014c000 + 0x1e6c)) {
    FUN_14005bb00((undefined1 (*) [32])"EndMultiSelect() FocusScope mismatch!",param_2,
                  (undefined1 (*) [32])param_3,param_4);
  }
  if ((piVar5[0xd] & 0x1000U) == 0) {
    fVar17 = *(float *)(lVar6 + 0x238) + *(float *)(lVar6 + 0x80);
    fVar18 = *(float *)(lVar6 + 0x23c) + *(float *)(lVar6 + 0x84);
    fVar22 = *(float *)(lVar6 + 0x240);
    fVar21 = *(float *)(lVar6 + 0x244);
    if (fVar22 <= fVar17) {
      fVar17 = fVar22;
    }
    if (fVar21 <= fVar18) {
      fVar18 = fVar21;
    }
  }
  else {
    fVar17 = (float)piVar5[0xe];
    fVar18 = (float)piVar5[0xf];
    fVar22 = *(float *)(lVar6 + 0x130);
    if (*(float *)(lVar6 + 0x130) <= fVar17) {
      fVar22 = fVar17;
    }
    fVar21 = *(float *)(lVar6 + 0x134);
    if (*(float *)(lVar6 + 0x134) <= fVar18) {
      fVar21 = fVar18;
    }
  }
  if (*(char *)((longlong)piVar5 + 0x52) != '\0') {
    if ((*(char *)((longlong)piVar5 + 0x21) != '\0') ||
       ((*(char *)((longlong)piVar5 + 0x55) == '\0' && (*(longlong *)(piVar5 + 4) != -1)))) {
      if ((*(byte *)(lVar9 + 0x28bc) & 0x40) != 0) {
        FUN_14005a440(0x1401029d0,param_2,param_3,(ulonglong)param_4);
      }
      *(undefined8 *)(lVar7 + 0x18) = 0xffffffffffffffff;
    }
    if (((char)piVar5[0x15] == '\0') && (*(longlong *)(lVar7 + 0x20) != -1)) {
      if ((*(byte *)(lVar9 + 0x28bc) & 0x40) != 0) {
        FUN_14005a440(0x140102a08,param_2,param_3,(ulonglong)param_4);
      }
      *(undefined8 *)(lVar7 + 0x20) = 0xffffffffffffffff;
      *(undefined1 *)(lVar7 + 0x15) = 0xff;
    }
    lVar7 = DAT_14014c000;
    uVar2 = piVar5[0xd];
    if (((((uVar2 & 0xc0) != 0) && (piVar5[0x12] != 0)) &&
        (*(int *)(DAT_14014c000 + 0x23e0) == piVar5[0x12])) &&
       (*(char *)(DAT_14014c000 + 0x23e4) != '\0')) {
      pfVar14 = *(float **)(DAT_14014c000 + 0x14c0);
      *(undefined1 *)(DAT_14014c000 + 0x2410) = 0;
      fVar1 = *(float *)(lVar7 + 0x114);
      if (fVar18 <= fVar1) {
        fVar20 = fVar21;
        if (fVar1 <= fVar21) {
          fVar20 = fVar1;
        }
      }
      else {
        fVar20 = fVar18;
      }
      fVar1 = *(float *)(lVar7 + 0x110);
      if (fVar17 <= fVar1) {
        fVar19 = fVar22;
        if (fVar1 <= fVar22) {
          fVar19 = fVar1;
        }
      }
      else {
        fVar19 = fVar17;
      }
      fVar1 = pfVar14[0x4b];
      *(float *)(lVar7 + 0x23f8) = fVar19 - pfVar14[0x4a];
      *(float *)(lVar7 + 0x23fc) = fVar20 - fVar1;
      local_a8 = *(float *)(lVar7 + 0x2454);
      if (*(float *)(lVar7 + 0x2454) <= fVar17) {
        local_a8 = fVar17;
      }
      fStack_a4 = *(float *)(lVar7 + 0x2458);
      if (*(float *)(lVar7 + 0x2458) <= fVar18) {
        fStack_a4 = fVar18;
      }
      fStack_a0 = *(float *)(lVar7 + 0x245c);
      if (fVar22 <= *(float *)(lVar7 + 0x245c)) {
        fStack_a0 = fVar22;
      }
      fStack_9c = *(float *)(lVar7 + 0x2460);
      if (fVar21 <= *(float *)(lVar7 + 0x2460)) {
        fStack_9c = fVar21;
      }
      lVar12 = FUN_14005c8a0((longlong)pfVar14);
      piVar8 = *(int **)(lVar12 + 0x2c8);
      uVar11 = FUN_14005d290(0x1d,0.3);
      FUN_140077070(piVar8,&local_a8,&fStack_a0,uVar11,0.0,0);
      piVar8 = *(int **)(lVar12 + 0x2c8);
      uVar11 = FUN_14005d290(0x39,1.0);
      param_3 = &fStack_a0;
      param_2 = &local_a8;
      param_4 = (float *)(ulonglong)uVar11;
      FUN_1400766c0(piVar8,param_2,param_3,uVar11,0.0,1.0,0);
      if ((uVar2 & 0x900) == 0x800) {
        fStack_8c = -*(float *)(lVar7 + 0x11d0);
        local_98 = fVar17 - fStack_8c;
        fStack_94 = fVar18 - fStack_8c;
        fStack_90 = fVar22 + fStack_8c;
        fStack_8c = fVar21 + fStack_8c;
        if (((*(float *)(lVar7 + 0x110) < local_98) || (*(float *)(lVar7 + 0x114) < fStack_94)) ||
           ((fStack_90 <= *(float *)(lVar7 + 0x110) || (fStack_8c <= *(float *)(lVar7 + 0x114))))) {
          param_3 = &local_98;
          FUN_140095a80(lVar7 + 0x23e0,(longlong)pfVar14,param_3);
          param_2 = pfVar14;
        }
      }
    }
  }
  if (*(char *)((longlong)piVar5 + 0x51) == '\0') {
    iVar3 = piVar5[1];
    if (iVar3 < 0) {
      uVar11 = iVar3 / 2 + iVar3;
      uVar2 = 0;
      if (0 < (int)uVar11) {
        uVar2 = uVar11;
      }
      param_2 = (float *)(ulonglong)uVar2;
      FUN_1400a1920(piVar5,uVar2);
    }
    *piVar5 = 0;
  }
  if ((((*(float *)(lVar6 + 0x228) <= *(float *)(lVar9 + 0x110)) &&
       (*(float *)(lVar6 + 0x22c) <= *(float *)(lVar9 + 0x114))) &&
      ((*(float *)(lVar9 + 0x110) < *(float *)(lVar6 + 0x230) &&
       ((*(float *)(lVar9 + 0x114) < *(float *)(lVar6 + 0x234) &&
        (bVar10 = FUN_140060160(1), lVar7 = DAT_14014c000, bVar10)))))) &&
     (((((uint)piVar5[0xd] >> 0xc & 1) == 0 ||
       ((((fVar17 <= *(float *)(lVar9 + 0x110) && (fVar18 <= *(float *)(lVar9 + 0x114))) &&
         (*(float *)(lVar9 + 0x110) < fVar22)) && (*(float *)(lVar9 + 0x114) < fVar21)))) &&
      ((*(int *)(lVar9 + 0x1528) == 0 && (*(int *)(lVar9 + 0x1540) == 0)))))) {
    if ((((piVar5[0xd] & 0xc0U) != 0) &&
        ((*(char *)(lVar9 + 0x23e4) == '\0' && (*(char *)(lVar9 + 0x23e5) == '\0')))) &&
       (*(short *)(lVar9 + 0xb4a) == 1)) {
      param_2 = (float *)0x2;
      *(int *)(DAT_14014c000 + 0x23e0) = piVar5[0x12];
      *(undefined2 *)(lVar7 + 0x23e5) = 0x101;
      *(undefined1 *)(lVar7 + 0x23e7) = 1;
      *(undefined2 *)(lVar7 + 0x23ec) = *(undefined2 *)(lVar7 + 0x130);
      uVar13 = *(undefined8 *)(*(longlong *)(lVar7 + 0x14c0) + 0x128);
      fVar17 = (float)*(undefined8 *)(lVar7 + 0x110) - (float)uVar13;
      fVar18 = (float)((ulonglong)*(undefined8 *)(lVar7 + 0x110) >> 0x20) -
               (float)((ulonglong)uVar13 >> 0x20);
      *(undefined4 *)(lVar7 + 0x2400) = 0;
      *(undefined4 *)(lVar7 + 0x2404) = 0;
      *(float *)(lVar7 + 0x23f0) = fVar17;
      *(float *)(lVar7 + 0x23f4) = fVar18;
      *(float *)(lVar7 + 0x23f8) = fVar17;
      *(float *)(lVar7 + 0x23fc) = fVar18;
      FUN_14005cf50(lVar6,2,param_3,(ulonglong)param_4);
      FUN_14006c1a0(piVar5[0x12]);
      if ((piVar5[0xd] & 0x1000U) != 0) {
        local_98 = *(float *)(lVar9 + 0x110);
        fStack_94 = *(float *)(lVar9 + 0x114);
        param_4 = &local_98;
        param_3 = (float *)(ulonglong)(uint)piVar5[0xc];
        param_2 = (float *)0x0;
        fStack_90 = local_98;
        fStack_8c = fStack_94;
        FUN_14006c680(0,0,piVar5[0xc],(undefined8 *)param_4);
      }
    }
    if (((((piVar5[0xd] & 0x400U) != 0) && (uVar13 = FUN_14005fe60(0), (char)uVar13 != '\0')) &&
        (uVar13 = FUN_14005fd40(0,-1.0), (char)uVar13 == '\0')) && (*(int *)(lVar9 + 0x130) == 0)) {
      param_2 = (float *)0x0;
      FUN_14009c550(piVar5,0);
    }
  }
  lVar7 = DAT_14014c000;
  if ((piVar5[0xd] & 0x10000U) != 0) {
    param_2 = (float *)0x4;
    *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
    FUN_140061e90(*(longlong *)(lVar7 + 0x14c0),4);
  }
  lVar7 = *(longlong *)(lVar9 + 9000);
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0x236) != '\0')) {
    FUN_14008f090(lVar7,param_2,param_3,(ulonglong)param_4);
  }
  fVar17 = (float)piVar5[0x11];
  if ((float)piVar5[0x11] <= *(float *)(lVar6 + 0x134)) {
    fVar17 = *(float *)(lVar6 + 0x134);
  }
  fVar18 = (float)piVar5[0x10];
  if ((float)piVar5[0x10] <= *(float *)(lVar6 + 0x130)) {
    fVar18 = *(float *)(lVar6 + 0x130);
  }
  *(float *)(lVar6 + 0x134) = fVar17;
  *(float *)(lVar6 + 0x130) = fVar18;
  FUN_1400676e0();
  lVar6 = DAT_14014c000;
  if ((*(byte *)(lVar9 + 0x28bc) & 0x40) != 0) {
    piVar15 = *(int **)(piVar5 + 2);
    piVar8 = piVar15 + (longlong)*piVar5 * 6;
    if (*piVar5 != 0) {
      do {
        if ((*piVar15 == 1) && ((*(byte *)(lVar6 + 0x28bc) & 0x40) != 0)) {
          pcVar16 = "Clear";
          if (*(byte *)(piVar15 + 1) != 0) {
            pcVar16 = "SelectAll";
          }
          FUN_14005a440(0x140102918,"EndMultiSelect",(ulonglong)*(byte *)(piVar15 + 1),
                        (ulonglong)pcVar16);
        }
        if ((*piVar15 == 2) && ((*(byte *)(lVar6 + 0x28bc) & 0x40) != 0)) {
          FUN_14005a440(0x140102950,"EndMultiSelect",*(undefined8 *)(piVar15 + 2),
                        *(ulonglong *)(piVar15 + 4));
        }
        piVar15 = piVar15 + 6;
      } while (piVar15 != piVar8);
    }
  }
  piVar5[0xc] = 0;
  piVar5[0xd] = 0;
  iVar4 = *(int *)(lVar9 + 0x2470);
  iVar3 = iVar4 + -1;
  *(int *)(lVar9 + 0x2470) = iVar3;
  if (iVar3 < 1) {
    *(undefined8 *)(lVar9 + 0x2468) = 0;
    return piVar5;
  }
  *(longlong *)(lVar9 + 0x2468) = (longlong)(iVar4 + -2) * 0x58 + *(longlong *)(lVar9 + 0x2480);
  return piVar5;
}


