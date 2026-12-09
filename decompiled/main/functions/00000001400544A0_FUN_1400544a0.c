// FUN_1400544a0 @ 1400544a0  size=0xef

void FUN_1400544a0(longlong param_1,float param_2,float param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  if ((*(char *)(param_1 + 0xbb5) != '\0') && ((param_2 != 0.0 || (param_3 != 0.0)))) {
    lVar4 = *(longlong *)(param_1 + 0xe0);
    iVar2 = *(int *)(lVar4 + 0x145c);
    iVar6 = *(int *)(lVar4 + 0x143c);
    *(int *)(lVar4 + 0x145c) = iVar2 + 1;
    uVar3 = *(uint *)(lVar4 + 0x1458);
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
    *puVar1 = 0x100000002;
    puVar1[1] = CONCAT44(param_2,iVar2);
    puVar1 = (undefined8 *)(lVar8 + 0xc + lVar5);
    *puVar1 = CONCAT44(param_3,param_2);
    puVar1[1] = (ulonglong)uVar3;
    *(int *)(lVar4 + 0x1438) = *(int *)(lVar4 + 0x1438) + 1;
  }
  return;
}


