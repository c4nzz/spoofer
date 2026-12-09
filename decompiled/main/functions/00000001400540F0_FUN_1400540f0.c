// FUN_1400540f0 @ 1400540f0  size=0x206

void FUN_1400540f0(longlong param_1,ulonglong param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  
  cVar13 = (char)param_3;
  uVar16 = param_2 & 0xffffffff;
  if (*(char *)(param_1 + 0xbb5) != '\0') {
    lVar12 = *(longlong *)(param_1 + 0xe0);
    do {
      iVar15 = (int)uVar16;
      if ((((*(char *)(param_1 + 0x50) != '\0') && (iVar15 == 0)) &&
          (*(char *)(param_1 + 0xb73) != (char)uVar16)) && (iVar15 = 1, cVar13 == '\0')) {
        *(undefined1 *)(param_1 + 0xb73) = 0;
      }
      iVar3 = *(int *)(lVar12 + 0x1438);
      uVar14 = iVar3 - 1;
      uVar16 = (ulonglong)uVar14;
      if (-1 < (int)uVar14) {
        param_3 = *(longlong *)(lVar12 + 0x1440);
        uVar9 = uVar16;
        do {
          param_2 = uVar9 * 0x1c;
          if ((*(int *)(param_2 + param_3) == 3) && (*(int *)(param_2 + 0xc + param_3) == iVar15)) {
            cVar5 = *(char *)(param_2 + 0x10 + param_3);
            goto LAB_14005418a;
          }
          uVar7 = (int)uVar9 - 1;
          uVar9 = (ulonglong)uVar7;
        } while (-1 < (int)uVar7);
      }
      cVar5 = *(char *)(lVar12 + 0x118 + (longlong)iVar15);
LAB_14005418a:
      if (cVar5 == cVar13) {
        return;
      }
      if (((*(char *)(param_1 + 0x50) == '\0') || (iVar15 != 0)) || (cVar13 == '\0')) {
LAB_140054238:
        iVar6 = *(int *)(lVar12 + 0x143c);
        iVar4 = *(int *)(lVar12 + 0x145c);
        *(int *)(lVar12 + 0x145c) = iVar4 + 1;
        uVar14 = *(uint *)(lVar12 + 0x1458);
        if (iVar3 == iVar6) {
          if (iVar6 == 0) {
            iVar6 = 8;
          }
          else {
            iVar6 = iVar6 / 2 + iVar6;
          }
          iVar8 = iVar3 + 1;
          if (iVar3 + 1 < iVar6) {
            iVar8 = iVar6;
          }
          FUN_140072940((int *)(lVar12 + 0x1438),iVar8);
        }
        lVar11 = (longlong)*(int *)(lVar12 + 0x1438) * 0x1c;
        lVar10 = *(longlong *)(lVar12 + 0x1440);
        puVar1 = (undefined8 *)(lVar11 + lVar10);
        *puVar1 = 0x100000003;
        puVar1[1] = CONCAT44(iVar15,iVar4);
        puVar2 = (ulonglong *)(lVar11 + 0xc + lVar10);
        *puVar2 = (ulonglong)CONCAT14(cVar13,iVar15);
        puVar2[1] = (ulonglong)uVar14;
        *(int *)(lVar12 + 0x1438) = *(int *)(lVar12 + 0x1438) + 1;
        return;
      }
      if (-1 < (int)uVar14) {
        param_2 = *(ulonglong *)(lVar12 + 0x1440);
        do {
          lVar10 = uVar16 * 0x1c;
          if ((*(int *)(lVar10 + param_2) == 4) && (*(int *)(lVar10 + 0xc + param_2) == 0x8000)) {
            cVar5 = *(char *)(lVar10 + 0x10 + param_2);
            goto LAB_1400541e4;
          }
          uVar14 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar14;
        } while (-1 < (int)uVar14);
      }
      cVar5 = *(char *)(lVar12 + 0x12f);
LAB_1400541e4:
      if (cVar5 == '\0') goto LAB_140054238;
      if ((*(byte *)(lVar12 + 0x28bc) & 0x80) != 0) {
        FUN_14005a440(0x1400f8ee8,param_2,param_3,uVar16);
      }
      *(undefined1 *)(param_1 + 0xb73) = 1;
      cVar13 = '\x01';
      uVar16 = 1;
      lVar12 = *(longlong *)(param_1 + 0xe0);
    } while (*(char *)(param_1 + 0xbb5) != '\0');
  }
  return;
}


