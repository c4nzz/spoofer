// FUN_14005c580 @ 14005c580  size=0x31a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_14005c580(float *param_1,float *param_2,float *param_3,uint *param_4,float *param_5,
                     float *param_6,uint param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_98 [7] [16];
  
  fVar1 = param_2[1];
  fVar11 = param_3[1];
  fVar8 = *param_3;
  fVar2 = param_5[2];
  fVar3 = param_5[1];
  fVar4 = param_5[3];
  if (fVar3 <= fVar1) {
    fVar13 = fVar4 - fVar11;
    if (fVar1 <= fVar4 - fVar11) {
      fVar13 = fVar1;
    }
  }
  else {
    fVar13 = fVar3;
  }
  fVar1 = *param_5;
  fVar10 = *param_2;
  if (fVar1 <= fVar10) {
    fVar15 = fVar2 - fVar8;
    if (fVar10 <= fVar2 - fVar8) {
      fVar15 = fVar10;
    }
  }
  else {
    fVar15 = fVar1;
  }
  if (param_7 == 1) {
    uVar5 = *param_4;
    local_98[0] = _DAT_1400faf40;
    iVar7 = -(uint)(uVar5 != 0xffffffff);
    do {
      if (iVar7 == -1) {
        uVar6 = uVar5;
LAB_14005c663:
        if (uVar6 == 3) {
          fVar13 = *param_6;
          fVar10 = param_6[3];
LAB_14005c677:
          if (uVar6 == 2) {
            fVar13 = param_6[2] - fVar8;
LAB_14005c686:
            fVar10 = param_6[1] - fVar11;
          }
        }
        else {
          fVar13 = 0.0;
          fVar10 = 0.0;
          if (uVar6 == 1) {
            fVar13 = *param_6;
            goto LAB_14005c686;
          }
          if (uVar6 != 0) goto LAB_14005c677;
          fVar10 = param_6[3];
          fVar13 = param_6[2] - fVar8;
        }
        if ((((fVar1 <= fVar13) && (fVar3 <= fVar10)) && (fVar8 + fVar13 <= fVar2)) &&
           (fVar11 + fVar10 <= fVar4)) {
          *param_1 = fVar13;
          param_1[1] = fVar10;
          *param_4 = uVar6;
          return param_1;
        }
      }
      else {
        uVar6 = *(uint *)(local_98[0] + (longlong)iVar7 * 4);
        if (uVar6 != uVar5) goto LAB_14005c663;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
    *param_4 = 0xffffffff;
  }
  else {
    if ((param_7 & 0xfffffffd) == 0) {
      uVar5 = *param_4;
      local_98[0]._8_4_ = 2;
      local_98[0]._0_8_ = 0x300000001;
      local_98[0]._12_4_ = 0;
      iVar7 = -(uint)(uVar5 != 0xffffffff);
      do {
        if (iVar7 == -1) {
          uVar6 = uVar5;
LAB_14005c7b5:
          fVar12 = fVar1;
          fVar10 = fVar4;
          if (uVar6 == 0) {
            fVar9 = *param_6;
LAB_14005c7be:
            if (uVar6 != 3) goto LAB_14005c7e6;
            fVar14 = param_6[3];
          }
          else {
            fVar9 = fVar2;
            if (uVar6 == 1) {
              fVar12 = param_6[2];
            }
            else {
              if (uVar6 != 2) goto LAB_14005c7be;
              fVar10 = param_6[1];
            }
LAB_14005c7e6:
            fVar14 = fVar3;
          }
          if (((fVar8 <= fVar9 - fVar12) || (1 < uVar6)) &&
             ((fVar11 <= fVar10 - fVar14 || (1 < uVar6 - 2)))) {
            if (uVar6 == 0) {
              fVar15 = *param_6 - fVar8;
            }
            else if (uVar6 == 1) {
              fVar15 = param_6[2];
            }
            else if (uVar6 == 2) {
              fVar13 = param_6[1] - fVar11;
            }
            else if (uVar6 == 3) {
              fVar13 = param_6[3];
            }
            if (fVar15 <= fVar1) {
              fVar15 = fVar1;
            }
            *param_4 = uVar6;
            if (fVar13 <= fVar3) {
              fVar13 = fVar3;
            }
            *param_1 = fVar15;
            param_1[1] = fVar13;
            return param_1;
          }
        }
        else {
          uVar6 = *(uint *)(local_98[0] + (longlong)iVar7 * 4);
          if (uVar6 != uVar5) goto LAB_14005c7b5;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
    }
    *param_4 = 0xffffffff;
    if (param_7 == 2) {
      *(ulonglong *)param_1 =
           CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) + 2.0,
                    (float)*(undefined8 *)param_2 + 2.0);
      return param_1;
    }
  }
  fVar1 = param_3[1];
  fVar11 = *param_3 + *param_2;
  if (param_5[2] <= fVar11) {
    fVar11 = param_5[2];
  }
  fVar11 = fVar11 - *param_3;
  fVar8 = fVar1 + param_2[1];
  if (fVar11 <= *param_5) {
    fVar11 = *param_5;
  }
  if (param_5[3] <= fVar8) {
    fVar8 = param_5[3];
  }
  *param_1 = fVar11;
  fVar8 = fVar8 - fVar1;
  if (fVar8 <= param_5[1]) {
    fVar8 = param_5[1];
  }
  param_1[1] = fVar8;
                    /* WARNING: Read-only address (ram,0x0001400faf40) is written */
  return param_1;
}


