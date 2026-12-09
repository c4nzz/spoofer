// FUN_14006f130 @ 14006f130  size=0x398

void FUN_14006f130(void)

{
  float *pfVar1;
  short *psVar2;
  float fVar3;
  bool bVar4;
  longlong lVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  lVar5 = DAT_14014c000;
  if ((*(char *)(DAT_14014c000 + 0x12d) == '\0') || (*(char *)(DAT_14014c000 + 0x78) != '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(DAT_14014c000 + 0xb9a) = uVar6;
  fVar11 = *(float *)(lVar5 + 0x110);
  fVar10 = *(float *)(lVar5 + 0x114);
  if ((-256000.0 <= fVar11) && (-256000.0 <= fVar10)) {
    iVar8 = (int)fVar10;
    if ((fVar10 < 0.0) && ((float)iVar8 != fVar10)) {
      iVar8 = iVar8 + -1;
    }
    iVar7 = (int)fVar11;
    if ((fVar11 < 0.0) && ((float)iVar7 != fVar11)) {
      iVar7 = iVar7 + -1;
    }
    fVar10 = (float)iVar8;
    *(float *)(lVar5 + 0x24d0) = (float)iVar7;
    *(float *)(lVar5 + 0x24d4) = fVar10;
    *(float *)(lVar5 + 0x110) = (float)iVar7;
    *(float *)(lVar5 + 0x114) = fVar10;
  }
  if ((((*(float *)(lVar5 + 0x110) < -256000.0) || (fVar10 < -256000.0)) ||
      (*(float *)(lVar5 + 0xae8) < -256000.0)) || (*(float *)(lVar5 + 0xaec) < -256000.0)) {
    uVar12 = 0;
  }
  else {
    uVar12 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar5 + 0x110) >> 0x20) -
                      (float)((ulonglong)*(undefined8 *)(lVar5 + 0xae8) >> 0x20),
                      (float)*(undefined8 *)(lVar5 + 0x110) - (float)*(undefined8 *)(lVar5 + 0xae8))
    ;
  }
  *(undefined8 *)(lVar5 + 0xfc) = uVar12;
  if (*(int *)(lVar5 + 0x128) == 0) {
    fVar11 = 2.0;
  }
  else {
    fVar11 = 3.0;
  }
  fVar10 = *(float *)(lVar5 + 0xfc);
  fVar3 = *(float *)(lVar5 + 0x100);
  if (fVar11 * fVar11 < fVar3 * fVar3 + fVar10 * fVar10) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = *(float *)(lVar5 + 0x40) + *(float *)(lVar5 + 0x24cc);
  }
  *(float *)(lVar5 + 0x24cc) = fVar11;
  if ((fVar10 != 0.0) || (fVar3 != 0.0)) {
    *(undefined1 *)(lVar5 + 0x2029) = 0;
  }
  lVar9 = 0;
  do {
    pfVar1 = (float *)(lVar5 + 0xb9c + lVar9 * 4);
    if ((*(char *)(lVar9 + 0x118 + lVar5) == '\0') || (0.0 < *pfVar1 || *pfVar1 == 0.0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)(lVar9 + 0xb40 + lVar5) = uVar6;
    *(undefined2 *)(lVar5 + 0xb4a + lVar9 * 2) = 0;
    if ((*(char *)(lVar9 + 0x118 + lVar5) != '\0') || (*pfVar1 < 0.0)) {
      *(undefined1 *)(lVar5 + 0xb5e + lVar9) = 0;
    }
    else {
      *(undefined1 *)(lVar5 + 0xb5e + lVar9) = 1;
      *(undefined8 *)(lVar5 + 0xb68 + lVar9 * 8) = *(undefined8 *)(lVar5 + 0x10);
    }
    fVar11 = *(float *)(lVar5 + 0xb9c + lVar9 * 4);
    *(float *)(lVar5 + 0xbb0 + lVar9 * 4) = fVar11;
    if (*(char *)(lVar9 + 0x118 + lVar5) == '\0') {
      fVar11 = -1.0;
    }
    else if (0.0 <= fVar11) {
      fVar11 = fVar11 + *(float *)(lVar5 + 0x40);
    }
    else {
      fVar11 = 0.0;
    }
    *(float *)(lVar5 + 0xb9c + lVar9 * 4) = fVar11;
    if (*(char *)(lVar9 + 0xb40 + lVar5) == '\0') {
      if (*(char *)(lVar5 + 0x118 + lVar9) != '\0') {
        if ((*(float *)(lVar5 + 0x110) < -256000.0) || (*(float *)(lVar5 + 0x114) < -256000.0)) {
          fVar11 = 0.0;
        }
        else {
          fVar10 = *(float *)(lVar5 + 0x110) - *(float *)(lVar5 + 0xaf0 + lVar9 * 8);
          fVar11 = *(float *)(lVar5 + 0x114) - *(float *)(lVar5 + 0xaf4 + lVar9 * 8);
          fVar11 = fVar10 * fVar10 + fVar11 * fVar11;
        }
        fVar10 = *(float *)(lVar5 + 0xbc4 + lVar9 * 4);
        if (fVar10 <= fVar11) {
          fVar10 = fVar11;
        }
        *(float *)(lVar5 + 0xbc4 + lVar9 * 4) = fVar10;
      }
    }
    else {
      bVar4 = false;
      if ((float)(*(double *)(lVar5 + 0x10) - *(double *)(lVar5 + 0xb18 + lVar9 * 8)) <
          *(float *)(lVar5 + 0x94)) {
        if ((*(float *)(lVar5 + 0x110) < -256000.0) || (*(float *)(lVar5 + 0x114) < -256000.0)) {
          fVar11 = 0.0;
          fVar10 = 0.0;
        }
        else {
          fVar11 = *(float *)(lVar5 + 0x110) - *(float *)(lVar5 + 0xaf0 + lVar9 * 8);
          fVar10 = *(float *)(lVar5 + 0x114) - *(float *)(lVar5 + 0xaf4 + lVar9 * 8);
        }
        bVar4 = false;
        if (fVar10 * fVar10 + fVar11 * fVar11 < *(float *)(lVar5 + 0x98) * *(float *)(lVar5 + 0x98))
        {
          bVar4 = true;
        }
      }
      if (bVar4) {
        psVar2 = (short *)(lVar5 + 0xb54 + lVar9 * 2);
        *psVar2 = *psVar2 + 1;
      }
      else {
        *(undefined2 *)(lVar5 + 0xb54 + lVar9 * 2) = 1;
      }
      *(undefined8 *)(lVar5 + 0xb18 + lVar9 * 8) = *(undefined8 *)(lVar5 + 0x10);
      *(undefined8 *)(lVar5 + 0xaf0 + lVar9 * 8) = *(undefined8 *)(lVar5 + 0x110);
      *(undefined2 *)(lVar5 + 0xb4a + lVar9 * 2) = *(undefined2 *)(lVar5 + 0xb54 + lVar9 * 2);
      *(undefined4 *)(lVar5 + 0xbc4 + lVar9 * 4) = 0;
    }
    *(bool *)(lVar5 + 0xb45 + lVar9) = *(short *)(lVar5 + 0xb4a + lVar9 * 2) == 2;
    if (*(char *)(lVar5 + 0xb40 + lVar9) != '\0') {
      *(undefined1 *)(lVar5 + 0x2029) = 0;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 5);
  return;
}


