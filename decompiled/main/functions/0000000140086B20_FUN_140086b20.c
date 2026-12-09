// FUN_140086b20 @ 140086b20  size=0x369

int * FUN_140086b20(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int local_res18;
  int local_78;
  int *local_60;
  int *local_58;
  
  iVar16 = param_3 + -1 + param_2[2];
  iVar16 = iVar16 - iVar16 % param_2[2];
  iVar7 = *param_2;
  if ((iVar7 < iVar16) || (iVar1 = param_2[1], iVar1 < param_4)) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0] = 0;
    param_1[1] = 0;
    return param_1;
  }
  piVar15 = param_2 + 6;
  piVar4 = (int *)0x0;
  iVar8 = 0x40000000;
  piVar5 = *(int **)piVar15;
  iVar13 = 0x40000000;
  local_78 = 0x40000000;
  local_60 = (int *)0x0;
  if (*piVar5 + iVar16 <= iVar7) {
    piVar14 = piVar5;
    piVar11 = piVar15;
    do {
      iVar3 = *piVar14;
      iVar12 = 0;
      iVar6 = 0;
      iVar9 = 0;
      piVar10 = piVar14;
      if (iVar3 < iVar3 + iVar16) {
        do {
          iVar8 = piVar10[1];
          if (iVar12 < iVar8) {
            piVar4 = *(int **)(piVar10 + 2);
            iVar2 = (iVar8 - iVar12) * iVar9;
            iVar12 = iVar8;
            if (*piVar10 < iVar3) {
              iVar9 = iVar9 + (*piVar4 - iVar3);
            }
            else {
              iVar9 = iVar9 + (*piVar4 - *piVar10);
            }
          }
          else {
            piVar4 = *(int **)(piVar10 + 2);
            iVar2 = iVar16 - iVar9;
            if ((*piVar4 - *piVar10) + iVar9 <= iVar16) {
              iVar2 = *piVar4 - *piVar10;
            }
            iVar9 = iVar9 + iVar2;
            iVar2 = (iVar12 - iVar8) * iVar2;
          }
          iVar6 = iVar6 + iVar2;
          piVar10 = piVar4;
        } while (*piVar4 < iVar3 + iVar16);
        piVar4 = local_60;
        iVar8 = local_78;
      }
      if (param_2[4] == 0) {
        if (iVar13 <= iVar12) {
          piVar11 = piVar4;
          iVar12 = iVar13;
        }
LAB_140086cad:
        iVar13 = iVar12;
        piVar4 = piVar11;
        local_60 = piVar4;
      }
      else if ((param_4 + iVar12 <= iVar1) &&
              ((iVar12 < iVar13 || ((iVar12 == iVar13 && (iVar6 < iVar8)))))) {
        iVar8 = iVar6;
        local_78 = iVar6;
        goto LAB_140086cad;
      }
      piVar11 = piVar14 + 2;
      piVar14 = *(int **)(piVar14 + 2);
    } while (*piVar14 + iVar16 <= iVar7);
    if (piVar4 != (int *)0x0) {
      local_res18 = **(int **)piVar4;
      goto LAB_140086ce1;
    }
  }
  local_res18 = 0;
LAB_140086ce1:
  if (param_2[4] == 1) {
    local_58 = piVar5;
    if (*piVar5 < iVar16) {
      do {
        local_58 = *(int **)(local_58 + 2);
      } while (*local_58 < iVar16);
    }
    do {
      iVar7 = *local_58 - iVar16;
      if (**(int **)(piVar5 + 2) <= iVar7) {
        do {
          piVar15 = piVar5 + 2;
          piVar5 = *(int **)(piVar5 + 2);
        } while (**(int **)(piVar5 + 2) <= iVar7);
      }
      iVar3 = 0;
      iVar6 = 0;
      iVar12 = 0;
      iVar8 = *piVar5;
      piVar4 = piVar5;
      while (iVar8 < *local_58) {
        iVar8 = piVar4[1];
        if (iVar3 < iVar8) {
          piVar11 = *(int **)(piVar4 + 2);
          iVar9 = (iVar8 - iVar3) * iVar12;
          iVar3 = iVar8;
          if (*piVar4 < iVar7) {
            iVar12 = iVar12 + (*piVar11 - iVar7);
          }
          else {
            iVar12 = iVar12 + (*piVar11 - *piVar4);
          }
        }
        else {
          piVar11 = *(int **)(piVar4 + 2);
          iVar9 = iVar16 - iVar12;
          if ((*piVar11 - *piVar4) + iVar12 <= iVar16) {
            iVar9 = *piVar11 - *piVar4;
          }
          iVar12 = iVar12 + iVar9;
          iVar9 = (iVar3 - iVar8) * iVar9;
        }
        iVar6 = iVar6 + iVar9;
        piVar4 = piVar11;
        iVar8 = *piVar11;
      }
      if (((param_4 + iVar3 <= iVar1) && (iVar3 <= iVar13)) &&
         (((iVar3 < iVar13 || (iVar6 < local_78)) || ((iVar6 == local_78 && (iVar7 < local_res18))))
         )) {
        iVar13 = iVar3;
        local_res18 = iVar7;
        local_78 = iVar6;
        local_60 = piVar15;
      }
      local_58 = *(int **)(local_58 + 2);
      piVar4 = local_60;
    } while (local_58 != (int *)0x0);
  }
  *(int **)(param_1 + 2) = piVar4;
  param_1[1] = iVar13;
  *param_1 = local_res18;
  return param_1;
}


