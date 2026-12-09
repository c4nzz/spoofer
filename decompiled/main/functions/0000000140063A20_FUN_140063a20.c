// FUN_140063a20 @ 140063a20  size=0x82c

/* WARNING: Removing unreachable block (ram,0x0001400640a0) */

void FUN_140063a20(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  float *pfVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8 [2];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar3 = DAT_14014c000;
  uVar11 = *(uint *)(DAT_14014c000 + 0x28);
  lVar2 = *(longlong *)(DAT_14014c000 + 0x2030);
  if (((uVar11 & 2) == 0) || ((*(byte *)(DAT_14014c000 + 0x2c) & 1) == 0)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(char *)(DAT_14014c000 + 0x20d2) == '\0') || (lVar2 == 0)) {
    *(undefined4 *)(DAT_14014c000 + 0x20e0) = 0xffffffff;
    *(undefined8 *)(lVar3 + 0x20d4) = 0;
    lVar10 = DAT_14014c000;
    if ((lVar2 != 0) &&
       ((*(longlong *)(lVar3 + 0x2218) == 0 && ((*(uint *)(lVar2 + 0x14) & 0x10000) == 0)))) {
      if (((*(byte *)(DAT_14014c000 + 0x1e60) & 1) == 0) &&
         (((bVar5 && (bVar4 = FUN_14005fa00(0x27e,5,-1), bVar4)) ||
          (((uVar11 & 1) != 0 && (bVar4 = FUN_14005fa00(0x201,5,-1), bVar4)))))) {
        *(undefined4 *)(lVar3 + 0x20e0) = 0;
        lVar10 = DAT_14014c000;
      }
      if (((*(byte *)(lVar10 + 0x1e60) & 2) == 0) &&
         (((bVar5 && (bVar4 = FUN_14005fa00(0x27f,5,-1), bVar4)) ||
          (((uVar11 & 1) != 0 && (bVar4 = FUN_14005fa00(0x202,5,-1), bVar4)))))) {
        *(undefined4 *)(lVar3 + 0x20e0) = 1;
        lVar10 = DAT_14014c000;
      }
      if (((*(byte *)(lVar10 + 0x1e60) & 4) == 0) &&
         (((bVar5 && (bVar4 = FUN_14005fa00(0x280,5,-1), bVar4)) ||
          (((uVar11 & 1) != 0 && (bVar4 = FUN_14005fa00(0x203,5,-1), bVar4)))))) {
        *(undefined4 *)(lVar3 + 0x20e0) = 2;
        lVar10 = DAT_14014c000;
      }
      if (((*(byte *)(lVar10 + 0x1e60) & 8) == 0) &&
         (((bVar5 && (bVar5 = FUN_14005fa00(0x281,5,-1), bVar5)) ||
          (((uVar11 & 1) != 0 && (bVar5 = FUN_14005fa00(0x204,5,-1), bVar5)))))) {
        *(undefined4 *)(lVar3 + 0x20e0) = 3;
      }
    }
    *(undefined4 *)(lVar3 + 0x20e8) = *(undefined4 *)(lVar3 + 0x20e0);
    *(undefined4 *)(lVar3 + 0x20fc) = 0x7f7fffff;
    *(undefined4 *)(lVar3 + 0x2100) = 0x7f7fffff;
    *(undefined4 *)(lVar3 + 0x2104) = 0xff7fffff;
    *(undefined4 *)(lVar3 + 0x2108) = 0xff7fffff;
    if (lVar2 != 0) goto LAB_140063c93;
    fVar23 = 0.0;
  }
  else {
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 0x10) != 0) {
      FUN_14005a440(0x1400faa50,(ulonglong)*(uint *)(DAT_14014c000 + 0x20e0),param_3,param_4);
    }
