// FUN_140059a70 @ 140059a70  size=0x2cf

/* WARNING: Removing unreachable block (ram,0x000140059c64) */

undefined1 (*) [32] FUN_140059a70(byte *param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [32];
  ulonglong uVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  ulonglong uVar12;
  int *piVar13;
  uint *puVar14;
  longlong lVar15;
  undefined1 local_res10 [8];
  undefined1 (*local_res18) [32];
  undefined1 *local_res20;
  undefined1 (*local_28) [32];
  undefined1 (*local_20) [32];
  
  lVar6 = DAT_14014c000;
  local_res18 = (undefined1 (*) [32])(*(code *)PTR__malloc_base_14013bc40)(0x450,DAT_14014c010);
  lVar15 = DAT_14014c000;
  if (DAT_14014c000 != 0) {
    piVar9 = (int *)(DAT_14014c000 + 4);
    piVar13 = (int *)(DAT_14014c000 + 0x2988 + (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
    if (*piVar13 != *piVar9) {
      iVar11 = *(short *)(DAT_14014c000 + 0x2984) + 1;
      sVar10 = (short)iVar11 + (short)(iVar11 / 6) * -6;
      *(short *)(DAT_14014c000 + 0x2984) = sVar10;
      piVar13 = (int *)(lVar15 + 0x2988 + (longlong)sVar10 * 8);
      *piVar13 = *piVar9;
      *(undefined4 *)(lVar15 + 0x298c + (longlong)sVar10 * 8) = 0;
    }
    *(short *)(piVar13 + 1) = (short)piVar13[1] + 1;
    *(int *)(lVar15 + 0x297c) = *(int *)(lVar15 + 0x297c) + 1;
  }
  local_res20 = local_res10;
  local_28 = local_res18;
  if (local_res18 == (undefined1 (*) [32])0x0) {
    pauVar7 = (undefined1 (*) [32])0x0;
  }
  else {
    pauVar7 = FUN_140052db0(local_res18,lVar6,param_1);
  }
  *(uint *)(*pauVar7 + 0x14) = param_2;
  uVar2 = *(uint *)(*pauVar7 + 0x10);
  puVar4 = *(uint **)(lVar6 + 0x14a8);
  iVar11 = *(int *)(lVar6 + 0x14a0);
  uVar12 = (longlong)iVar11;
  puVar14 = puVar4;
  if (iVar11 != 0) {
    do {
      uVar8 = uVar12 >> 1;
      if (puVar14[uVar8 * 4] < uVar2) {
        puVar14 = puVar14 + uVar8 * 4 + 4;
        uVar8 = uVar12 + ~uVar8;
      }
      uVar12 = uVar8;
    } while (uVar8 != 0);
  }
  if ((puVar14 == puVar4 + (longlong)iVar11 * 4) || (*puVar14 != uVar2)) {
    local_28 = (undefined1 (*) [32])CONCAT44(local_28._4_4_,uVar2);
    local_20 = pauVar7;
    FUN_140071fb0((int *)(lVar6 + 0x14a0),(longlong)puVar14,&local_28);
  }
  else {
    *(undefined1 (**) [32])(puVar14 + 2) = pauVar7;
  }
  piVar9 = (int *)0x0;
  if (((param_2 >> 8 & 1) == 0) && (piVar9 = FUN_14005ccd0((longlong)pauVar7), piVar9 != (int *)0x0)
     ) {
    *(int *)(pauVar7[0x16] + 4) = (int)piVar9 - *(int *)(lVar6 + 0x2798);
  }
  lVar15 = DAT_14014c000;
  uVar1 = *(undefined8 *)(**(longlong **)(DAT_14014c000 + 0x2020) + 8);
  *(ulonglong *)(pauVar7[1] + 8) =
       CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 60.0,(float)uVar1 + 60.0);
  *(undefined8 *)(pauVar7[1] + 0x10) = 0;
  *(undefined8 *)(pauVar7[1] + 0x18) = 0;
  *(undefined2 *)(pauVar7[7] + 0x12) = 0xf0f;
  pauVar7[7][0x11] = 0xf;
  FUN_140054860((longlong)pauVar7,(longlong)piVar9);
  if (piVar9 != (int *)0x0) {
    *(undefined2 *)(piVar9 + 3) = *(undefined2 *)(lVar15 + 0x2768);
  }
  piVar9 = (int *)(lVar6 + 0x1460);
  iVar11 = *(int *)(lVar6 + 0x1464);
  iVar3 = *piVar9;
  if ((param_2 >> 0xd & 1) == 0) {
    if (iVar3 == iVar11) {
      if (iVar11 == 0) {
        iVar11 = 8;
      }
      else {
        iVar11 = iVar11 / 2 + iVar11;
      }
      iVar5 = iVar3 + 1;
      if (iVar3 + 1 < iVar11) {
        iVar5 = iVar11;
      }
      FUN_140072800(piVar9,iVar5);
    }
    *(undefined1 (**) [32])(*(longlong *)(lVar6 + 0x1468) + (longlong)*piVar9 * 8) = pauVar7;
  }
  else if (iVar3 == 0) {
    if (iVar11 == 0) {
      FUN_140072800(piVar9,8);
    }
    *(undefined1 (**) [32])(*(longlong *)(lVar6 + 0x1468) + (longlong)*piVar9 * 8) = pauVar7;
  }
  else {
    if (iVar3 == iVar11) {
      if (iVar11 == 0) {
        iVar11 = 8;
      }
      else {
        iVar11 = iVar11 / 2 + iVar11;
      }
      iVar5 = iVar3 + 1;
      if (iVar3 + 1 < iVar11) {
        iVar5 = iVar11;
      }
      FUN_140072800(piVar9,iVar5);
    }
    if (0 < *piVar9) {
      FUN_1400d9b40(*(undefined8 **)(lVar6 + 0x1468) + 1,*(undefined8 **)(lVar6 + 0x1468),
                    (longlong)*piVar9 << 3);
    }
    **(undefined8 **)(lVar6 + 0x1468) = pauVar7;
  }
  *piVar9 = *piVar9 + 1;
  return pauVar7;
}


