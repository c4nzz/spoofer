// FUN_1400909b0 @ 1400909b0  size=0xb9

void FUN_1400909b0(void)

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
  uVar8 = *(undefined8 *)(lVar5 + 0x178);
  lVar7 = *(longlong *)(lVar6 + 0x2c8);
  uVar1 = *(undefined4 *)(lVar5 + 0x170);
  uVar2 = *(undefined4 *)(lVar5 + 0x174);
  uVar3 = *(undefined4 *)(lVar5 + 0x178);
  uVar4 = *(undefined4 *)(lVar5 + 0x17c);
  *(undefined8 *)(lVar6 + 0x268) = *(undefined8 *)(lVar5 + 0x170);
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
  FUN_140081000(*(int **)(lVar5 + 0x1a0),*(int **)(lVar6 + 0x2c8),
                (uint)*(ushort *)
                       ((longlong)*(int *)(lVar5 + 0x74) * 0x78 + 100 + *(longlong *)(lVar5 + 0x18))
               );
  return;
}