LAB_140063c93:
    if ((*(int *)(lVar3 + 0x20e0) == -1) && ((uVar11 & 1) != 0)) {
      uVar15 = FUN_1400644c0();
      fVar23 = (float)uVar15;
    }
    else {
      fVar23 = 0.0;
    }
  }
  puVar14 = (uint *)(lVar3 + 0x20d8);
  puVar13 = (uint *)(lVar3 + 0x20d4);
  *(undefined1 *)(lVar3 + 0x20d2) = 0;
  if (*(int *)(lVar3 + 0x20e0) != -1) {
    uVar11 = *puVar14;
    puVar14 = (uint *)(ulonglong)uVar11;
    uVar12 = *puVar13;
    puVar13 = (uint *)(ulonglong)uVar12;
    FUN_140061cf0(*(int *)(lVar3 + 0x20e0),*(undefined4 *)(lVar3 + 0x20e8),uVar12,uVar11);
  }
  cVar6 = *(char *)(lVar3 + 0x20d0);
  if (cVar6 == '\0') {
LAB_140063fd7:
    if (lVar2 == 0) {
LAB_1400641c4:
      fVar16 = 0.0;
      fVar22 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      goto LAB_1400641d0;
    }
  }
  else {
    if (*(int *)(lVar3 + 0x202c) == 0) {
      if ((*(byte *)(lVar3 + 0x28bc) & 0x10) != 0) {
        if (lVar2 == 0) {
          pcVar9 = "<NULL>";
        }
        else {
          pcVar9 = *(char **)(lVar2 + 8);
        }
        puVar13 = (uint *)(ulonglong)*(uint *)(lVar3 + 0x203c);
        FUN_14005a440(0x1400faa70,pcVar9,puVar13,(ulonglong)puVar14);
        cVar6 = *(char *)(lVar3 + 0x20d0);
      }
      *(undefined2 *)(lVar3 + 0x2092) = 0x101;
      *(undefined4 *)(lVar3 + 0x20a0) = 0;
      if (*(char *)(lVar3 + 0x76) != '\0') {
        *(undefined1 *)(lVar3 + 0x2028) = 1;
      }
      if (cVar6 == '\0') goto LAB_140063fd7;
    }
    if ((*(int *)(lVar3 + 0x2080) != 3) || (*(int *)(lVar3 + 0x203c) != 0)) goto LAB_140063fd7;
    if (lVar2 == 0) goto LAB_1400641c4;
    fVar17 = (float)*(undefined8 *)(lVar2 + 0x128);
    fVar22 = (float)((ulonglong)*(undefined8 *)(lVar2 + 0x128) >> 0x20);
    uVar11 = *(uint *)(lVar3 + 0x20d4);
    uVar15 = *(undefined8 *)(lVar2 + 0x230);
    fVar16 = *(float *)(lVar2 + 0x228);
    fVar18 = *(float *)(lVar2 + 0x22c);
    uVar12 = uVar11 & 10;
    lVar10 = lVar2;
    local_d8 = fVar22;
    fStack_d4 = fVar22;
    fStack_d0 = fVar22;
    fStack_cc = fVar22;
    pfVar7 = FUN_1400580b0(local_res8,lVar2);
    fVar19 = (float)*(undefined8 *)pfVar7 - (float)*(undefined8 *)(lVar2 + 0x98);
    fVar20 = (float)((ulonglong)*(undefined8 *)pfVar7 >> 0x20) -
             (float)((ulonglong)*(undefined8 *)(lVar2 + 0x98) >> 0x20);
    fVar21 = fVar19 + (((float)uVar15 + 1.0) - fVar17);
    fVar22 = fVar20 + (((float)((ulonglong)uVar15 >> 0x20) + 1.0) - fVar22);
    uVar11 = uVar11 & 5;
    if ((uVar11 != 0) && (uVar12 != 0)) goto LAB_140063fd7;
    lVar8 = (longlong)*(int *)(lVar3 + 0x203c) + 0x41;
    fVar20 = ((fVar18 - 1.0) - local_d8) + fVar20;
    fVar19 = fVar19 + ((fVar16 - 1.0) - fVar17);
    if ((((*(float *)(lVar2 + lVar8 * 0x10) < fVar19) ||
         (*(float *)(lVar2 + 4 + lVar8 * 0x10) < fVar20)) ||
        (fVar21 < *(float *)(lVar2 + 8 + lVar8 * 0x10))) ||
       (fVar22 < *(float *)(lVar2 + 0xc + lVar8 * 0x10))) {
      if ((*(byte *)(lVar3 + 0x28bc) & 0x10) != 0) {
        FUN_14005a440(0x1400faaa8,lVar10,puVar13,(ulonglong)puVar14);
      }
      fVar16 = *(float *)(lVar2 + 0x2c0) * 0.5;
      if (uVar11 == 0) {
        fStack_d0 = fVar21 - fVar19;
        if (fVar16 <= fVar21 - fVar19) {
          fStack_d0 = fVar16;
        }
        local_d8 = fVar19 + fStack_d0;
        fStack_d0 = fVar21 - fStack_d0;
      }
      else {
        local_d8 = -3.4028235e+38;
        fStack_d0 = 3.4028235e+38;
      }
      if (uVar12 == 0) {
        fStack_d4 = fVar22 - fVar20;
        if (fVar16 <= fVar22 - fVar20) {
          fStack_d4 = fVar16;
        }
        fStack_cc = fVar22 - fStack_d4;
        fStack_d4 = fStack_d4 + fVar20;
      }
      else {
        fStack_d4 = -3.4028235e+38;
        fStack_cc = 3.4028235e+38;
      }
      FUN_1400591d0((float *)((longlong)*(int *)(lVar3 + 0x203c) * 0x10 + 0x410 + lVar2),&local_d8);
      *(undefined4 *)(lVar3 + 0x202c) = 0;
    }
  }
  lVar8 = (longlong)*(int *)(lVar3 + 0x203c);
  lVar10 = lVar8 + 0x41;
  fVar16 = *(float *)(lVar2 + lVar10 * 0x10);
  pfVar7 = (float *)(lVar2 + 8 + lVar10 * 0x10);
  if ((*pfVar7 <= fVar16 && fVar16 != *pfVar7) ||
     (fVar16 = *(float *)(lVar2 + 4 + lVar10 * 0x10),
     pfVar7 = (float *)(lVar2 + 0xc + lVar10 * 0x10), *pfVar7 <= fVar16 && fVar16 != *pfVar7)) {
    uVar15 = 0;
    fVar22 = 0.0;
    fVar17 = 0.0;
  }
  else {
    uVar15 = *(undefined8 *)(lVar2 + lVar10 * 0x10);
    uVar1 = *(undefined8 *)(lVar2 + 8 + lVar10 * 0x10);
    fVar22 = (float)uVar1;
    fVar17 = (float)((ulonglong)uVar1 >> 0x20);
  }
  fVar16 = (float)*(undefined8 *)(lVar2 + 0x128);
  fVar20 = (float)((ulonglong)*(undefined8 *)(lVar2 + 0x128) >> 0x20);
  fVar18 = (float)uVar15 + fVar16;
  fVar19 = (float)((ulonglong)uVar15 >> 0x20) + fVar20;
  fVar22 = fVar22 + fVar16;
  fVar17 = fVar17 + fVar20;
  fVar16 = fVar19;
  if ((*(uint *)(lVar3 + 0x20d4) >> 0xb & 1) != 0) {
    if (((*(float *)(lVar2 + 0x228) <= fVar18) && (*(float *)(lVar2 + 0x22c) <= fVar19)) &&
       ((fVar22 <= *(float *)(lVar2 + 0x230) && (fVar17 <= *(float *)(lVar2 + 0x234))))) {
      *(uint *)(lVar3 + 0x20d4) = *(uint *)(lVar3 + 0x20d4) | 0x20;
    }
    *(ulonglong *)(lVar3 + 0x2104) = CONCAT44(fVar17,fVar22);
    fVar16 = fVar19 + fVar23;
    fVar17 = fVar17 + fVar23;
    *(ulonglong *)(lVar3 + 0x20fc) = CONCAT44(fVar19,fVar18);
    if (fVar16 < *(float *)(lVar3 + 0x2100)) {
      *(float *)(lVar3 + 0x2100) = fVar16;
    }
    if (*(float *)(lVar3 + 0x2104) <= fVar22 && fVar22 != *(float *)(lVar3 + 0x2104)) {
      *(float *)(lVar3 + 0x2104) = fVar22;
    }
    if (*(float *)(lVar3 + 0x2108) <= fVar17 && fVar17 != *(float *)(lVar3 + 0x2108)) {
      *(float *)(lVar3 + 0x2108) = fVar17;
    }
  }
  if (*(char *)(lVar3 + 0x20d0) != '\0') {
    uVar11 = *(uint *)(lVar3 + 0x20e0);
    lVar2 = *(longlong *)(lVar2 + 0x3f0);
    fVar23 = *(float *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x128);
    fVar20 = *(float *)(*(longlong *)(DAT_14014c000 + 0x2030) + 300);
    if ((*(byte *)(lVar3 + 0x20d4) & 0x80) == 0) {
      if (*(float *)(lVar2 + 0x430 + lVar8 * 8) == 3.4028235e+38) {
        fVar19 = fVar18 + 1.0;
        if (fVar22 <= fVar18 + 1.0) {
          fVar19 = fVar22;
        }
        *(float *)(lVar2 + 0x430 + lVar8 * 8) = fVar19 - fVar23;
      }
      if (*(float *)(lVar2 + 0x434 + lVar8 * 8) == 3.4028235e+38) {
        *(float *)(lVar2 + 0x434 + lVar8 * 8) = (fVar17 + fVar16) * 0.5 - fVar20;
      }
    }
    if ((uVar11 - 2 < 2) &&
       (fVar19 = *(float *)(lVar2 + 0x430 + lVar8 * 8), fVar19 != 3.4028235e+38)) {
      fVar22 = fVar19 + fVar23;
      fVar18 = fVar22;
    }
    else if ((uVar11 < 2) &&
            (fVar23 = *(float *)(lVar2 + 0x434 + lVar8 * 8), fVar23 != 3.4028235e+38)) {
      fVar16 = fVar23 + fVar20;
      fVar17 = fVar16;
    }
  }
LAB_1400641d0:
  *(float *)(lVar3 + 0x20ec) = fVar18;
  *(float *)(lVar3 + 0x20f0) = fVar16;
  *(float *)(lVar3 + 0x20f4) = fVar22;
  *(float *)(lVar3 + 0x20f8) = fVar17;
  return;
}


