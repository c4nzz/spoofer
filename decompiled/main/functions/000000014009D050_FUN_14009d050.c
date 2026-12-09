// FUN_14009d050 @ 14009d050  size=0x115

void FUN_14009d050(void)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  uint *puVar7;
  
  lVar6 = DAT_14014c000;
  puVar7 = FUN_140077bb0(*(int **)(DAT_14014c000 + 0x11c8),0x2a);
  lVar3 = *(longlong *)(lVar6 + 0x11c8);
  *(undefined4 *)(lVar6 + 0x25f0) = *(undefined4 *)(*(longlong *)(lVar6 + 0x11c0) + 0x10);
  *(undefined4 *)(lVar6 + 0x25c8) = *(undefined4 *)(lVar3 + 0x40);
  *(undefined4 *)(lVar6 + 0x2598) = *(undefined4 *)(lVar3 + 0x10);
  uVar2 = *(undefined4 *)(lVar3 + 0x20);
  *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(lVar6 + 0x25a8);
  *(undefined4 *)(lVar6 + 0x25a8) = uVar2;
  uVar2 = *(undefined4 *)(lVar3 + 0x24);
  *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar6 + 0x25ac);
  *(undefined4 *)(lVar6 + 0x25ac) = uVar2;
  uVar4 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(lVar6 + 0x25b0);
  puVar5 = *(undefined4 **)(lVar6 + 0x11c8);
  *(undefined8 *)(lVar6 + 0x25b0) = uVar4;
  uVar2 = *puVar5;
  *puVar5 = *(undefined4 *)(lVar6 + 0x2588);
  *(undefined4 *)(lVar6 + 0x2588) = uVar2;
  uVar2 = puVar5[1];
  puVar5[1] = *(undefined4 *)(lVar6 + 0x258c);
  *(undefined4 *)(lVar6 + 0x258c) = uVar2;
  uVar4 = *(undefined8 *)(puVar5 + 2);
  *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar6 + 0x2590);
  *(undefined8 *)(lVar6 + 0x2590) = uVar4;
  puVar1 = (uint *)(*(longlong *)(lVar6 + 0x11c0) + 0x10);
  *puVar1 = *puVar1 | 4;
  *(int *)(*(longlong *)(lVar6 + 0x11c8) + 0x40) =
       (int)(((longlong)puVar7 - *(longlong *)(*(longlong *)(lVar6 + 0x11c8) + 0x38)) / 0x2c);
  *(uint *)(*(longlong *)(lVar6 + 0x11c8) + 0x10) = puVar7[1];
  return;
}


