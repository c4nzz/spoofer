// FUN_1400ad3f0 @ 1400ad3f0  size=0x6c

undefined4 FUN_1400ad3f0(longlong param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar2 = param_2[1];
    lVar1 = (longlong)*(int *)(param_1 + 0x18) + uVar2;
    if (lVar1 != 0) {
      uVar4 = 0;
      if (*(uint *)(param_1 + 0x14) != 0) {
        do {
          if (*param_2 < (longlong)*(int *)(lVar1 + uVar4 * 8) + uVar2) break;
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while (uVar3 < *(uint *)(param_1 + 0x14));
        if ((int)uVar4 != 0) {
          return *(undefined4 *)
                  ((longlong)*(int *)(param_1 + 0x18) + (ulonglong)((int)uVar4 - 1) * 8 + 4 + uVar2)
          ;
        }
      }
      return 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400c11b8();
}


