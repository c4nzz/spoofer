// FUN_14008b4a0 @ 14008b4a0  size=0x1bd

void FUN_14008b4a0(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  
  if (0xc < (int)param_2) {
    do {
      uVar13 = param_2 - 1;
      uVar10 = (ulonglong)(param_2 >> 1);
      fVar3 = *(float *)((longlong)param_1 + uVar10 * 0x14 + 4);
      fVar4 = *(float *)((longlong)param_1 + (ulonglong)param_2 * 0x14 + -0x10);
      if (*(float *)((longlong)param_1 + 4) < fVar3 != fVar3 < fVar4) {
        puVar14 = (undefined8 *)((longlong)param_1 + uVar10 * 0x14);
        uVar6 = puVar14[1];
        uVar9 = 0;
        if (*(float *)((longlong)param_1 + 4) < fVar4 != fVar3 < fVar4) {
          uVar9 = uVar13;
        }
        lVar11 = (longlong)(int)uVar9;
        puVar1 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14);
        uVar7 = *puVar1;
        uVar8 = puVar1[1];
        uVar5 = *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x10);
        puVar1 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14);
        *puVar1 = *puVar14;
        puVar1[1] = uVar6;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x10) =
             *(undefined4 *)((longlong)param_1 + uVar10 * 0x14 + 0x10);
        puVar14 = (undefined8 *)((longlong)param_1 + uVar10 * 0x14);
        *puVar14 = uVar7;
        puVar14[1] = uVar8;
        *(undefined4 *)((longlong)param_1 + uVar10 * 0x14 + 0x10) = uVar5;
      }
      puVar14 = (undefined8 *)((longlong)param_1 + uVar10 * 0x14);
      uVar6 = puVar14[1];
      uVar5 = *(undefined4 *)(param_1 + 2);
      uVar7 = *param_1;
      uVar8 = param_1[1];
      *param_1 = *puVar14;
      param_1[1] = uVar6;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((longlong)param_1 + uVar10 * 0x14 + 0x10);
      puVar14 = (undefined8 *)((longlong)param_1 + uVar10 * 0x14);
      *puVar14 = uVar7;
      puVar14[1] = uVar8;
      *(undefined4 *)((longlong)param_1 + uVar10 * 0x14 + 0x10) = uVar5;
      iVar15 = 1;
      while( true ) {
        fVar3 = *(float *)((longlong)param_1 + 4);
        pfVar2 = (float *)((longlong)param_1 + (longlong)iVar15 * 0x14 + 4);
        if (*pfVar2 <= fVar3 && fVar3 != *pfVar2) {
          do {
            iVar15 = iVar15 + 1;
            pfVar2 = (float *)((longlong)param_1 + (longlong)iVar15 * 0x14 + 4);
          } while (*pfVar2 <= fVar3 && fVar3 != *pfVar2);
        }
        fVar4 = *(float *)((longlong)param_1 + (longlong)(int)uVar13 * 0x14 + 4);
        while (fVar3 < fVar4) {
          uVar13 = uVar13 - 1;
          fVar4 = *(float *)((longlong)param_1 + (longlong)(int)uVar13 * 0x14 + 4);
        }
        puVar14 = (undefined8 *)((longlong)param_1 + (longlong)iVar15 * 0x14);
        if ((int)uVar13 <= iVar15) break;
        uVar6 = *puVar14;
        uVar7 = puVar14[1];
        uVar5 = *(undefined4 *)(puVar14 + 2);
        iVar15 = iVar15 + 1;
        lVar11 = (longlong)(int)uVar13;
        uVar13 = uVar13 - 1;
        puVar1 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14);
        uVar8 = puVar1[1];
        *puVar14 = *puVar1;
        puVar14[1] = uVar8;
        *(undefined4 *)(puVar14 + 2) = *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x10);
        puVar14 = (undefined8 *)((longlong)param_1 + lVar11 * 0x14);
        *puVar14 = uVar6;
        puVar14[1] = uVar7;
        *(undefined4 *)((longlong)param_1 + lVar11 * 0x14 + 0x10) = uVar5;
      }
      uVar12 = param_2 - iVar15;
      param_2 = uVar12;
      puVar1 = param_1;
      uVar9 = uVar13;
      if ((int)uVar12 <= (int)uVar13) {
        param_2 = uVar13;
        puVar1 = puVar14;
        uVar9 = uVar12;
      }
      FUN_14008b4a0(puVar1,uVar9);
      if ((int)uVar12 <= (int)uVar13) {
        puVar14 = param_1;
      }
      param_1 = puVar14;
    } while (0xc < (int)param_2);
  }
  return;
}


