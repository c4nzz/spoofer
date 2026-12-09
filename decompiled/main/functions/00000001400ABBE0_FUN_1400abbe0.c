// FUN_1400abbe0 @ 1400abbe0  size=0x59

undefined8 FUN_1400abbe0(ulonglong *param_1,longlong param_2)

{
  int iVar1;
  undefined4 extraout_var;
  PVOID pvVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  
  iVar1 = FUN_1400ad3f0(param_2,param_1);
  lVar3 = CONCAT44(extraout_var,iVar1);
  uVar5 = *(uint *)(param_2 + 0xc);
  uVar6 = (ulonglong)uVar5;
  do {
    if (uVar5 == 0) {
      lVar4 = 0;
      break;
    }
    uVar5 = (int)uVar6 - 1;
    uVar6 = (ulonglong)uVar5;
    pvVar2 = FUN_1400ad110();
    lVar3 = (longlong)*(int *)(param_2 + 0x10);
    lVar4 = *(longlong *)((longlong)pvVar2 + 0x60) + uVar6 * 0x14 + lVar3;
  } while ((iVar1 <= *(int *)(lVar4 + 4)) || (*(int *)(lVar4 + 8) < iVar1));
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),lVar4 != 0);
}


