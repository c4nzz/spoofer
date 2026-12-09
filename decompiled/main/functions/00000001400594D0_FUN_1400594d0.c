// FUN_1400594d0 @ 1400594d0  size=0x109

void FUN_1400594d0(longlong param_1,byte param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(DAT_14014c000 + 0x1fe8);
  uVar7 = (ulonglong)uVar1;
  if (uVar1 != 0) {
    uVar5 = 0;
    if (param_1 == 0) {
      if (0 < (int)uVar1) {
LAB_140059597:
        if ((*(byte *)(DAT_14014c000 + 0x28bc) & 8) != 0) {
          if (param_1 == 0) {
            pcVar4 = "<NULL>";
          }
          else {
            pcVar4 = *(char **)(param_1 + 8);
          }
          FUN_14005a440(0x1400fa7e8,pcVar4,param_3,uVar7);
        }
        FUN_140059330(uVar5,param_2,param_3,uVar7);
      }
    }
    else if (0 < (int)uVar1) {
      while (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (longlong)(int)uVar5 * 0x38)
             == 0) {
LAB_14005957b:
        uVar5 = uVar5 + 1;
        if ((int)uVar1 <= (int)uVar5) {
          return;
        }
      }
      param_3 = (ulonglong)uVar5;
      do {
        lVar2 = *(longlong *)
                 (*(longlong *)(DAT_14014c000 + 0x1ff0) + 8 + (longlong)(int)param_3 * 0x38);
        if (lVar2 != 0) {
          lVar3 = param_1;
          if (*(longlong *)(param_1 + 0x3d8) == lVar2) goto LAB_14005957b;
          do {
            if (lVar3 == lVar2) goto LAB_14005957b;
            lVar3 = *(longlong *)(lVar3 + 0x3d0);
          } while (lVar3 != 0);
        }
        uVar6 = (int)param_3 + 1;
        param_3 = (ulonglong)uVar6;
        if ((int)uVar1 <= (int)uVar6) goto LAB_140059597;
      } while( true );
    }
  }
  return;
}


