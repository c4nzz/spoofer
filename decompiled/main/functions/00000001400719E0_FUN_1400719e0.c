// FUN_1400719e0 @ 1400719e0  size=0x34a

void FUN_1400719e0(longlong param_1,undefined8 *param_2,int *param_3)

{
  uint *puVar1;
  longlong *plVar2;
  float fVar3;
  ushort uVar4;
  longlong lVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  uint *puVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  
  plVar12 = *(longlong **)(param_1 + 0x1468);
  plVar2 = plVar12 + *(int *)(param_1 + 0x1460);
  if (*(int *)(param_1 + 0x1460) != 0) {
    do {
      lVar5 = *plVar12;
      if ((*(uint *)(lVar5 + 0x14) & 0x100) == 0) {
        if (*(int *)(lVar5 + 0x2c4) == -1) {
          puVar1 = (uint *)(*(longlong *)(DAT_14014c000 + 0x2798) + 4);
          puVar13 = (uint *)0x0;
          if (*(longlong *)(DAT_14014c000 + 0x2798) != 0) {
            puVar13 = puVar1;
          }
          if (puVar13 != (uint *)0x0) {
            do {
              if ((*puVar13 == *(uint *)(lVar5 + 0x10)) &&
                 ((*(byte *)((longlong)puVar13 + 0xe) & 8) == 0)) goto LAB_140071aa2;
              puVar7 = (uint *)((longlong)(int)puVar13[-1] + (longlong)puVar13);
              puVar13 = (uint *)0x0;
              if (puVar7 != (uint *)((longlong)*(int *)(DAT_14014c000 + 0x2790) + (longlong)puVar1))
              {
                puVar13 = puVar7;
              }
            } while (puVar13 != (uint *)0x0);
          }
          puVar13 = (uint *)0x0;
        }
        else {
          puVar13 = (uint *)((longlong)*(int *)(lVar5 + 0x2c4) +
                            *(longlong *)(DAT_14014c000 + 0x2798));
        }
LAB_140071aa2:
        if (puVar13 == (uint *)0x0) {
          puVar13 = FUN_140059d40(*(byte **)(lVar5 + 8));
          *(undefined2 *)(puVar13 + 3) = *(undefined2 *)(param_1 + 0x2768);
          *(int *)(lVar5 + 0x2c4) = (int)puVar13 - *(int *)(param_1 + 0x2798);
        }
        fVar3 = *(float *)(lVar5 + 0x28);
        *(short *)((longlong)puVar13 + 6) = (short)(int)*(float *)(lVar5 + 0x2c);
        *(short *)(puVar13 + 1) = (short)(int)fVar3;
        fVar3 = *(float *)(lVar5 + 0x38);
        *(short *)((longlong)puVar13 + 10) = (short)(int)*(float *)(lVar5 + 0x3c);
        *(short *)(puVar13 + 2) = (short)(int)fVar3;
        bVar8 = (*(byte *)((longlong)puVar13 + 0xe) ^
                (char)((uint)*(undefined4 *)(lVar5 + 0x14) >> 0x18) * '\x02') & 2 ^
                *(byte *)((longlong)puVar13 + 0xe);
        *(byte *)((longlong)puVar13 + 0xe) = bVar8;
        *(byte *)((longlong)puVar13 + 0xe) = ((bVar8 ^ *(byte *)(lVar5 + 0xcf)) & 1 ^ bVar8) & 0xf7;
        *(undefined2 *)(puVar13 + 3) = *(undefined2 *)(param_1 + 0x2768);
      }
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar2);
  }
  iVar11 = *(int *)(param_1 + 0x2790) * 6;
  iVar9 = *param_3 + -1 + iVar11;
  if (*param_3 == 0) {
    iVar9 = iVar11;
  }
  FUN_140072630(param_3,iVar9);
  lVar5 = 0;
  if (*(longlong *)(param_1 + 0x2798) != 0) {
    lVar5 = *(longlong *)(param_1 + 0x2798) + 4;
  }
  while (lVar5 != 0) {
    if ((*(byte *)(lVar5 + 0xe) & 8) == 0) {
      uVar14 = *param_2;
      lVar16 = lVar5 + 0x10;
      FUN_140071de0(param_3,0x1400fac80,uVar14,lVar16);
      if ((*(byte *)(lVar5 + 0xe) & 2) == 0) {
        FUN_140071de0(param_3,0x1400facb0,(ulonglong)(uint)(int)*(short *)(lVar5 + 4),
                      (ulonglong)(uint)(int)*(short *)(lVar5 + 6));
        uVar17 = (ulonglong)(uint)(int)*(short *)(lVar5 + 10);
        uVar15 = (ulonglong)(uint)(int)*(short *)(lVar5 + 8);
        FUN_140071de0(param_3,0x1400faca0,uVar15,uVar17);
        if ((*(byte *)(lVar5 + 0xe) & 1) != 0) {
          FUN_140071de0(param_3,0x1400facc0,uVar15,uVar17);
        }
      }
      else {
        FUN_140071de0(param_3,0x1400fac90,uVar14,lVar16);
        uVar17 = (ulonglong)(uint)(int)*(short *)(lVar5 + 10);
        FUN_140071de0(param_3,0x1400faca0,(ulonglong)(uint)(int)*(short *)(lVar5 + 8),uVar17);
      }
      if (((*(char *)(param_1 + 0x85) != '\0') &&
          (uVar4 = *(ushort *)(lVar5 + 0xc), (uVar4 & 0x7f) != 0 && (uVar4 & 0x780) != 0)) &&
         (0x7ff < uVar4)) {
        FUN_140071de0(param_3,0x1400facd0,
                      (ulonglong)
                      ((uVar4 >> 0xb) + 20000000 + ((uVar4 >> 7 & 0xf) + (uVar4 & 0x7f) * 100) * 100
                      ),uVar17);
      }
      iVar11 = *param_3;
      if (iVar11 == 0) {
        iVar11 = 1;
      }
      iVar9 = iVar11 + 1;
      if (param_3[1] <= iVar9) {
        iVar6 = param_3[1] * 2;
        if (iVar6 < iVar9) {
          iVar6 = iVar9;
        }
        FUN_140072630(param_3,iVar6);
      }
      iVar6 = param_3[1];
      if (iVar6 < iVar9) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar10 = iVar9;
        if (iVar9 < iVar6) {
          iVar10 = iVar6;
        }
        FUN_140072630(param_3,iVar10);
      }
      *param_3 = iVar9;
      *(undefined1 *)(*(longlong *)(param_3 + 2) + -1 + (longlong)iVar11) = 10;
      *(undefined1 *)((longlong)iVar11 + *(longlong *)(param_3 + 2)) = 0;
    }
    lVar16 = *(int *)(lVar5 + -4) + lVar5;
    lVar5 = 0;
    if (lVar16 != *(longlong *)(param_1 + 0x2798) + 4 + (longlong)*(int *)(param_1 + 0x2790)) {
      lVar5 = lVar16;
    }
  }
  return;
}


