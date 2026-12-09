// FUN_14008c190 @ 14008c190  size=0x23c

undefined4 FUN_14008c190(int *param_1,undefined1 *param_2,uint param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int local_48 [4];
  
  uVar8 = 0;
  if (0 < (int)param_3) {
    do {
      *(int *)(param_2 + uVar8 * 0x18 + 0x14) = (int)uVar8;
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while ((int)uVar9 < (int)param_3);
  }
  if (1 < param_3) {
    FUN_1400bf950(param_2,(longlong)(int)param_3,0x18,&LAB_1400861a0);
  }
  if (0 < (int)param_3) {
    uVar8 = 0;
    do {
      iVar2 = *(int *)(param_2 + uVar8 * 0x18 + 4);
      lVar1 = uVar8 * 0x18;
      if ((iVar2 == 0) || (iVar3 = *(int *)(param_2 + lVar1 + 8), iVar3 == 0)) {
        iVar10 = 0;
        piVar6 = (int *)(param_2 + lVar1 + 0xc);
        iVar13 = 0;
        piVar7 = (int *)(param_2 + lVar1 + 0x10);
      }
      else {
        piVar6 = FUN_140086b20(local_48,param_1,iVar2,iVar3);
        puVar11 = *(undefined8 **)(piVar6 + 2);
        iVar10 = *piVar6;
        iVar13 = piVar6[1];
        if (((puVar11 == (undefined8 *)0x0) || (param_1[1] < iVar3 + iVar13)) ||
           (piVar6 = *(int **)(param_1 + 8), piVar6 == (int *)0x0)) {
          puVar11 = (undefined8 *)0x0;
        }
        else {
          piVar6[1] = iVar3 + iVar13;
          *piVar6 = iVar10;
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(piVar6 + 2);
          piVar7 = (int *)*puVar11;
          if (*piVar7 < iVar10) {
            piVar4 = *(int **)(piVar7 + 2);
            *(int **)(piVar7 + 2) = piVar6;
            piVar7 = piVar4;
          }
          else {
            *puVar11 = piVar6;
          }
          if (*(longlong *)(piVar7 + 2) != 0) {
            do {
              piVar4 = *(int **)(piVar7 + 2);
              if (iVar10 + iVar2 < *piVar4) break;
              *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(param_1 + 8);
              *(int **)(param_1 + 8) = piVar7;
              piVar7 = piVar4;
            } while (*(longlong *)(piVar4 + 2) != 0);
          }
          *(int **)(piVar6 + 2) = piVar7;
          if (*piVar7 < iVar10 + iVar2) {
            *piVar7 = iVar10 + iVar2;
            piVar7 = (int *)(param_2 + lVar1 + 0x10);
            piVar6 = (int *)(param_2 + lVar1 + 0xc);
            goto LAB_14008c332;
          }
        }
        piVar7 = (int *)(param_2 + lVar1 + 0x10);
        piVar6 = (int *)(param_2 + lVar1 + 0xc);
        if (puVar11 == (undefined8 *)0x0) {
          iVar10 = 0x7fffffff;
          iVar13 = 0x7fffffff;
        }
      }
LAB_14008c332:
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
      *piVar7 = iVar13;
      *piVar6 = iVar10;
    } while ((int)uVar9 < (int)param_3);
  }
  uVar12 = 1;
  if (1 < param_3) {
    FUN_1400bf950(param_2,(longlong)(int)param_3,0x18,&LAB_1400861d0);
  }
  uVar8 = 0;
  if (0 < (int)param_3) {
    do {
      if ((*(int *)(param_2 + uVar8 * 0x18 + 0xc) == 0x7fffffff) &&
         (*(int *)(param_2 + uVar8 * 0x18 + 0x10) == 0x7fffffff)) {
        uVar5 = 0;
        uVar12 = 0;
      }
      else {
        uVar5 = 1;
      }
      uVar9 = (int)uVar8 + 1;
      *(undefined4 *)(param_2 + uVar8 * 0x18 + 0x14) = uVar5;
      uVar8 = (ulonglong)uVar9;
    } while ((int)uVar9 < (int)param_3);
  }
  return uVar12;
}


