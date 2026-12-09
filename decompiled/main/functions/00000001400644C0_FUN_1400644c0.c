// FUN_1400644c0 @ 1400644c0  size=0x335

undefined8 FUN_1400644c0(void)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined8 uVar7;
  char cVar8;
  char cVar9;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong in_R9;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  
  lVar3 = DAT_14014c000;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x2030);
  if (((*(uint *)(lVar2 + 0x14) & 0x10000) == 0) && (*(longlong *)(DAT_14014c000 + 0x2218) == 0)) {
    if (*(char *)(DAT_14014c000 + 0x184) == '\0') {
      cVar8 = '\0';
    }
    else if (((*(char *)(DAT_14014c000 + 0x1e64) == '\0') ||
             (*(int *)(DAT_14014c000 + 0x1540) == -1)) && (*(int *)(DAT_14014c000 + 0x1600) == -1))
    {
      cVar8 = '\x01';
    }
    else {
      cVar8 = '\0';
    }
    if (*(char *)(DAT_14014c000 + 0x194) == '\0') {
      cVar9 = '\0';
    }
    else if (((*(char *)(DAT_14014c000 + 0x1e64) == '\0') ||
             (*(int *)(DAT_14014c000 + 0x1540) == -1)) && (*(int *)(DAT_14014c000 + 0x160c) == -1))
    {
      cVar9 = '\x01';
    }
    else {
      cVar9 = '\0';
    }
    bVar4 = FUN_14005fa00(0x207,1,-1);
    uVar7 = 1;
    uVar11 = 0xffffffff;
    bVar5 = FUN_14005fa00(0x208,1,-1);
    if ((cVar8 != cVar9) || (bVar4 != bVar5)) {
      if (*(int *)(lVar3 + 0x203c) != 0) {
        FUN_140062690(0,uVar7,uVar11,in_R9);
      }
      if (((*(byte *)(lVar2 + 0x174) & 1) != 0) || (*(char *)(lVar2 + 0x17a) == '\0')) {
        lVar10 = (longlong)*(int *)(lVar3 + 0x203c) + 0x41;
        fVar14 = ((*(float *)(lVar2 + 0x234) - *(float *)(lVar2 + 0x22c)) -
                 *(float *)(lVar2 + 0x2c0)) +
                 (*(float *)(lVar2 + 0xc + lVar10 * 0x10) - *(float *)(lVar2 + 4 + lVar10 * 0x10));
        fVar12 = 0.0;
        if (0.0 <= fVar14) {
          fVar12 = fVar14;
        }
        bVar6 = FUN_14005fa00(0x205,1,0);
        if (bVar6) {
          uVar13 = 0x80000000;
          fVar12 = -fVar12;
          *(undefined4 *)(lVar3 + 0x20e0) = 3;
          *(undefined4 *)(lVar3 + 0x20e8) = 2;
          *(undefined4 *)(lVar3 + 0x20d4) = 0x810;
          goto LAB_140064659;
        }
        bVar6 = FUN_14005fa00(0x206,1,0);
        if (bVar6) {
          *(undefined4 *)(lVar3 + 0x20e8) = 3;
          *(undefined4 *)(lVar3 + 0x20d4) = 0x810;
LAB_1400647de:
          *(undefined4 *)(lVar3 + 0x20e0) = 2;
        }
        else {
          fVar12 = 0.0;
          if (bVar4) {
            fVar12 = *(float *)(lVar2 + lVar10 * 0x10);
            pfVar1 = (float *)(lVar2 + 8 + lVar10 * 0x10);
            *(undefined4 *)(lVar2 + 0xc + lVar10 * 0x10) = 0;
            *(undefined4 *)(lVar2 + 4 + lVar10 * 0x10) = 0;
            if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
              *(undefined4 *)(lVar2 + 8 + lVar10 * 0x10) = 0;
              *(undefined4 *)(lVar2 + lVar10 * 0x10) = 0;
            }
            fVar12 = 0.0;
            uVar13 = 0;
            *(undefined4 *)(lVar3 + 0x20e0) = 3;
            *(undefined4 *)(lVar3 + 0x20d4) = 0x50;
            goto LAB_140064659;
          }
          if (bVar5) {
            uVar13 = *(undefined4 *)(lVar2 + 0x44);
            fVar14 = *(float *)(lVar2 + lVar10 * 0x10);
            pfVar1 = (float *)(lVar2 + 8 + lVar10 * 0x10);
            *(undefined4 *)(lVar2 + 0xc + lVar10 * 0x10) = uVar13;
            *(undefined4 *)(lVar2 + 4 + lVar10 * 0x10) = uVar13;
            if (*pfVar1 <= fVar14 && fVar14 != *pfVar1) {
              *(undefined4 *)(lVar2 + 8 + lVar10 * 0x10) = 0;
              *(undefined4 *)(lVar2 + lVar10 * 0x10) = 0;
            }
            *(undefined4 *)(lVar3 + 0x20d4) = 0x50;
            goto LAB_1400647de;
          }
        }
        uVar13 = 0;
        goto LAB_140064659;
      }
      bVar6 = FUN_14005fa00(0x205,1,-1);
      if (bVar6) {
        fVar12 = *(float *)(lVar2 + 0x9c) - (*(float *)(lVar2 + 0x234) - *(float *)(lVar2 + 0x22c));
LAB_14006463a:
        *(float *)(lVar2 + 0xac) = fVar12;
      }
      else {
        bVar6 = FUN_14005fa00(0x206,1,-1);
        if (bVar6) {
          fVar12 = (*(float *)(lVar2 + 0x234) - *(float *)(lVar2 + 0x22c)) +
                   *(float *)(lVar2 + 0x9c);
          goto LAB_14006463a;
        }
        if (bVar4) {
          *(undefined4 *)(lVar2 + 0xac) = 0;
        }
        else {
          if (!bVar5) goto LAB_140064656;
          *(undefined4 *)(lVar2 + 0xac) = *(undefined4 *)(lVar2 + 0xa4);
        }
      }
      *(undefined4 *)(lVar2 + 0xbc) = 0;
      *(undefined4 *)(lVar2 + 0xb4) = 0;
    }
  }
LAB_140064656:
  fVar12 = 0.0;
  uVar13 = 0;
LAB_140064659:
  return CONCAT44(uVar13,fVar12);
}


