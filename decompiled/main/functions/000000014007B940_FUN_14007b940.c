// FUN_14007b940 @ 14007b940  size=0x1ae

int * FUN_14007b940(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [32];
  int iVar7;
  int iVar8;
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  piVar4 = (int *)FUN_140061180(0x60);
  iVar8 = 1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[8] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0;
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xf] = 0;
    piVar4[0x10] = 0;
    piVar4[0x11] = 0;
    piVar4[0x12] = 0;
    piVar4[0x13] = 0;
    piVar4[0x14] = 0;
    piVar4[0x15] = 0;
    piVar4[0x16] = 0;
    piVar4[0x17] = 0;
    piVar4[1] = 1;
    piVar4[6] = 0;
    piVar4[7] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x88) = iVar1 + 1;
  *piVar4 = iVar1;
  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x40) == iVar1) {
    iVar7 = *(int *)(param_1 + 0x40) + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    if (iVar1 < iVar7) {
      puVar5 = (undefined8 *)FUN_140061180((longlong)iVar7 << 3);
      if (*(undefined8 **)(param_1 + 0x48) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar5,*(undefined8 **)(param_1 + 0x48),
                      (longlong)*(int *)(param_1 + 0x40) << 3);
        FUN_1400611d0(*(longlong *)(param_1 + 0x48));
      }
      *(undefined8 **)(param_1 + 0x48) = puVar5;
      *(int *)(param_1 + 0x44) = iVar7;
    }
  }
  *(int **)(*(longlong *)(param_1 + 0x48) + (longlong)*(int *)(param_1 + 0x40) * 8) = piVar4;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  if (lVar2 != 0) {
    *(undefined1 *)(lVar2 + 0x5f) = 1;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(longlong *)(piVar4 + 0xc) != 0) {
    FUN_1400611d0(*(longlong *)(piVar4 + 0xc));
  }
  piVar4[0xc] = 0;
  piVar4[0xd] = 0;
  piVar4[8] = iVar1;
  piVar4[1] = 2;
  piVar4[9] = param_2;
  piVar4[10] = param_3;
  if (iVar1 == 0) {
    iVar8 = 4;
    param_2 = param_2 * 4;
  }
  else if (iVar1 != 1) {
    iVar8 = 0;
    param_2 = 0;
  }
  piVar4[0xb] = iVar8;
  *(undefined1 *)((longlong)piVar4 + 0x5e) = 0;
  pauVar6 = (undefined1 (*) [32])FUN_140061180((longlong)(param_2 * param_3));
  *(undefined1 (**) [32])(piVar4 + 0xc) = pauVar6;
  FUN_1400da1f0(pauVar6,0,(longlong)(piVar4[0xb] * piVar4[10] * piVar4[9]));
  piVar4[0xe] = 0;
  piVar4[0xf] = 0;
  piVar4[0x10] = -1;
  piVar4[0x11] = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  FUN_140079540(param_1,(longlong)piVar4);
  return piVar4;
}


