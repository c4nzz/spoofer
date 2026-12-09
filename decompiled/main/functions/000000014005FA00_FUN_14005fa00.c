// FUN_14005fa00 @ 14005fa00  size=0x166

bool FUN_14005fa00(uint param_1,byte param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  byte bVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  
  pcVar7 = (char *)FUN_14005d780(param_1);
  lVar3 = DAT_14014c000;
  if (*pcVar7 == '\0') {
    return false;
  }
  fVar1 = *(float *)(pcVar7 + 4);
  if (fVar1 < 0.0) {
    return false;
  }
  bVar8 = param_2 | 1;
  if ((param_2 & 0xfe) == 0) {
    bVar8 = param_2;
  }
  if (fVar1 == 0.0) goto LAB_14005fb3a;
  if ((bVar8 & 1) == 0) {
    return false;
  }
  bVar4 = bVar8 & 0xe;
  if (bVar4 == 2) {
LAB_14005fab3:
    fVar9 = *(float *)(DAT_14014c000 + 0xa4);
    fVar11 = *(float *)(DAT_14014c000 + 0xa8);
  }
  else if (bVar4 == 4) {
    fVar9 = *(float *)(DAT_14014c000 + 0xa4) * 0.72;
    fVar11 = *(float *)(DAT_14014c000 + 0xa8) * 0.8;
  }
  else {
    if (bVar4 != 8) goto LAB_14005fab3;
    fVar9 = *(float *)(DAT_14014c000 + 0xa4) * 0.72;
    fVar11 = *(float *)(DAT_14014c000 + 0xa8) * 0.3;
  }
  if ((fVar1 <= fVar9) || (iVar6 = FUN_14005d8c0(param_1,fVar9,fVar11), iVar6 < 1)) {
    return false;
  }
  if ((bVar8 & 0xf0) != 0) {
    bVar2 = true;
    bVar5 = true;
    dVar10 = (*(double *)(lVar3 + 0x10) - (double)fVar1) + 9.999999747378752e-06;
    if ((bVar8 & 0x20) != 0) {
      bVar2 = true;
      bVar5 = true;
      if (dVar10 < *(double *)(lVar3 + 0x1598)) {
        bVar2 = false;
        bVar5 = false;
      }
    }
    if (((bVar8 & 0x40) != 0) && (bVar5 = bVar2, dVar10 < *(double *)(lVar3 + 0x15a0))) {
      bVar5 = false;
    }
    if (((char)bVar8 < '\0') && (dVar10 < *(double *)(lVar3 + 0x15a8))) {
      return false;
    }
    if (!bVar5) {
      return false;
    }
  }
LAB_14005fb3a:
  bVar5 = FUN_14006dc50(param_1,param_3);
  return bVar5;
}


