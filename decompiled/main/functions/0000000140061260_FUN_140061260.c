// FUN_140061260 @ 140061260  size=0x2b7

float * FUN_140061260(float *param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res18;
  float local_res1c;
  
  iVar1 = *(int *)(DAT_14014c000 + 0x1540);
  lVar5 = *(longlong *)(DAT_14014c000 + 0x2030);
  if (((iVar1 == 0) || (*(char *)(DAT_14014c000 + 0x1554) == '\0')) ||
     (iVar1 != *(int *)(DAT_14014c000 + 0x1eb0))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((((param_2 & 0x4000000) == 0) || (!bVar3)) &&
     ((*(char *)(DAT_14014c000 + 0x2028) == '\0' ||
      ((*(char *)(DAT_14014c000 + 0x2029) == '\0' || (lVar5 == 0)))))) {
    if ((*(float *)(DAT_14014c000 + 0x110) < -256000.0) ||
       (*(float *)(DAT_14014c000 + 0x114) < -256000.0)) {
      lVar5 = 0x24d0;
      lVar6 = 0x24d4;
    }
    else {
      lVar5 = 0x110;
      lVar6 = 0x114;
    }
    fVar7 = *(float *)(lVar5 + DAT_14014c000);
    param_1[1] = *(float *)(lVar6 + DAT_14014c000);
    *param_1 = fVar7 + 1.0;
    return param_1;
  }
  lVar6 = DAT_14014c000;
  if ((((iVar1 == 0) || (*(char *)(DAT_14014c000 + 0x1554) == '\0')) ||
      (iVar1 != *(int *)(DAT_14014c000 + 0x1eb0))) || ((param_2 & 0x4000000) == 0)) {
    fVar7 = 0.0;
    fVar10 = 0.0;
    fVar9 = 0.0;
    fVar8 = 0.0;
    if (lVar5 == 0) goto LAB_140061403;
    lVar4 = (longlong)*(int *)(DAT_14014c000 + 0x203c) + 0x41;
    fVar7 = *(float *)(lVar5 + 0x128) + *(float *)(lVar5 + lVar4 * 0x10);
    fVar10 = *(float *)(lVar5 + 300) + *(float *)(lVar5 + 4 + lVar4 * 0x10);
    fVar9 = *(float *)(lVar5 + 0x128) + *(float *)(lVar5 + 8 + lVar4 * 0x10);
    fVar8 = *(float *)(lVar5 + 300) + *(float *)(lVar5 + 0xc + lVar4 * 0x10);
  }
  else {
    fVar7 = *(float *)(DAT_14014c000 + 0x1ecc);
    fVar10 = *(float *)(DAT_14014c000 + 0x1ed0);
    fVar9 = *(float *)(DAT_14014c000 + 0x1ed4);
    fVar8 = *(float *)(DAT_14014c000 + 0x1ed8);
    if (lVar5 == 0) goto LAB_140061403;
  }
  if ((*(int *)(lVar5 + 0x290) != *(int *)(DAT_14014c000 + 4)) &&
     ((*(float *)(lVar5 + 0xa8) != 3.4028235e+38 || (*(float *)(lVar5 + 0xac) != 3.4028235e+38)))) {
    FUN_1400580b0(&local_res18,lVar5);
    local_res18 = *(float *)(lVar5 + 0x98) - local_res18;
    local_res1c = *(float *)(lVar5 + 0x9c) - local_res1c;
    fVar7 = fVar7 + local_res18;
    fVar9 = fVar9 + local_res18;
    fVar10 = fVar10 + local_res1c;
    fVar8 = fVar8 + local_res1c;
  }
LAB_140061403:
  lVar5 = **(longlong **)(DAT_14014c000 + 0x2020);
  fVar2 = *(float *)(lVar6 + 0xcc8);
  if (fVar8 - fVar10 <= *(float *)(lVar6 + 0xcc8)) {
    fVar2 = fVar8 - fVar10;
  }
  fVar10 = *(float *)(lVar6 + 0xcc4) * 4.0;
  if (fVar9 - fVar7 <= fVar10) {
    fVar10 = fVar9 - fVar7;
  }
  fVar8 = fVar8 - fVar2;
  fVar9 = *(float *)(lVar5 + 0xc);
  fVar7 = fVar7 + fVar10;
  fVar10 = *(float *)(lVar5 + 8);
  if ((fVar9 <= fVar8) && (fVar9 = fVar9 + *(float *)(lVar5 + 0x14), fVar8 <= fVar9)) {
    fVar9 = fVar8;
  }
  if ((fVar10 <= fVar7) && (fVar10 = fVar10 + *(float *)(lVar5 + 0x10), fVar7 <= fVar10)) {
    fVar10 = fVar7;
  }
  *param_1 = (float)(int)fVar10;
  param_1[1] = (float)(int)fVar9;
  return param_1;
}


