// FUN_1400657a0 @ 1400657a0  size=0x102

void FUN_1400657a0(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  
  lVar1 = DAT_14014c000;
  if ((*(uint *)(*(longlong *)(DAT_14014c000 + 0x2218) + 0x14) & 0x8000000) != 0) {
    return;
  }
  iVar3 = (int)*(short *)(*(longlong *)(DAT_14014c000 + 0x2218) + 0xe2);
  uVar4 = iVar3 + param_1;
  if (-1 < (int)uVar4) {
    do {
      if (*(int *)(DAT_14014c000 + 0x1470) <= (int)uVar4) break;
      lVar2 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1478) + (ulonglong)uVar4 * 8);
      if (((*(char *)(lVar2 + 0xcd) != '\0') && (lVar2 == *(longlong *)(lVar2 + 0x3d8))) &&
         ((*(uint *)(lVar2 + 0x14) & 0x20000) == 0)) {
        if (lVar2 != 0) goto LAB_140065873;
        break;
      }
      uVar4 = uVar4 + param_1;
    } while (-1 < (int)uVar4);
  }
  if (param_1 < 0) {
    uVar4 = *(int *)(DAT_14014c000 + 0x1470) - 1;
    uVar6 = (ulonglong)uVar4;
    if ((int)uVar4 < 0) goto LAB_14006588c;
  }
  else {
    uVar6 = 0;
  }
  do {
    iVar5 = (int)uVar6;
    if ((*(int *)(DAT_14014c000 + 0x1470) <= iVar5) || (iVar5 == iVar3)) break;
    lVar2 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x1478) + uVar6 * 8);
    if ((*(char *)(lVar2 + 0xcd) != '\0') &&
       ((lVar2 == *(longlong *)(lVar2 + 0x3d8) && ((*(uint *)(lVar2 + 0x14) & 0x20000) == 0)))) {
      if (lVar2 != 0) {
LAB_140065873:
        *(longlong *)(DAT_14014c000 + 0x2220) = lVar2;
        *(undefined8 *)(lVar1 + 0x2244) = 0;
        *(undefined8 *)(lVar1 + 0x224c) = 0;
        *(longlong *)(lVar1 + 0x2218) = lVar2;
      }
      break;
    }
    uVar6 = (ulonglong)(uint)(iVar5 + param_1);
  } while (-1 < iVar5 + param_1);
LAB_14006588c:
  *(undefined1 *)(lVar1 + 0x223c) = 0;
  return;
}


