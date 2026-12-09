// FUN_140068780 @ 140068780  size=0x354

void FUN_140068780(void)

{
  longlong lVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 uStack_20;
  float local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  
  lVar10 = DAT_14014c000;
  uVar9 = *(int *)(DAT_14014c000 + 0x1fe8) - 1;
  if (-1 < (int)uVar9) {
    do {
      lVar8 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (ulonglong)uVar9 * 0x38);
      if ((((lVar8 != 0) && ((*(uint *)(lVar8 + 0x14) & 0x8000000) != 0)) &&
          (*(char *)(lVar8 + 0xcc) != '\0')) && (*(char *)(lVar8 + 0xd4) == '\0')) {
        bVar3 = true;
        goto LAB_1400687d7;
      }
      uVar9 = uVar9 - 1;
    } while (-1 < (int)uVar9);
  }
  lVar8 = 0;
  bVar3 = false;
LAB_1400687d7:
  fVar11 = *(float *)(DAT_14014c000 + 0x2254);
  if ((0.0 < fVar11) || (0.0 < *(float *)(DAT_14014c000 + 0x2234))) {
    lVar1 = *(longlong *)(DAT_14014c000 + 0x2220);
    if ((lVar1 == 0) || (*(char *)(lVar1 + 0xcc) == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar3) {
      plVar2 = *(longlong **)(DAT_14014c000 + 0x1468);
      for (plVar6 = plVar2;
          (plVar6 < plVar2 + *(int *)(DAT_14014c000 + 0x1460) && (*plVar6 != lVar8));
          plVar6 = plVar6 + 1) {
      }
      uVar7 = (longlong)plVar6 - (longlong)plVar2 >> 3;
      uVar9 = (uint)uVar7;
      lVar10 = lVar8;
      while (-1 < (int)uVar9) {
        lVar1 = plVar2[uVar7 & 0xffffffff];
        if ((*(uint *)(lVar1 + 0x14) >> 0x18 & 1) == 0) {
          lVar5 = lVar1;
          if (*(longlong *)(lVar1 + 0x3d8) != lVar8) {
            while( true ) {
              if (lVar5 == 0) goto LAB_140068a81;
              if (lVar5 == lVar8) break;
              lVar5 = *(longlong *)(lVar5 + 0x3d0);
            }
          }
          if (((*(char *)(lVar1 + 0xcc) != '\0') && (*(char *)(lVar1 + 0xd4) == '\0')) &&
             (((byte)(*(uint *)(lVar1 + 0x14) >> 0x19) & 1) <=
              ((byte)((uint)*(undefined4 *)(lVar8 + 0x14) >> 0x19) & 1))) {
            lVar10 = lVar1;
          }
        }
        uVar9 = (int)uVar7 - 1;
        uVar7 = (ulonglong)uVar9;
      }
LAB_140068a81:
      fVar11 = fVar11 * *(float *)(DAT_14014c000 + 0xc84);
      uVar9 = *(uint *)(lVar8 + 0x1dc);
      if (fVar11 < 1.0) {
        uVar9 = (int)(longlong)((float)(uVar9 >> 0x18) * fVar11) << 0x18 | uVar9 & 0xffffff;
      }
      FUN_140068540(lVar10,uVar9);
    }
    else if (bVar4) {
      local_28 = *(undefined8 *)(DAT_14014c000 + 0x116c);
      uStack_20 = CONCAT44(*(float *)(DAT_14014c000 + 0x1178) *
                           fVar11 * *(float *)(DAT_14014c000 + 0xc84),
                           *(undefined4 *)(DAT_14014c000 + 0x1174));
      uVar9 = FUN_1400595e0((float *)&local_28);
      FUN_140068540(lVar1,uVar9);
      lVar8 = *(longlong *)(lVar10 + 0x2220);
      fVar11 = *(float *)(lVar10 + 0x11d0);
      fVar12 = (float)*(undefined8 *)(lVar8 + 0x28);
      fVar13 = (float)((ulonglong)*(undefined8 *)(lVar8 + 0x28) >> 0x20);
      fVar14 = fVar12 - fVar11;
      fVar15 = fVar13 - fVar11;
      lVar1 = **(longlong **)(DAT_14014c000 + 0x2020);
      local_28 = CONCAT44(fVar15,fVar14);
      fVar12 = (float)*(undefined8 *)(lVar8 + 0x30) + fVar12 + fVar11;
      fVar13 = (float)((ulonglong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) + fVar13 + fVar11;
      uStack_20 = CONCAT44(fVar13,fVar12);
      if ((*(float *)(lVar1 + 0x10) <= fVar12 - fVar14) &&
         (*(float *)(lVar1 + 0x14) <= fVar13 - fVar15)) {
        fVar11 = -fVar11 - 1.0;
        local_28 = CONCAT44(fVar15 - fVar11,fVar14 - fVar11);
        uStack_20 = CONCAT44(fVar13 + fVar11,fVar12 + fVar11);
      }
      if (**(int **)(lVar8 + 0x2c8) == 0) {
        FUN_140075140(*(int **)(lVar8 + 0x2c8));
      }
      local_res8 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar1 + 0x10) >> 0x20) +
                            (float)((ulonglong)*(undefined8 *)(lVar1 + 8) >> 0x20),
                            (float)*(undefined8 *)(lVar1 + 0x10) + (float)*(undefined8 *)(lVar1 + 8)
                           );
      FUN_14007fd10(*(int **)(lVar8 + 0x2c8),(float *)(lVar1 + 8),(float *)&local_res8,'\0');
      local_18 = *(float *)(DAT_14014c000 + 0x115c);
      uStack_14 = *(undefined4 *)(DAT_14014c000 + 0x1160);
      uStack_10 = *(undefined4 *)(DAT_14014c000 + 0x1164);
      fStack_c = *(float *)(DAT_14014c000 + 0x1168) *
                 *(float *)(lVar10 + 0x2234) * *(float *)(DAT_14014c000 + 0xc84);
      uVar9 = FUN_1400595e0(&local_18);
      FUN_1400766c0(*(int **)(lVar8 + 0x2c8),(float *)&local_28,(float *)&uStack_20,uVar9,
                    *(float *)(lVar8 + 0x60),3.0,0);
      FUN_14007f950(*(int **)(lVar8 + 0x2c8));
      return;
    }
  }
  return;
}


