// FUN_140053c40 @ 140053c40  size=0x10c

void FUN_140053c40(longlong param_1,byte param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  byte bVar11;
  
  lVar5 = *(longlong *)(param_1 + 0xe0);
  iVar3 = *(int *)(lVar5 + 0x1438);
  uVar10 = iVar3 - 1;
  if (-1 < (int)uVar10) {
    do {
      if (*(int *)((ulonglong)uVar10 * 0x1c + *(longlong *)(lVar5 + 0x1440)) == 6) {
        bVar11 = *(byte *)((ulonglong)uVar10 * 0x1c + 0xc + *(longlong *)(lVar5 + 0x1440));
        goto LAB_140053c8e;
      }
      uVar10 = uVar10 - 1;
    } while (-1 < (int)uVar10);
  }
  bVar11 = *(char *)(lVar5 + 0xbdc) == '\0';
LAB_140053c8e:
  if ((bVar11 != param_2) && ((*(char *)(param_1 + 0x8d) == '\0' || (param_2 != 0)))) {
    iVar4 = *(int *)(lVar5 + 0x145c);
    iVar7 = *(int *)(lVar5 + 0x143c);
    *(int *)(lVar5 + 0x145c) = iVar4 + 1;
    if (iVar3 == iVar7) {
      if (iVar7 == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = iVar7 / 2 + iVar7;
      }
      iVar8 = iVar3 + 1;
      if (iVar3 + 1 < iVar7) {
        iVar8 = iVar7;
      }
      FUN_140072940((int *)(lVar5 + 0x1438),iVar8);
    }
    lVar9 = (longlong)*(int *)(lVar5 + 0x1438) * 0x1c;
    lVar6 = *(longlong *)(lVar5 + 0x1440);
    puVar1 = (undefined8 *)(lVar9 + lVar6);
    *puVar1 = 6;
    puVar1[1] = (ulonglong)CONCAT14(param_2,iVar4);
    puVar2 = (ulonglong *)(lVar9 + 0xc + lVar6);
    *puVar2 = (ulonglong)param_2;
    puVar2[1] = 0;
    *(int *)(lVar5 + 0x1438) = *(int *)(lVar5 + 0x1438) + 1;
  }
  return;
}


