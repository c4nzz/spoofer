// FUN_14006b630 @ 14006b630  size=0x100

undefined * FUN_14006b630(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar2 = DAT_14014c000;
  iVar3 = *(int *)(DAT_14014c000 + 0x2774);
  piVar1 = (int *)(DAT_14014c000 + 0x2770);
  *(undefined4 *)(DAT_14014c000 + 0x276c) = 0;
  if (iVar3 < 0) {
    iVar3 = iVar3 / 2 + iVar3;
    iVar5 = 0;
    if (0 < iVar3) {
      iVar5 = iVar3;
    }
    FUN_140072630(piVar1,iVar5);
  }
  iVar3 = *(int *)(lVar2 + 0x2774);
  *piVar1 = 0;
  if (iVar3 == 0) {
    FUN_140072630(piVar1,8);
  }
  *(undefined1 *)((longlong)*piVar1 + *(longlong *)(lVar2 + 0x2778)) = 0;
  *piVar1 = *piVar1 + 1;
  if (*(int *)(lVar2 + 0x2780) != 0) {
    lVar6 = *(longlong *)(lVar2 + 0x2788);
    lVar7 = (longlong)*(int *)(lVar2 + 0x2780) * 0x50 + lVar6;
    do {
      (**(code **)(lVar6 + 0x38))(lVar2,lVar6,piVar1);
      lVar6 = lVar6 + 0x50;
    } while (lVar6 != lVar7);
  }
  if (param_1 != (longlong *)0x0) {
    iVar3 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar3 = 0;
    }
    *param_1 = (longlong)iVar3;
  }
  puVar4 = &DAT_14014c008;
  if (*(undefined **)(lVar2 + 0x2778) != (undefined *)0x0) {
    puVar4 = *(undefined **)(lVar2 + 0x2778);
  }
  return puVar4;
}


