// FUN_140090b40 @ 140090b40  size=0xbd

void FUN_140090b40(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  lVar5 = *(longlong *)(DAT_14014c000 + 9000);
  lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
  uVar8 = *(undefined8 *)(lVar6 + 0x270);
  *(undefined8 *)(lVar5 + 0x170) = *(undefined8 *)(lVar6 + 0x268);
  *(undefined8 *)(lVar5 + 0x178) = uVar8;
  lVar7 = *(longlong *)(lVar6 + 0x2c8);
  uVar8 = *(undefined8 *)(lVar5 + 0x158);
  uVar1 = *(undefined4 *)(lVar5 + 0x150);
  uVar2 = *(undefined4 *)(lVar5 + 0x154);
  uVar3 = *(undefined4 *)(lVar5 + 0x158);
  uVar4 = *(undefined4 *)(lVar5 + 0x15c);
  *(undefined8 *)(lVar6 + 0x268) = *(undefined8 *)(lVar5 + 0x150);
  *(undefined8 *)(lVar6 + 0x270) = uVar8;
  *(undefined4 *)(lVar7 + 0x60) = uVar1;
  *(undefined4 *)(lVar7 + 100) = uVar2;
  *(undefined4 *)(lVar7 + 0x68) = uVar3;
  *(undefined4 *)(lVar7 + 0x6c) = uVar4;
  lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x2c8) + 0xa8);
  lVar9 = (longlong)*(int *)(*(longlong *)(lVar6 + 0x2c8) + 0xa0) + -1;
  *(undefined4 *)(lVar7 + lVar9 * 0x10) = uVar1;
  *(undefined4 *)(lVar7 + 4 + lVar9 * 0x10) = uVar2;
  *(undefined4 *)(lVar7 + 8 + lVar9 * 0x10) = uVar3;
  *(undefined4 *)(lVar7 + 0xc + lVar9 * 0x10) = uVar4;
  FUN_140081000(*(int **)(lVar5 + 0x1a0),*(int **)(lVar6 + 0x2c8),(uint)*(ushort *)(lVar5 + 0x230));
  return;
}


