// FUN_140059330 @ 140059330  size=0x19f

void FUN_140059330(uint param_1,byte param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  lVar3 = DAT_14014c000;
  uVar6 = (ulonglong)param_2;
  if ((((*(byte *)(DAT_14014c000 + 0x28bc) & 8) != 0) &&
      (FUN_14005a440(0x1400fa810,(ulonglong)param_1,uVar6,param_4), param_3 = uVar6,
      (*(byte *)(lVar3 + 0x28bc) & 8) != 0)) &&
     (uVar7 = param_1, (int)param_1 < *(int *)(lVar3 + 0x1fe8))) {
    do {
      if ((*(byte *)(lVar3 + 0x28bc) & 8) != 0) {
        lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x1ff0) + 8 + (longlong)(int)uVar7 * 0x38);
        if (lVar1 == 0) {
          param_3 = 0;
        }
        else {
          param_3 = *(ulonglong *)(lVar1 + 8);
        }
        FUN_14005a440(0x1400fa848,
                      (ulonglong)
                      *(uint *)(*(longlong *)(lVar3 + 0x1ff0) + (longlong)(int)uVar7 * 0x38),param_3
                      ,param_4);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < *(int *)(lVar3 + 0x1fe8));
  }
  lVar1 = *(longlong *)((longlong)(int)param_1 * 0x38 + 8 + *(longlong *)(lVar3 + 0x1ff0));
  lVar5 = *(longlong *)((longlong)(int)param_1 * 0x38 + 0x10 + *(longlong *)(lVar3 + 0x1ff0));
  iVar4 = *(int *)(lVar3 + 0x1fec);
  if (iVar4 < (int)param_1) {
    if (iVar4 == 0) {
      uVar7 = 8;
    }
    else {
      uVar7 = iVar4 / 2 + iVar4;
    }
    uVar2 = param_1;
    if ((int)param_1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    FUN_140072a80((int *)(lVar3 + 0x1fe8),uVar2);
  }
  *(uint *)(lVar3 + 0x1fe8) = param_1;
  if ((param_2 != 0) && (lVar1 != 0)) {
    if ((*(uint *)(lVar1 + 0x14) >> 0x1c & 1) != 0) {
      lVar5 = *(longlong *)(lVar1 + 0x3c8);
    }
    if ((lVar5 == 0) || (*(char *)(lVar5 + 0xcd) != '\0')) {
      uVar6 = (ulonglong)(*(int *)(lVar3 + 0x203c) == 0);
    }
    else {
      iVar4 = -1;
      uVar7 = *(uint *)(lVar1 + 0x14) >> 0x18 & 1;
      while (uVar7 != 0) {
        lVar1 = *(longlong *)(lVar1 + 0x3c8);
        iVar4 = 0;
        uVar7 = *(uint *)(lVar1 + 0x14) & 0x1000000;
      }
      uVar7 = *(short *)(lVar1 + 0xe2) + iVar4;
      if (-1 < (int)uVar7) {
        param_3 = *(ulonglong *)(DAT_14014c000 + 0x1478);
        do {
          lVar5 = *(longlong *)(param_3 + (ulonglong)uVar7 * 8);
          if (((lVar5 != 0) && (*(char *)(lVar5 + 0xcd) != '\0')) &&
             ((*(uint *)(lVar5 + 0x14) & 0x10200) != 0x10200)) goto LAB_1400594a8;
          uVar7 = uVar7 - 1;
        } while (-1 < (int)uVar7);
      }
      lVar5 = 0;
LAB_1400594a8:
      uVar6 = 1;
    }
    FUN_14005cf50(lVar5,uVar6,param_3,param_4);
  }
  return;
}


