// FUN_14005c8e0 @ 14005c8e0  size=0x224

void FUN_14005c8e0(float *param_1,char param_2,longlong *param_3,longlong *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  
  lVar8 = 0;
  lVar10 = 0;
  if (((param_2 == '\0') && (lVar9 = *(longlong *)(DAT_14014c000 + 0x14e0), lVar9 != 0)) &&
     ((*(uint *)(lVar9 + 0x14) & 0x200) == 0)) {
    lVar8 = lVar9;
  }
  fVar1 = *(float *)(DAT_14014c000 + 0xc9c);
  fVar2 = *(float *)(DAT_14014c000 + 0xcec);
  if (*(float *)(DAT_14014c000 + 0xcec) <= fVar1) {
    fVar2 = fVar1;
  }
  fVar3 = *(float *)(DAT_14014c000 + 0xcf0);
  if (*(float *)(DAT_14014c000 + 0xcf0) <= fVar1) {
    fVar3 = fVar1;
  }
  uVar7 = *(int *)(DAT_14014c000 + 0x1460) - 1;
  if (-1 < (int)uVar7) {
    lVar9 = lVar8;
    do {
      lVar8 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1468) + (ulonglong)uVar7 * 8);
      lVar6 = lVar9;
      if (((*(char *)(lVar8 + 0xcd) != '\0') && (*(char *)(lVar8 + 0xd4) == '\0')) &&
         ((*(uint *)(lVar8 + 0x14) >> 9 & 1) == 0)) {
        uVar5 = CONCAT44(fVar3,fVar2);
        if ((*(uint *)(lVar8 + 0x14) & 0x42) != 0) {
          uVar5 = *(undefined8 *)(DAT_14014c000 + 0xcec);
        }
        fVar1 = *param_1;
        if (*(float *)(lVar8 + 0x218) - (float)uVar5 <= fVar1) {
          fVar12 = (float)((ulonglong)uVar5 >> 0x20);
          fVar4 = param_1[1];
          if (((*(float *)(lVar8 + 0x21c) - fVar12 <= fVar4) &&
              (fVar1 < (float)uVar5 + *(float *)(lVar8 + 0x220))) &&
             (fVar4 < fVar12 + *(float *)(lVar8 + 0x224))) {
            if (*(short *)(lVar8 + 0x288) != 0) {
              fVar12 = (float)(int)*(short *)(lVar8 + 0x28c) + *(float *)(lVar8 + 0x28);
              if ((((fVar12 <= fVar1) &&
                   (fVar11 = (float)(int)*(short *)(lVar8 + 0x28e) + *(float *)(lVar8 + 0x2c),
                   fVar11 <= fVar4)) && (fVar1 < (float)(int)*(short *)(lVar8 + 0x288) + fVar12)) &&
                 (fVar4 < (float)(int)*(short *)(lVar8 + 0x28a) + fVar11)) goto LAB_14005cac6;
            }
            if (param_2 != '\0') break;
            lVar6 = lVar8;
            if (lVar9 != 0) {
              lVar6 = lVar9;
            }
            if ((lVar10 == 0) &&
               ((*(longlong *)(DAT_14014c000 + 0x14e0) == 0 ||
                (*(longlong *)(lVar8 + 0x3d8) !=
                 *(longlong *)(*(longlong *)(DAT_14014c000 + 0x14e0) + 0x3d8))))) {
              lVar10 = lVar8;
            }
            if ((lVar6 != 0) && (lVar8 = lVar6, lVar10 != 0)) break;
          }
        }
      }
LAB_14005cac6:
      uVar7 = uVar7 - 1;
      lVar8 = lVar6;
      lVar9 = lVar6;
    } while (-1 < (int)uVar7);
  }
  *param_3 = lVar8;
  if (param_4 != (longlong *)0x0) {
    *param_4 = lVar10;
  }
  return;
}


