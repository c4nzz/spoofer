// FUN_140067660 @ 140067660  size=0x80

void FUN_140067660(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar4 = *(longlong *)(lVar4 + 0x14c0);
  FUN_14007f950(*(int **)(lVar4 + 0x2c8));
  lVar6 = (longlong)*(int *)(*(longlong *)(lVar4 + 0x2c8) + 0xa0);
  lVar5 = *(longlong *)(*(longlong *)(lVar4 + 0x2c8) + 0xa8);
  uVar1 = *(undefined4 *)(lVar5 + -0xc + lVar6 * 0x10);
  uVar2 = *(undefined4 *)(lVar5 + -8 + lVar6 * 0x10);
  uVar3 = *(undefined4 *)(lVar5 + -4 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x268) = *(undefined4 *)(lVar5 + -0x10 + lVar6 * 0x10);
  *(undefined4 *)(lVar4 + 0x26c) = uVar1;
  *(undefined4 *)(lVar4 + 0x270) = uVar2;
  *(undefined4 *)(lVar4 + 0x274) = uVar3;
  return;
}


