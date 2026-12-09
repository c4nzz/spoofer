// FUN_140067940 @ 140067940  size=0x25c

void FUN_140067940(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  float *in_RDX;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [32];
  float *in_R9;
  ulonglong uVar9;
  
  lVar2 = DAT_14014c000;
  pauVar8 = (undefined1 (*) [32])(ulonglong)(uint)param_1;
  if (*(int *)(DAT_14014c000 + 0x1f98) < param_1) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopStyleVar() too many times!",in_RDX,pauVar8,in_R9)
    ;
    pauVar8 = (undefined1 (*) [32])(ulonglong)*(uint *)(lVar2 + 0x1f98);
  }
  iVar3 = *(int *)(lVar2 + 0x1f98);
  uVar6 = (uint)pauVar8;
  while (uVar7 = (uint)pauVar8, 3 < (int)uVar6) {
    lVar1 = *(longlong *)(lVar2 + 0x1fa0);
    lVar4 = (longlong)iVar3;
    lVar5 = (longlong)*(int *)(lVar1 + -0xc + lVar4 * 0xc);
    if ((&DAT_1400f9321)[lVar5 * 4] == '\b') {
      uVar9 = (ulonglong)*(ushort *)(&DAT_1400f9322 + lVar5 * 4);
      if ((*(uint *)(&DAT_1400f9320 + lVar5 * 4) & 0xff) == 1) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
      }
      else if ((*(uint *)(&DAT_1400f9320 + lVar5 * 4) & 0xff) == 2) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
        *(undefined4 *)(lVar2 + 0xc7c + uVar9) = *(undefined4 *)(lVar1 + -4 + lVar4 * 0xc);
      }
    }
    lVar5 = (longlong)*(int *)(lVar2 + 0x1f98);
    *(int *)(lVar2 + 0x1f98) = *(int *)(lVar2 + 0x1f98) + -1;
    lVar1 = *(longlong *)(lVar2 + 0x1fa0);
    lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
    if ((&DAT_1400f9321)[lVar4 * 4] == '\b') {
      uVar9 = (ulonglong)*(ushort *)(&DAT_1400f9322 + lVar4 * 4);
      if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 1) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
      }
      else if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 2) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        *(undefined4 *)(lVar2 + 0xc7c + uVar9) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
      }
    }
    lVar5 = (longlong)*(int *)(lVar2 + 0x1f98);
    *(int *)(lVar2 + 0x1f98) = *(int *)(lVar2 + 0x1f98) + -1;
    lVar1 = *(longlong *)(lVar2 + 0x1fa0);
    lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
    if ((&DAT_1400f9321)[lVar4 * 4] == '\b') {
      uVar9 = (ulonglong)*(ushort *)(&DAT_1400f9322 + lVar4 * 4);
      if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 1) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
      }
      else if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 2) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        *(undefined4 *)(lVar2 + 0xc7c + uVar9) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
      }
    }
    lVar5 = (longlong)*(int *)(lVar2 + 0x1f98);
    *(int *)(lVar2 + 0x1f98) = *(int *)(lVar2 + 0x1f98) + -1;
    lVar1 = *(longlong *)(lVar2 + 0x1fa0);
    lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
    if ((&DAT_1400f9321)[lVar4 * 4] == '\b') {
      uVar9 = (ulonglong)*(ushort *)(&DAT_1400f9322 + lVar4 * 4);
      if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 1) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
      }
      else if ((*(uint *)(&DAT_1400f9320 + lVar4 * 4) & 0xff) == 2) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        *(undefined4 *)(lVar2 + 0xc7c + uVar9) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
      }
    }
    uVar6 = uVar7 - 4;
    pauVar8 = (undefined1 (*) [32])(ulonglong)uVar6;
    iVar3 = *(int *)(lVar2 + 0x1f98) + -1;
    *(int *)(lVar2 + 0x1f98) = iVar3;
  }
  while (0 < (int)uVar7) {
    lVar1 = *(longlong *)(lVar2 + 0x1fa0);
    lVar4 = (longlong)iVar3;
    lVar5 = (longlong)*(int *)(lVar1 + -0xc + lVar4 * 0xc);
    if ((&DAT_1400f9321)[lVar5 * 4] == '\b') {
      uVar9 = (ulonglong)*(ushort *)(&DAT_1400f9322 + lVar5 * 4);
      if ((*(uint *)(&DAT_1400f9320 + lVar5 * 4) & 0xff) == 1) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
      }
      else if ((*(uint *)(&DAT_1400f9320 + lVar5 * 4) & 0xff) == 2) {
        *(undefined4 *)(uVar9 + 0xc78 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
        *(undefined4 *)(lVar2 + 0xc7c + uVar9) = *(undefined4 *)(lVar1 + -4 + lVar4 * 0xc);
      }
    }
    uVar7 = (int)pauVar8 - 1;
    pauVar8 = (undefined1 (*) [32])(ulonglong)uVar7;
    iVar3 = *(int *)(lVar2 + 0x1f98) + -1;
    *(int *)(lVar2 + 0x1f98) = iVar3;
  }
  return;
}


