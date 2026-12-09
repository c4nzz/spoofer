// FUN_140068540 @ 140068540  size=0x23c

/* WARNING: Removing unreachable block (ram,0x00014006868e) */

void FUN_140068540(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  
  if ((param_2 & 0xff000000) != 0) {
    local_68 = *(undefined8 *)(**(longlong **)(DAT_14014c000 + 0x2020) + 8);
    uVar3 = *(undefined8 *)(**(longlong **)(DAT_14014c000 + 0x2020) + 0x10);
    local_60 = (float)uVar3 + (float)local_68;
    fStack_5c = (float)((ulonglong)uVar3 >> 0x20) + (float)((ulonglong)local_68 >> 0x20);
    piVar4 = *(int **)(*(longlong *)(param_1 + 0x3d8) + 0x2c8);
    if (*piVar4 == 0) {
      FUN_140075140(piVar4);
    }
    local_res18 = local_60 + 1.0;
    local_res20 = (float)local_68 - 1.0;
    local_res1c = fStack_5c + 1.0;
    local_res24 = local_68._4_4_ - 1.0;
    FUN_14007fd10(piVar4,&local_res20,&local_res18,'\0');
    FUN_140077070(piVar4,(float *)&local_68,&local_60,param_2,0.0,0);
    iVar16 = *piVar4;
    lVar1 = (longlong)iVar16 + -1;
    lVar14 = *(longlong *)(piVar4 + 2);
    iVar15 = iVar16 + -1;
    uVar3 = *(undefined8 *)(lVar14 + 0x40 + lVar1 * 0x48);
    puVar2 = (undefined8 *)(lVar14 + lVar1 * 0x48);
    uVar5 = *puVar2;
    uVar6 = puVar2[1];
    puVar2 = (undefined8 *)(lVar14 + 0x10 + lVar1 * 0x48);
    uVar7 = *puVar2;
    uVar8 = puVar2[1];
    puVar2 = (undefined8 *)(lVar14 + 0x20 + lVar1 * 0x48);
    uVar9 = *puVar2;
    uVar10 = puVar2[1];
    puVar2 = (undefined8 *)(lVar14 + 0x30 + lVar1 * 0x48);
    uVar11 = *puVar2;
    uVar12 = puVar2[1];
    iVar13 = piVar4[1];
    *piVar4 = iVar15;
    if (iVar15 == 0) {
      if (iVar13 == 0) {
        if (iVar16 < 8) {
          iVar16 = 8;
        }
        FUN_1400728a0(piVar4,iVar16);
      }
      lVar14 = (longlong)*piVar4;
      lVar1 = *(longlong *)(piVar4 + 2);
      puVar2 = (undefined8 *)(lVar1 + lVar14 * 0x48);
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
      puVar2 = (undefined8 *)(lVar1 + 0x10 + lVar14 * 0x48);
      *puVar2 = uVar7;
      puVar2[1] = uVar8;
      puVar2 = (undefined8 *)(lVar1 + 0x20 + lVar14 * 0x48);
      *puVar2 = uVar9;
      puVar2[1] = uVar10;
      puVar2 = (undefined8 *)(lVar1 + 0x30 + lVar14 * 0x48);
      *puVar2 = uVar11;
      puVar2[1] = uVar12;
      *(undefined8 *)(lVar1 + 0x40 + lVar14 * 0x48) = uVar3;
    }
    else {
      if (iVar15 == iVar13) {
        if (iVar13 == 0) {
          iVar13 = 8;
        }
        else {
          iVar13 = iVar13 / 2 + iVar13;
        }
        if (iVar16 < iVar13) {
          iVar16 = iVar13;
        }
        FUN_1400728a0(piVar4,iVar16);
      }
      if (0 < *piVar4) {
        FUN_1400d9b40(*(undefined8 **)(piVar4 + 2) + 9,*(undefined8 **)(piVar4 + 2),
                      (longlong)*piVar4 * 0x48);
      }
      puVar2 = *(undefined8 **)(piVar4 + 2);
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
      puVar2[2] = uVar7;
      puVar2[3] = uVar8;
      puVar2[4] = uVar9;
      puVar2[5] = uVar10;
      puVar2[6] = uVar11;
      puVar2[7] = uVar12;
      puVar2[8] = uVar3;
    }
    *piVar4 = *piVar4 + 1;
    FUN_140075140(piVar4);
    FUN_14007f950(piVar4);
  }
  return;
}


