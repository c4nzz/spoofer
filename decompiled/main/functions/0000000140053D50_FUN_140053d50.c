// FUN_140053d50 @ 140053d50  size=0xd9

void FUN_140053d50(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  if ((param_2 != 0) && (*(char *)(param_1 + 0xbb5) != '\0')) {
    lVar4 = *(longlong *)(param_1 + 0xe0);
    iVar3 = *(int *)(lVar4 + 0x145c);
    iVar6 = *(int *)(lVar4 + 0x143c);
    *(int *)(lVar4 + 0x145c) = iVar3 + 1;
    if (*(int *)(lVar4 + 0x1438) == iVar6) {
      iVar7 = *(int *)(lVar4 + 0x1438) + 1;
      if (iVar6 == 0) {
        iVar6 = 8;
      }
      else {
        iVar6 = iVar6 / 2 + iVar6;
      }
      if (iVar7 < iVar6) {
        iVar7 = iVar6;
      }
      FUN_140072940((int *)(lVar4 + 0x1438),iVar7);
    }
    lVar8 = (longlong)*(int *)(lVar4 + 0x1438) * 0x1c;
    lVar5 = *(longlong *)(lVar4 + 0x1440);
    puVar1 = (undefined8 *)(lVar8 + lVar5);
    *puVar1 = 0x200000005;
    puVar1[1] = CONCAT44(param_2,iVar3);
    puVar2 = (ulonglong *)(lVar8 + 0xc + lVar5);
    *puVar2 = (ulonglong)param_2;
    puVar2[1] = 0;
    *(int *)(lVar4 + 0x1438) = *(int *)(lVar4 + 0x1438) + 1;
  }
  return;
}


