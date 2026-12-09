// FUN_140059250 @ 140059250  size=0xd4

void FUN_140059250(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  lVar2 = DAT_14014c000;
  uVar7 = *(int *)(DAT_14014c000 + 0x1ff8) - 1;
  uVar8 = (ulonglong)uVar7;
  uVar5 = (ulonglong)(int)uVar7;
  if (((-1 < (int)uVar7) && ((int)uVar7 < *(int *)(DAT_14014c000 + 0x1fe8))) &&
     (uVar6 = *(ulonglong *)(DAT_14014c000 + 0x1ff0),
     *(int *)(uVar5 * 0x38 + *(longlong *)(DAT_14014c000 + 0x2000)) ==
     *(int *)(uVar5 * 0x38 + uVar6))) {
    if (0 < (int)uVar7) {
      while( true ) {
        lVar3 = (uVar5 & 0xffffffff) * 0x38;
        lVar1 = *(longlong *)(uVar6 + 8 + lVar3);
        if ((lVar1 == 0) || ((*(uint *)(lVar1 + 0x14) & 0x10000000) == 0)) break;
        lVar1 = *(longlong *)((uVar6 - 0x30) + lVar3);
        if ((lVar1 == 0) ||
           (((*(uint *)(lVar1 + 0x14) & 0x400) != 0 ||
            (uVar4 = (int)uVar5 - 1, uVar5 = (ulonglong)uVar4, (int)uVar4 < 1)))) break;
      }
    }
    if ((*(byte *)(DAT_14014c000 + 0x28bc) & 8) != 0) {
      uVar6 = uVar5 & 0xffffffff;
      FUN_14005a440(0x1400fa878,(ulonglong)uVar7,uVar6,uVar8);
    }
    FUN_140059330((uint)uVar5,1,uVar6,uVar8);
    if (*(longlong *)(lVar2 + 0x2030) != 0) {
      *(undefined1 *)(*(longlong *)(lVar2 + 0x2030) + 0x179) = 1;
    }
  }
  return;
}


