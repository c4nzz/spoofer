// FUN_1400590a0 @ 1400590a0  size=0x91

void FUN_1400590a0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xe0);
  uVar4 = 0x200;
  do {
    if (6 < uVar4 - 0x290) {
      uVar3 = (ulonglong)uVar4;
      *(undefined1 *)(lVar1 + -0x1ecc + uVar3 * 0x10) = 0;
      *(undefined4 *)(lVar1 + -0x1ec8 + uVar3 * 0x10) = 0xbf800000;
      *(undefined4 *)(lVar1 + -0x1ec4 + uVar3 * 0x10) = 0xbf800000;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x29b);
  iVar2 = *(int *)(param_1 + 0xbbc);
  *(undefined8 *)(param_1 + 0x104) = 0;
  if (iVar2 < 0) {
    iVar2 = iVar2 / 2 + iVar2;
    iVar5 = 0;
    if (0 < iVar2) {
      iVar5 = iVar2;
    }
    FUN_1400726c0((int *)(param_1 + 3000),iVar5);
  }
  *(int *)(param_1 + 3000) = 0;
  return;
}


