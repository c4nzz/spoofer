// FUN_140090a70 @ 140090a70  size=0xc5

void FUN_140090a70(void)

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
  longlong lVar10;
  
  lVar5 = *(longlong *)(DAT_14014c000 + 9000);
  if (((*(uint *)(lVar5 + 4) & 0x100000) == 0) && (*(int *)(lVar5 + 0x74) != -1)) {
    lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
    lVar7 = *(longlong *)(lVar6 + 0x2c8);
    lVar10 = (longlong)*(int *)(lVar5 + 0x74) * 0x78 + *(longlong *)(lVar5 + 0x18);
    uVar8 = *(undefined8 *)(lVar10 + 0x2c);
    uVar1 = *(undefined4 *)(lVar10 + 0x24);
    uVar2 = *(undefined4 *)(lVar10 + 0x28);
    uVar3 = *(undefined4 *)(lVar10 + 0x2c);
    uVar4 = *(undefined4 *)(lVar10 + 0x30);
    *(undefined8 *)(lVar6 + 0x268) = *(undefined8 *)(lVar10 + 0x24);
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
    FUN_140081000(*(int **)(lVar5 + 0x1a0),*(int **)(lVar6 + 0x2c8),(uint)*(ushort *)(lVar10 + 100))
    ;
    return;
  }
  return;
}


