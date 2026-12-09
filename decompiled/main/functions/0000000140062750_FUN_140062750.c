// FUN_140062750 @ 140062750  size=0x3ed

ulonglong FUN_140062750(longlong param_1,float *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  lVar3 = DAT_14014c000;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  uVar4 = (ulonglong)*(uint *)(lVar2 + 0x170);
  if (*(uint *)(DAT_14014c000 + 0x203c) != *(uint *)(lVar2 + 0x170)) {
LAB_140062b36:
    return uVar4 & 0xffffffffffffff00;
  }
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar7 = param_2[2];
  fVar13 = param_2[3];
  *(int *)(DAT_14014c000 + 0x210c) = *(int *)(DAT_14014c000 + 0x210c) + 1;
  uVar4 = *(ulonglong *)(lVar3 + 0x2030);
  fVar12 = fVar7;
  fVar14 = fVar13;
  if (*(ulonglong *)(lVar2 + 0x3c8) == uVar4) {
    fVar8 = *(float *)(lVar2 + 0x274);
    if ((((fVar8 <= fVar10) || (fVar14 = *(float *)(lVar2 + 0x26c), fVar13 <= fVar14)) ||
        (fVar11 = *(float *)(lVar2 + 0x270), fVar11 <= fVar9)) ||
       (fVar12 = *(float *)(lVar2 + 0x268), fVar7 <= fVar12)) goto LAB_140062b36;
    if (fVar14 <= fVar10) {
      fVar15 = fVar8;
      if (fVar10 <= fVar8) {
        fVar15 = fVar10;
      }
      fVar10 = fVar15;
    }
    else {
      fVar10 = fVar14;
    }
    if (fVar12 <= fVar9) {
      fVar15 = fVar11;
      if (fVar9 <= fVar11) {
        fVar15 = fVar9;
      }
      fVar9 = fVar15;
    }
    else {
      fVar9 = fVar12;
    }
    if ((fVar14 <= fVar13) && (fVar14 = fVar8, fVar13 <= fVar8)) {
      fVar14 = fVar13;
    }
    if ((fVar12 <= fVar7) && (fVar12 = fVar11, fVar7 <= fVar11)) {
      fVar12 = fVar7;
    }
  }
  fVar7 = *(float *)(lVar3 + 0x20ec);
  fVar13 = *(float *)(lVar3 + 0x20f0);
  if (fVar7 <= fVar12) {
    if (fVar9 < *(float *)(lVar3 + 0x20f4) || fVar9 == *(float *)(lVar3 + 0x20f4)) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = fVar9 - *(float *)(lVar3 + 0x20f4);
    }
  }
  else {
    fVar8 = fVar12 - fVar7;
  }
  fVar16 = *(float *)(lVar3 + 0x20f8) - fVar13;
  fVar15 = (fVar14 - fVar10) * 0.2 + fVar10;
  fVar11 = (fVar14 - fVar10) * 0.8 + fVar10;
  fVar17 = fVar16 * 0.2 + fVar13;
  fVar16 = fVar16 * 0.8 + fVar13;
  if (fVar17 <= fVar11) {
    if (fVar15 <= fVar16) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar15 - fVar16;
    }
  }
  else {
    fVar11 = fVar11 - fVar17;
  }
  if ((fVar11 != 0.0) && (fVar8 != 0.0)) {
    if (fVar8 <= 0.0) {
      fVar15 = -1.0;
    }
    else {
      fVar15 = 1.0;
    }
    fVar8 = fVar8 / 1000.0 + fVar15;
  }
  fVar15 = ABS(fVar11) + ABS(fVar8);
  fVar10 = (fVar10 + fVar14) - (fVar13 + *(float *)(lVar3 + 0x20f8));
  fVar9 = (fVar9 + fVar12) - (fVar7 + *(float *)(lVar3 + 0x20f4));
  fVar7 = ABS(fVar10) + ABS(fVar9);
  if ((fVar8 == 0.0) && (fVar11 == 0.0)) {
    if ((fVar9 == 0.0) && (fVar10 == 0.0)) {
      uVar4 = (ulonglong)*(uint *)(lVar3 + 0x202c);
      uVar5 = (uint)(*(uint *)(lVar3 + 0x202c) <= *(uint *)(lVar3 + 0x1eb0));
      fVar9 = 0.0;
      fVar10 = 0.0;
      fVar13 = 0.0;
      goto LAB_140062a2f;
    }
    fVar13 = fVar7;
    if (ABS(fVar10) < ABS(fVar9)) {
      uVar5 = (uint)(0.0 < fVar9);
      goto LAB_140062a2f;
    }
  }
  else {
    fVar9 = fVar8;
    fVar10 = fVar11;
    fVar13 = fVar15;
    if (ABS(fVar11) < ABS(fVar8)) {
      uVar5 = (uint)(0.0 < fVar8);
      goto LAB_140062a2f;
    }
  }
  uVar5 = (0.0 < fVar10) + 2;
LAB_140062a2f:
  uVar1 = *(uint *)(lVar3 + 0x20e0);
  bVar6 = 0;
  if (uVar5 == uVar1) {
    if (fVar15 < *(float *)(param_1 + 0x24)) {
      *(float *)(param_1 + 0x24) = fVar15;
      *(float *)(param_1 + 0x28) = fVar7;
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
    if (fVar15 == *(float *)(param_1 + 0x24)) {
      if (*(float *)(param_1 + 0x28) <= fVar7) {
        if (fVar7 == *(float *)(param_1 + 0x28)) {
          if (uVar1 - 2 < 2) {
            fVar8 = fVar11;
          }
          bVar6 = 0;
          if (fVar8 < 0.0) {
            bVar6 = 1;
          }
        }
      }
      else {
        *(float *)(param_1 + 0x28) = fVar7;
        bVar6 = 1;
      }
    }
  }
  if (((((*(float *)(param_1 + 0x24) == 3.4028235e+38) && (fVar13 < *(float *)(param_1 + 0x2c))) &&
       (*(int *)(lVar3 + 0x203c) == 1)) &&
      ((*(uint *)(*(longlong *)(lVar3 + 0x2030) + 0x14) & 0x10000000) == 0)) &&
     (((((uVar1 == 0 && (fVar9 < 0.0)) || ((uVar1 == 1 && (0.0 < fVar9)))) ||
       ((uVar1 == 2 && (fVar10 < 0.0)))) || ((uVar1 == 3 && (0.0 < fVar10)))))) {
    *(float *)(param_1 + 0x2c) = fVar13;
    bVar6 = 1;
  }
  return (ulonglong)bVar6;
}


