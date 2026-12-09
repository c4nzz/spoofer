// FUN_140072c10 @ 140072c10  size=0x100

void FUN_140072c10(int *param_1,int param_2,undefined1 (*param_3) [32])

{
  undefined1 (*pauVar1) [32];
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [32];
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = param_1[1];
  if (iVar2 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar5 = param_2;
    if (param_2 < iVar2) {
      iVar5 = iVar2;
    }
    FUN_140072630(param_1,iVar5);
  }
  iVar2 = *param_1;
  uVar6 = (ulonglong)iVar2;
  if (iVar2 < param_2) {
    if (0xf < (uint)(param_2 - iVar2)) {
      pauVar4 = (undefined1 (*) [32])((longlong)(param_2 + -1) + *(longlong *)(param_1 + 2));
      pauVar1 = (undefined1 (*) [32])(*(longlong *)(param_1 + 2) + uVar6);
      if ((((undefined1 (*) [32])(param_1 + 2) < pauVar1) ||
          (pauVar4 < (undefined1 (*) [32])(param_1 + 2))) &&
         ((param_3 < pauVar1 || (pauVar4 < param_3)))) {
        uVar7 = param_2 - iVar2 & 0x8000000f;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffff0) + 1;
        }
        uVar3 = ((param_2 - uVar7) - iVar2) + 0xf;
        uVar8 = 1;
        if (iVar2 < (int)(param_2 - uVar7)) {
          uVar8 = uVar3 >> 4;
        }
        uVar7 = iVar2 + uVar8 * 0x10;
        uVar6 = (ulonglong)uVar7;
        FUN_1400da1f0(pauVar1,(*param_3)[0],
                      (longlong)((int)(uVar3 + ((int)uVar3 >> 0x1f & 0xfU)) >> 4) << 4);
        if (param_2 <= (int)uVar7) goto LAB_140072d04;
      }
    }
    do {
      iVar2 = (int)uVar6;
      uVar7 = iVar2 + 1;
      uVar6 = (ulonglong)uVar7;
      *(undefined1 *)((longlong)iVar2 + *(longlong *)(param_1 + 2)) = (*param_3)[0];
    } while ((int)uVar7 < param_2);
  }
LAB_140072d04:
  *param_1 = param_2;
  return;
}


