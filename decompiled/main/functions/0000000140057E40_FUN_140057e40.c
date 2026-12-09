// FUN_140057e40 @ 140057e40  size=0x86

void FUN_140057e40(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar3 = DAT_14014c000;
  lVar2 = (longlong)*(int *)(DAT_14014c000 + 0x1470) * 8 + -8;
  if (*(longlong *)(lVar2 + *(longlong *)(DAT_14014c000 + 0x1478)) != param_1) {
    iVar6 = *(int *)(DAT_14014c000 + 0x1470) + -1;
    for (iVar5 = (int)*(short *)(param_1 + 0xe2); iVar5 < iVar6; iVar5 = iVar5 + 1) {
      lVar4 = (longlong)iVar5;
      *(undefined8 *)(*(longlong *)(lVar3 + 0x1478) + lVar4 * 8) =
           *(undefined8 *)(*(longlong *)(lVar3 + 0x1478) + 8 + lVar4 * 8);
      psVar1 = (short *)(*(longlong *)(*(longlong *)(lVar3 + 0x1478) + lVar4 * 8) + 0xe2);
      *psVar1 = *psVar1 + -1;
    }
    *(longlong *)(lVar2 + *(longlong *)(lVar3 + 0x1478)) = param_1;
    *(short *)(param_1 + 0xe2) = (short)iVar6;
  }
  return;
}


