// FUN_140088fc0 @ 140088fc0  size=0x645

void FUN_140088fc0(longlong param_1,longlong param_2,int param_3,longlong *param_4,float param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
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
  float fVar18;
  float fVar19;
  
  if (param_4 != (longlong *)0x0) {
    fVar19 = param_5 + 1.0;
    do {
      fVar13 = *(float *)((longlong)param_4 + 0xc);
      fVar14 = *(float *)(param_4 + 1);
      if (fVar13 == 0.0) {
        if (fVar14 < (float)param_3) {
          if (fVar14 < 0.0) {
            FUN_140089a40(param_2 + -4,0,(longlong)param_4,fVar14,param_5,fVar14,fVar19);
          }
          else {
            iVar2 = (int)fVar14;
            plVar6 = param_4;
            FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar14,fVar19);
            FUN_140089a40(param_2 + -4,iVar2 + 1,(longlong)param_4,fVar14,param_5,fVar14,fVar19);
            param_4 = plVar6;
          }
        }
      }
      else {
        fVar15 = *(float *)(param_4 + 3);
        fVar17 = fVar13 + fVar14;
        if (fVar15 <= param_5) {
          fVar16 = fVar14;
          fVar15 = param_5;
        }
        else {
          fVar16 = (fVar15 - param_5) * fVar13 + fVar14;
        }
        fVar8 = *(float *)((longlong)param_4 + 0x1c);
        if (fVar19 <= fVar8) {
          fVar8 = fVar19;
          fVar10 = fVar13;
        }
        else {
          fVar10 = (fVar8 - param_5) * fVar13;
        }
        if ((((fVar16 < 0.0) || (fVar10 = fVar14 + fVar10, fVar10 < 0.0)) ||
            ((float)param_3 <= fVar16)) || ((float)param_3 <= fVar10)) {
          uVar4 = 0;
          if (0 < param_3) {
            do {
              iVar2 = (int)uVar4;
              uVar7 = (ulonglong)(iVar2 + 1U);
              fVar15 = (float)iVar2;
              fVar8 = (float)(int)(iVar2 + 1U);
              fVar16 = (fVar15 - fVar14) / fVar13 + param_5;
              fVar10 = (fVar8 - fVar14) / fVar13 + param_5;
              if ((fVar15 <= fVar14) || (fVar17 <= fVar8)) {
                if ((fVar15 <= fVar17) || (fVar14 <= fVar8)) {
                  if (((fVar14 < fVar15) && (fVar15 < fVar17)) ||
                     ((fVar17 < fVar15 && (fVar15 < fVar14)))) {
                    FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar15,fVar16);
                  }
                  else if ((fVar8 <= fVar14) || (fVar17 <= fVar8)) {
                    if ((fVar8 <= fVar17) || (fVar14 <= fVar8)) {
                      fVar15 = fVar14;
                      fVar16 = param_5;
                    }
                    else {
                      FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar8,fVar10);
                      fVar15 = fVar8;
                      fVar16 = fVar10;
                    }
                  }
                  else {
                    FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar8,fVar10);
                    fVar15 = fVar8;
                    fVar16 = fVar10;
                  }
                }
                else {
                  plVar6 = param_4;
                  lVar1 = param_1;
                  FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar8,fVar10);
                  FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar8,fVar10,fVar15,fVar16);
                  param_4 = plVar6;
                  param_1 = lVar1;
                }
              }
              else {
                plVar6 = param_4;
                lVar1 = param_1;
                FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar14,param_5,fVar15,fVar16);
                FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar15,fVar16,fVar8,fVar10);
                param_4 = plVar6;
                param_1 = lVar1;
                fVar15 = fVar8;
                fVar16 = fVar10;
              }
              FUN_140089a40(param_1,iVar2,(longlong)param_4,fVar15,fVar16,fVar17,fVar19);
              uVar4 = uVar7 & 0xffffffff;
            } while ((int)uVar7 < param_3);
          }
        }
        else {
          iVar2 = (int)fVar16;
          if (iVar2 == (int)fVar10) {
            lVar1 = (longlong)iVar2;
            fVar13 = (fVar8 - fVar15) * *(float *)((longlong)param_4 + 0x14);
            *(float *)(param_1 + lVar1 * 4) =
                 ((((float)iVar2 + 1.0) - fVar10) + (((float)iVar2 + 1.0) - fVar16)) * 0.5 * fVar13
                 + *(float *)(param_1 + lVar1 * 4);
            *(float *)(param_2 + lVar1 * 4) = fVar13 + *(float *)(param_2 + lVar1 * 4);
          }
          else {
            fVar13 = *(float *)(param_4 + 2);
            if (fVar16 <= fVar10) {
              fVar11 = fVar16;
            }
            else {
              fVar13 = -fVar13;
              fVar14 = fVar8 - param_5;
              fVar8 = fVar19 - (fVar15 - param_5);
              fVar15 = fVar19 - fVar14;
              fVar11 = fVar10;
              fVar14 = fVar17;
              fVar10 = fVar16;
            }
            fVar17 = *(float *)((longlong)param_4 + 0x14);
            iVar5 = (int)fVar11;
            iVar3 = (int)fVar10;
            iVar2 = iVar5 + 1;
            fVar18 = (float)iVar3;
            fVar9 = ((float)iVar2 - fVar14) * fVar13 + param_5;
            fVar16 = (fVar18 - fVar14) * fVar13 + param_5;
            fVar14 = fVar19;
            if (fVar9 <= fVar19) {
              fVar14 = fVar9;
            }
            fVar9 = (fVar14 - fVar15) * fVar17;
            *(float *)(param_1 + (longlong)iVar5 * 4) =
                 ((float)iVar2 - fVar11) * fVar9 * 0.5 + *(float *)(param_1 + (longlong)iVar5 * 4);
            if ((fVar19 < fVar16) && (iVar5 = (iVar3 - iVar5) + -1, fVar16 = fVar19, iVar5 != 0)) {
              fVar13 = (fVar19 - fVar14) / (float)iVar5;
            }
            if (iVar2 < iVar3) {
              fVar13 = fVar17 * fVar13;
              fVar14 = fVar13 * 0.5;
              if (3 < iVar3 - iVar2) {
                do {
                  lVar1 = (longlong)iVar2;
                  iVar2 = iVar2 + 4;
                  fVar11 = fVar9 + fVar13 + fVar13;
                  *(float *)(param_1 + lVar1 * 4) = fVar14 + fVar9 + *(float *)(param_1 + lVar1 * 4)
                  ;
                  fVar12 = fVar11 + fVar13;
                  *(float *)(param_1 + 4 + lVar1 * 4) =
                       fVar14 + fVar9 + fVar13 + *(float *)(param_1 + 4 + lVar1 * 4);
                  fVar9 = fVar12 + fVar13;
                  *(float *)(param_1 + 8 + lVar1 * 4) =
                       fVar14 + fVar11 + *(float *)(param_1 + 8 + lVar1 * 4);
                  *(float *)(param_1 + 0xc + lVar1 * 4) =
                       fVar14 + fVar12 + *(float *)(param_1 + 0xc + lVar1 * 4);
                } while (iVar2 < iVar3 + -3);
                if (iVar3 <= iVar2) goto LAB_140089360;
              }
              do {
                lVar1 = (longlong)iVar2;
                fVar11 = fVar14 + fVar9;
                iVar2 = iVar2 + 1;
                fVar9 = fVar9 + fVar13;
                *(float *)(param_1 + lVar1 * 4) = fVar11 + *(float *)(param_1 + lVar1 * 4);
              } while (iVar2 < iVar3);
            }
LAB_140089360:
            lVar1 = (longlong)iVar3;
            *(float *)(param_1 + lVar1 * 4) =
                 (((fVar18 + 1.0) - fVar18) + ((fVar18 + 1.0) - fVar10)) * 0.5 * (fVar8 - fVar16) *
                 fVar17 + fVar9 + *(float *)(param_1 + lVar1 * 4);
            *(float *)(param_2 + lVar1 * 4) =
                 (fVar8 - fVar15) * fVar17 + *(float *)(param_2 + lVar1 * 4);
          }
        }
      }
      param_4 = (longlong *)*param_4;
    } while (param_4 != (longlong *)0x0);
  }
  return;
}


