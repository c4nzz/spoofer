// FUN_14009ef20 @ 14009ef20  size=0x42e

void FUN_14009ef20(undefined1 *param_1,uint param_2,float param_3,float param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == 1) {
    if (0.0 <= *(float *)(param_1 + 4)) {
      fVar8 = *(float *)(param_1 + 4) - param_3;
      if (fVar8 <= param_4) {
        fVar8 = param_4;
      }
      *(float *)(param_1 + 4) = fVar8;
    }
  }
  else {
    if (1 < param_2) {
      FUN_1400bf950(param_1,(longlong)(int)param_2,0xc,&LAB_14009ef00);
    }
    if (0.001 < param_3) {
      iVar2 = 1;
      do {
        if ((int)param_2 <= iVar2) break;
        fVar8 = *(float *)(param_1 + 4);
        do {
          fVar10 = *(float *)(param_1 + (longlong)iVar2 * 0xc + 4);
          if (fVar10 < fVar8) {
            if (0.0 <= fVar10) {
              fVar10 = fVar8 - fVar10;
              goto LAB_14009eff4;
            }
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)param_2);
        fVar10 = fVar8 - 1.0;
LAB_14009eff4:
        fVar4 = fVar8 - param_4;
        if (fVar10 <= fVar8 - param_4) {
          fVar4 = fVar10;
        }
        if (fVar4 <= 0.0) break;
        iVar3 = 0;
        fVar8 = param_3 / (float)iVar2;
        if (fVar4 <= param_3 / (float)iVar2) {
          fVar8 = fVar4;
        }
        if (3 < iVar2) {
          do {
            lVar1 = (longlong)iVar3;
            iVar3 = iVar3 + 4;
            fVar4 = *(float *)(param_1 + lVar1 * 0xc + 4) - param_4;
            fVar10 = fVar8;
            if (fVar4 <= fVar8) {
              fVar10 = fVar4;
            }
            *(float *)(param_1 + lVar1 * 0xc + 4) = *(float *)(param_1 + lVar1 * 0xc + 4) - fVar10;
            fVar5 = *(float *)(param_1 + lVar1 * 0xc + 0x10) - param_4;
            fVar4 = fVar8;
            if (fVar5 <= fVar8) {
              fVar4 = fVar5;
            }
            *(float *)(param_1 + lVar1 * 0xc + 0x10) =
                 *(float *)(param_1 + lVar1 * 0xc + 0x10) - fVar4;
            fVar6 = *(float *)(param_1 + lVar1 * 0xc + 0x1c) - param_4;
            fVar5 = fVar8;
            if (fVar6 <= fVar8) {
              fVar5 = fVar6;
            }
            *(float *)(param_1 + lVar1 * 0xc + 0x1c) =
                 *(float *)(param_1 + lVar1 * 0xc + 0x1c) - fVar5;
            fVar7 = *(float *)(param_1 + lVar1 * 0xc + 0x28) - param_4;
            fVar6 = fVar8;
            if (fVar7 <= fVar8) {
              fVar6 = fVar7;
            }
            param_3 = (((param_3 - fVar10) - fVar4) - fVar5) - fVar6;
            *(float *)(param_1 + lVar1 * 0xc + 0x28) =
                 *(float *)(param_1 + lVar1 * 0xc + 0x28) - fVar6;
          } while (iVar3 < iVar2 + -3);
        }
        while (iVar3 < iVar2) {
          lVar1 = (longlong)iVar3;
          iVar3 = iVar3 + 1;
          fVar4 = *(float *)(param_1 + lVar1 * 0xc + 4) - param_4;
          fVar10 = fVar8;
          if (fVar4 <= fVar8) {
            fVar10 = fVar4;
          }
          param_3 = param_3 - fVar10;
          *(float *)(param_1 + lVar1 * 0xc + 4) = *(float *)(param_1 + lVar1 * 0xc + 4) - fVar10;
        }
      } while (0.001 < param_3);
    }
    iVar2 = 0;
    fVar8 = 0.0;
    if (3 < (int)param_2) {
      do {
        lVar1 = (longlong)iVar2;
        iVar2 = iVar2 + 4;
        fVar10 = *(float *)(param_1 + lVar1 * 0xc + 4);
        fVar4 = *(float *)(param_1 + lVar1 * 0xc + 0x10);
        fVar5 = *(float *)(param_1 + lVar1 * 0xc + 0x1c);
        fVar6 = *(float *)(param_1 + lVar1 * 0xc + 0x28);
        fVar7 = (float)(int)fVar10;
        *(float *)(param_1 + lVar1 * 0xc + 4) = fVar7;
        fVar9 = (float)(int)fVar4;
        *(float *)(param_1 + lVar1 * 0xc + 0x10) = fVar9;
        fVar11 = (float)(int)fVar5;
        *(float *)(param_1 + lVar1 * 0xc + 0x1c) = fVar11;
        fVar12 = (float)(int)fVar6;
        *(float *)(param_1 + lVar1 * 0xc + 0x28) = fVar12;
        fVar8 = (fVar6 - fVar12) + (fVar5 - fVar11) + (fVar4 - fVar9) + (fVar10 - fVar7) + fVar8;
      } while (iVar2 < (int)(param_2 - 3));
    }
    for (; iVar2 < (int)param_2; iVar2 = iVar2 + 1) {
      fVar10 = *(float *)(param_1 + (longlong)iVar2 * 0xc + 4);
      fVar4 = (float)(int)fVar10;
      *(float *)(param_1 + (longlong)iVar2 * 0xc + 4) = fVar4;
      fVar8 = fVar8 + (fVar10 - fVar4);
    }
    while (0.0 < fVar8) {
      iVar2 = 0;
      if (3 < (int)param_2) {
        do {
          if (fVar8 <= 0.0) {
            return;
          }
          lVar1 = (longlong)iVar2;
          fVar10 = *(float *)(param_1 + lVar1 * 0xc + 8) - *(float *)(param_1 + lVar1 * 0xc + 4);
          if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          *(float *)(param_1 + lVar1 * 0xc + 4) = *(float *)(param_1 + lVar1 * 0xc + 4) + fVar10;
          if (fVar8 - fVar10 <= 0.0) {
            return;
          }
          fVar4 = *(float *)(param_1 + lVar1 * 0xc + 0x14) -
                  *(float *)(param_1 + lVar1 * 0xc + 0x10);
          if (1.0 <= fVar4) {
            fVar4 = 1.0;
          }
          fVar8 = (fVar8 - fVar10) - fVar4;
          *(float *)(param_1 + lVar1 * 0xc + 0x10) =
               *(float *)(param_1 + lVar1 * 0xc + 0x10) + fVar4;
          if (fVar8 <= 0.0) {
            return;
          }
          fVar10 = *(float *)(param_1 + lVar1 * 0xc + 0x20) -
                   *(float *)(param_1 + lVar1 * 0xc + 0x1c);
          if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          fVar8 = fVar8 - fVar10;
          *(float *)(param_1 + lVar1 * 0xc + 0x1c) =
               *(float *)(param_1 + lVar1 * 0xc + 0x1c) + fVar10;
          if (fVar8 <= 0.0) {
            return;
          }
          iVar2 = iVar2 + 4;
          fVar10 = *(float *)(param_1 + lVar1 * 0xc + 0x2c) -
                   *(float *)(param_1 + lVar1 * 0xc + 0x28);
          if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          fVar8 = fVar8 - fVar10;
          *(float *)(param_1 + lVar1 * 0xc + 0x28) =
               *(float *)(param_1 + lVar1 * 0xc + 0x28) + fVar10;
        } while (iVar2 < (int)(param_2 - 3));
      }
      while (iVar2 < (int)param_2) {
        if (fVar8 <= 0.0) {
          return;
        }
        lVar1 = (longlong)iVar2;
        iVar2 = iVar2 + 1;
        fVar10 = *(float *)(param_1 + lVar1 * 0xc + 8) - *(float *)(param_1 + lVar1 * 0xc + 4);
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        fVar8 = fVar8 - fVar10;
        *(float *)(param_1 + lVar1 * 0xc + 4) = *(float *)(param_1 + lVar1 * 0xc + 4) + fVar10;
      }
    }
  }
  return;
}


