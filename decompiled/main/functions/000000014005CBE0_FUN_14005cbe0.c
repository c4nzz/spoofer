// FUN_14005cbe0 @ 14005cbe0  size=0x7a

undefined8 FUN_14005cbe0(uint param_1)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *(int *)(DAT_14014c000 + 0x14a0);
  puVar2 = *(uint **)(DAT_14014c000 + 0x14a8);
  uVar4 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar4 >> 1;
      if (puVar5[uVar3 * 4] < param_1) {
        puVar5 = puVar5 + uVar3 * 4 + 4;
        uVar3 = uVar4 + ~uVar3;
      }
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar5 == puVar2 + (longlong)iVar1 * 4) || (*puVar5 != param_1)) {
    return 0;
  }
  return *(undefined8 *)(puVar5 + 2);
}


