// FUN_14006ec70 @ 14006ec70  size=0x4bd

void FUN_14006ec70(void)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  char *pcVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  lVar1 = DAT_14014c000;
  if ((*(byte *)(DAT_14014c000 + 0x28) & 0x40) != 0) {
    FUN_1400590a0(DAT_14014c000 + 0x28);
  }
  cVar2 = *(char *)(lVar1 + 0x118);
  uVar12 = 0x3f800000;
  if (cVar2 == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  pcVar5 = (char *)FUN_14005d780(0x290);
  *(undefined4 *)(pcVar5 + 0xc) = uVar13;
  *pcVar5 = cVar2;
  cVar2 = *(char *)(lVar1 + 0x119);
  if (cVar2 == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  pcVar5 = (char *)FUN_14005d780(0x291);
  *pcVar5 = cVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar13;
  cVar2 = *(char *)(lVar1 + 0x11a);
  if (cVar2 == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  pcVar5 = (char *)FUN_14005d780(0x292);
  *pcVar5 = cVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar13;
  cVar2 = *(char *)(lVar1 + 0x11b);
  if (cVar2 == '\0') {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  pcVar5 = (char *)FUN_14005d780(0x293);
  *pcVar5 = cVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar13;
  cVar2 = *(char *)(lVar1 + 0x11c);
  if (cVar2 == '\0') {
    uVar12 = 0;
  }
  pcVar5 = (char *)FUN_14005d780(0x294);
  *pcVar5 = cVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar12;
  lVar9 = DAT_14014c000;
  fVar11 = *(float *)(lVar1 + 0x124);
  *(float *)(DAT_14014c000 + 0xa90) = fVar11;
  *(bool *)(lVar9 + 0xa84) = fVar11 != 0.0;
  lVar9 = DAT_14014c000;
  fVar11 = *(float *)(lVar1 + 0x120);
  *(bool *)(DAT_14014c000 + 0xa94) = fVar11 != 0.0;
  *(float *)(lVar9 + 0xaa0) = fVar11;
  uVar8 = *(uint *)(lVar1 + 0x130);
  uVar7 = -(uint)(*(char *)(DAT_14014c000 + 0xaa4) != '\0') & 0x1000;
  if ((*(char *)(DAT_14014c000 + 0xab4) != '\0') &&
     (uVar7 = 0x3000, *(char *)(DAT_14014c000 + 0xaa4) == '\0')) {
    uVar7 = 0x2000;
  }
  uVar4 = uVar7 | 0x4000;
  if (*(char *)(DAT_14014c000 + 0xac4) == '\0') {
    uVar4 = uVar7;
  }
  uVar7 = uVar4 | 0x8000;
  if (*(char *)(DAT_14014c000 + 0xad4) == '\0') {
    uVar7 = uVar4;
  }
  *(uint *)(lVar1 + 0x130) = uVar7;
  *(byte *)(lVar1 + 300) = (byte)(uVar7 >> 0xc) & 1;
  *(byte *)(lVar1 + 0x12d) = (byte)(uVar7 >> 0xd) & 1;
  *(byte *)(lVar1 + 0x12e) = (byte)(uVar7 >> 0xe) & 1;
  *(char *)(lVar1 + 0x12f) = (char)(uVar7 >> 0xf);
  if (uVar8 != uVar7) {
    *(undefined8 *)(lVar1 + 0x1598) = *(undefined8 *)(lVar1 + 0x10);
    if (uVar8 == 0) {
      *(undefined8 *)(lVar1 + 0x15a0) = *(undefined8 *)(lVar1 + 0x10);
    }
  }
  if ((*(byte *)(lVar1 + 0x2c) & 1) == 0) {
    *(undefined1 *)(lVar1 + 0x8b4) = 0;
    *(undefined4 *)(lVar1 + 0x8c0) = 0;
    *(undefined1 *)(lVar1 + 0x8c4) = 0;
    *(undefined4 *)(lVar1 + 0x8d0) = 0;
    *(undefined1 *)(lVar1 + 0x8d4) = 0;
    *(undefined4 *)(lVar1 + 0x8e0) = 0;
    *(undefined1 *)(lVar1 + 0x8e4) = 0;
    *(undefined4 *)(lVar1 + 0x8f0) = 0;
    *(undefined1 *)(lVar1 + 0x8f4) = 0;
    *(undefined4 *)(lVar1 + 0x900) = 0;
    *(undefined1 *)(lVar1 + 0x904) = 0;
    *(undefined4 *)(lVar1 + 0x910) = 0;
    *(undefined1 *)(lVar1 + 0x914) = 0;
    *(undefined4 *)(lVar1 + 0x920) = 0;
    *(undefined1 *)(lVar1 + 0x924) = 0;
    *(undefined4 *)(lVar1 + 0x930) = 0;
    *(undefined1 *)(lVar1 + 0x934) = 0;
    *(undefined4 *)(lVar1 + 0x940) = 0;
    *(undefined1 *)(lVar1 + 0x944) = 0;
    *(undefined4 *)(lVar1 + 0x950) = 0;
    *(undefined1 *)(lVar1 + 0x954) = 0;
    *(undefined4 *)(lVar1 + 0x960) = 0;
    *(undefined1 *)(lVar1 + 0x964) = 0;
    *(undefined4 *)(lVar1 + 0x970) = 0;
    *(undefined1 *)(lVar1 + 0x974) = 0;
    *(undefined4 *)(lVar1 + 0x980) = 0;
    *(undefined1 *)(lVar1 + 0x984) = 0;
    *(undefined4 *)(lVar1 + 0x990) = 0;
    *(undefined1 *)(lVar1 + 0x994) = 0;
    *(undefined4 *)(lVar1 + 0x9a0) = 0;
    *(undefined1 *)(lVar1 + 0x9a4) = 0;
    *(undefined4 *)(lVar1 + 0x9b0) = 0;
    *(undefined1 *)(lVar1 + 0x9b4) = 0;
    *(undefined4 *)(lVar1 + 0x9c0) = 0;
    *(undefined1 *)(lVar1 + 0x9c4) = 0;
    *(undefined4 *)(lVar1 + 0x9d0) = 0;
    *(undefined1 *)(lVar1 + 0x9d4) = 0;
    *(undefined4 *)(lVar1 + 0x9e0) = 0;
    *(undefined1 *)(lVar1 + 0x9e4) = 0;
    *(undefined4 *)(lVar1 + 0x9f0) = 0;
    *(undefined1 *)(lVar1 + 0x9f4) = 0;
    *(undefined4 *)(lVar1 + 0xa00) = 0;
    *(undefined1 *)(lVar1 + 0xa04) = 0;
    *(undefined4 *)(lVar1 + 0xa10) = 0;
    *(undefined1 *)(lVar1 + 0xa14) = 0;
    *(undefined4 *)(lVar1 + 0xa20) = 0;
    *(undefined1 *)(lVar1 + 0xa24) = 0;
    *(undefined4 *)(lVar1 + 0xa30) = 0;
  }
  uVar8 = 0x200;
  do {
    uVar6 = (ulonglong)uVar8;
    fVar11 = *(float *)(lVar1 + -0x1ec8 + uVar6 * 0x10);
    *(float *)(lVar1 + -0x1ec4 + uVar6 * 0x10) = fVar11;
    if (*(char *)(lVar1 + -0x1ecc + uVar6 * 0x10) == '\0') {
      fVar11 = -1.0;
    }
    else if (0.0 <= fVar11) {
      fVar11 = fVar11 + *(float *)(lVar1 + 0x40);
    }
    else {
      fVar11 = 0.0;
    }
    *(float *)(lVar1 + -0x1ec8 + uVar6 * 0x10) = fVar11;
    if ((fVar11 == 0.0) && ((uVar8 < 0x278 || (uVar8 - 0x297 < 4)))) {
      *(undefined8 *)(lVar1 + 0x15a8) = *(undefined8 *)(lVar1 + 0x10);
    }
    uVar8 = uVar8 + 1;
    lVar9 = 0x200;
  } while (uVar8 < 0x29b);
  do {
    *(undefined4 *)(lVar1 + -0x23c + lVar9 * 0xc) = *(undefined4 *)(lVar1 + -0x238 + lVar9 * 0xc);
    cVar2 = *(char *)(lVar1 + -0x1ecc + lVar9 * 0x10);
    if (cVar2 == '\0') {
      *(undefined4 *)(lVar1 + -0x238 + lVar9 * 0xc) = 0xffffffff;
      cVar2 = *(char *)(lVar1 + -0x1ecc + lVar9 * 0x10);
    }
    if ((*(char *)(lVar1 + -0x233 + lVar9 * 0xc) == '\0') || (cVar2 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    lVar10 = lVar9 + 1;
    *(undefined1 *)(lVar1 + -0x233 + lVar9 * 0xc) = uVar3;
    *(undefined1 *)(lVar1 + -0x234 + lVar9 * 0xc) = uVar3;
    lVar9 = lVar10;
  } while (lVar10 != 0x29b);
  FUN_14006ea60(lVar1 + 0x1d08);
  return;
}


