// FUN_14007e720 @ 14007e720  size=0xbb

undefined8 FUN_14007e720(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 < 0) {
      iVar1 = iVar1 / 2 + iVar1;
      iVar2 = 0;
      if (0 < iVar1) {
        iVar2 = iVar1;
      }
      FUN_1400861f0((int *)(param_1 + 0x48),iVar2);
    }
    iVar1 = *(int *)(param_1 + 4);
    *(undefined8 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  }
  if ((*(char *)(param_1 + 0x5f) == '\0') || (iVar1 == 1)) {
    if (iVar1 == 4) goto LAB_14007e78d;
  }
  else {
    if (iVar1 != 4) {
      iVar1 = 4;
      *(undefined4 *)(param_1 + 4) = 4;
    }
LAB_14007e78d:
    if (((*(longlong *)(param_1 + 0x18) == 0) && (*(longlong *)(param_1 + 8) == 0)) &&
       (*(longlong *)(param_1 + 0x10) == 0)) {
      *(undefined4 *)(param_1 + 4) = 1;
      goto LAB_14007e7b0;
    }
  }
  if (iVar1 != 1) {
    if (iVar1 == 4) {
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    return 0;
  }
LAB_14007e7b0:
  if (*(char *)(param_1 + 0x5f) == '\0') {
    *(undefined4 *)(param_1 + 4) = 2;
    return 0;
  }
  return 1;
}


