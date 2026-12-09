// FUN_1400ad2e0 @ 1400ad2e0  size=0x85

int FUN_1400ad2e0(longlong *param_1,ulonglong *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  iVar2 = *(int *)((longlong)*(int *)(param_3 + 0x1c) + *param_1);
  if (iVar2 != -2) {
    return iVar2;
  }
  if (param_3 != 0) {
    uVar3 = param_2[1];
    lVar1 = (longlong)*(int *)(param_3 + 0x18) + uVar3;
    if (lVar1 != 0) {
      uVar5 = 0;
      if (*(uint *)(param_3 + 0x14) != 0) {
        do {
          if (*param_2 < (longlong)*(int *)(lVar1 + uVar5 * 8) + uVar3) break;
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(param_3 + 0x14));
        if ((int)uVar5 != 0) {
          return *(int *)((longlong)*(int *)(param_3 + 0x18) + (ulonglong)((int)uVar5 - 1) * 8 + 4 +
                         uVar3);
        }
      }
      return -1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


