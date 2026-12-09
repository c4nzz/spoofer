// FUN_1400915b0 @ 1400915b0  size=0x2c2

int * FUN_1400915b0(int param_1,int param_2)

{
  byte *pbVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  lVar3 = DAT_14014c000;
  piVar11 = (int *)(*(longlong *)(DAT_14014c000 + 0x27a8) + 4);
  piVar10 = (int *)0x0;
  if (*(longlong *)(DAT_14014c000 + 0x27a8) != 0) {
    piVar10 = piVar11;
  }
  uVar7 = (undefined2)param_2;
  do {
    if (piVar10 == (int *)0x0) {
LAB_140091723:
      iVar9 = *(int *)(lVar3 + 0x27a0);
      lVar6 = (longlong)iVar9;
      iVar8 = param_2 * 0x10 + 0x18;
      FUN_140072bc0((int *)(lVar3 + 0x27a0),iVar8 + iVar9);
      *(int *)(lVar6 + *(longlong *)(lVar3 + 0x27a8)) = iVar8;
      lVar3 = *(longlong *)(lVar3 + 0x27a8);
      piVar11 = (int *)(lVar3 + 4 + lVar6);
      if (piVar11 != (int *)0x0) {
        piVar11[0] = 0;
        piVar11[1] = 0;
        piVar11[2] = 0;
        piVar11[3] = 0;
        piVar11[4] = 0;
      }
      iVar9 = 0;
      puVar5 = (undefined8 *)(lVar3 + 0x18 + lVar6);
      if (3 < param_2) {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
            *(undefined4 *)(puVar5 + 1) = 0xffffffff;
            *(undefined2 *)((longlong)puVar5 + 0xc) = 0xffff;
            *(byte *)((longlong)puVar5 + 0xe) = *(byte *)((longlong)puVar5 + 0xe) & 0xcc | 0xc;
          }
          iVar9 = iVar9 + 4;
          puVar5[2] = 0;
          *(undefined4 *)(puVar5 + 3) = 0xffffffff;
          *(undefined2 *)((longlong)puVar5 + 0x1c) = 0xffff;
          *(byte *)((longlong)puVar5 + 0x1e) = *(byte *)((longlong)puVar5 + 0x1e) & 0xcc | 0xc;
          puVar5[4] = 0;
          *(undefined4 *)(puVar5 + 5) = 0xffffffff;
          *(undefined2 *)((longlong)puVar5 + 0x2c) = 0xffff;
          *(byte *)((longlong)puVar5 + 0x2e) = *(byte *)((longlong)puVar5 + 0x2e) & 0xcc | 0xc;
          puVar5[6] = 0;
          *(undefined4 *)(puVar5 + 7) = 0xffffffff;
          *(undefined2 *)((longlong)puVar5 + 0x3c) = 0xffff;
          *(byte *)((longlong)puVar5 + 0x3e) = *(byte *)((longlong)puVar5 + 0x3e) & 0xcc | 0xc;
          puVar5 = puVar5 + 8;
        } while (iVar9 < param_2 + -3);
      }
      for (; iVar9 < param_2; iVar9 = iVar9 + 1) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 1) = 0xffffffff;
          *(undefined2 *)((longlong)puVar5 + 0xc) = 0xffff;
          *(byte *)((longlong)puVar5 + 0xe) = *(byte *)((longlong)puVar5 + 0xe) & 0xcc | 0xc;
        }
        puVar5 = puVar5 + 2;
      }
      pbVar1 = (byte *)(lVar3 + 0x16 + lVar6);
      *pbVar1 = *pbVar1 | 1;
      *piVar11 = param_1;
      *(undefined2 *)(lVar3 + 0x10 + lVar6) = uVar7;
      *(undefined2 *)(lVar3 + 0x12 + lVar6) = uVar7;
      return piVar11;
    }
    if (*piVar10 == param_1) {
      sVar2 = *(short *)((longlong)piVar10 + 0xe);
      iVar9 = (int)sVar2;
      if (param_2 <= iVar9) {
        piVar11 = piVar10 + 5;
        iVar8 = 0;
        piVar10[0] = 0;
        piVar10[1] = 0;
        piVar10[2] = 0;
        piVar10[3] = 0;
        piVar10[4] = 0;
        if (3 < iVar9) {
          do {
            if (piVar11 != (int *)0x0) {
              piVar11[0] = 0;
              piVar11[1] = 0;
              piVar11[2] = -1;
              *(undefined2 *)(piVar11 + 3) = 0xffff;
              *(byte *)((longlong)piVar11 + 0xe) = *(byte *)((longlong)piVar11 + 0xe) & 0xcc | 0xc;
            }
            iVar8 = iVar8 + 4;
            piVar11[4] = 0;
            piVar11[5] = 0;
            piVar11[6] = -1;
            *(undefined2 *)(piVar11 + 7) = 0xffff;
            *(byte *)((longlong)piVar11 + 0x1e) = *(byte *)((longlong)piVar11 + 0x1e) & 0xcc | 0xc;
            piVar11[8] = 0;
            piVar11[9] = 0;
            piVar11[10] = -1;
            *(undefined2 *)(piVar11 + 0xb) = 0xffff;
            *(byte *)((longlong)piVar11 + 0x2e) = *(byte *)((longlong)piVar11 + 0x2e) & 0xcc | 0xc;
            piVar11[0xc] = 0;
            piVar11[0xd] = 0;
            piVar11[0xe] = -1;
            *(undefined2 *)(piVar11 + 0xf) = 0xffff;
            *(byte *)((longlong)piVar11 + 0x3e) = *(byte *)((longlong)piVar11 + 0x3e) & 0xcc | 0xc;
            piVar11 = piVar11 + 0x10;
          } while (iVar8 < iVar9 + -3);
        }
        for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
          if (piVar11 != (int *)0x0) {
            piVar11[0] = 0;
            piVar11[1] = 0;
            piVar11[2] = -1;
            *(undefined2 *)(piVar11 + 3) = 0xffff;
            *(byte *)((longlong)piVar11 + 0xe) = *(byte *)((longlong)piVar11 + 0xe) & 0xcc | 0xc;
          }
          piVar11 = piVar11 + 4;
        }
        *(byte *)((longlong)piVar10 + 0x12) = *(byte *)((longlong)piVar10 + 0x12) | 1;
        *piVar10 = param_1;
        *(undefined2 *)(piVar10 + 3) = uVar7;
        *(short *)((longlong)piVar10 + 0xe) = sVar2;
        return piVar10;
      }
      *piVar10 = 0;
      goto LAB_140091723;
    }
    piVar4 = (int *)((longlong)piVar10[-1] + (longlong)piVar10);
    piVar10 = (int *)0x0;
    if (piVar4 != (int *)((longlong)*(int *)(DAT_14014c000 + 0x27a0) + (longlong)piVar11)) {
      piVar10 = piVar4;
    }
  } while( true );
}


