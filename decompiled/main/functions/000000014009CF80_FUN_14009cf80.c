// FUN_14009cf80 @ 14009cf80  size=0xc3

void FUN_14009cf80(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  lVar5 = DAT_14014c000;
  *(undefined4 *)(*(longlong *)(DAT_14014c000 + 0x11c0) + 0x10) =
       *(undefined4 *)(DAT_14014c000 + 0x25f0);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x11c8) + 0x40) = *(undefined4 *)(lVar5 + 0x25c8);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x11c8) + 0x10) = *(undefined4 *)(lVar5 + 0x2598);
  lVar2 = *(longlong *)(lVar5 + 0x11c8);
  uVar1 = *(undefined4 *)(lVar5 + 0x25a8);
  *(undefined4 *)(lVar5 + 0x25a8) = *(undefined4 *)(lVar2 + 0x20);
  *(undefined4 *)(lVar2 + 0x20) = uVar1;
  uVar1 = *(undefined4 *)(lVar5 + 0x25ac);
  *(undefined4 *)(lVar5 + 0x25ac) = *(undefined4 *)(lVar2 + 0x24);
  *(undefined4 *)(lVar2 + 0x24) = uVar1;
  uVar3 = *(undefined8 *)(lVar5 + 0x25b0);
  *(undefined8 *)(lVar5 + 0x25b0) = *(undefined8 *)(lVar2 + 0x28);
  *(undefined8 *)(lVar2 + 0x28) = uVar3;
  puVar4 = *(undefined4 **)(lVar5 + 0x11c8);
  uVar1 = *(undefined4 *)(lVar5 + 0x2588);
  *(undefined4 *)(lVar5 + 0x2588) = *puVar4;
  *puVar4 = uVar1;
  uVar1 = *(undefined4 *)(lVar5 + 0x258c);
  *(undefined4 *)(lVar5 + 0x258c) = puVar4[1];
  puVar4[1] = uVar1;
  uVar3 = *(undefined8 *)(lVar5 + 0x2590);
  *(undefined8 *)(lVar5 + 0x2590) = *(undefined8 *)(puVar4 + 2);
  *(undefined8 *)(puVar4 + 2) = uVar3;
  return;
}


