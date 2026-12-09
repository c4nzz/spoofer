// FUN_14007b7e0 @ 14007b7e0  size=0xe1

void FUN_14007b7e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  piVar3 = *(int **)(param_1 + 0xa0);
  iVar1 = piVar3[0x15];
  iVar4 = *(int *)(lVar2 + 0x24) / 2;
  if (iVar1 < iVar4) {
    if (iVar1 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar1 / 2 + iVar1;
    }
    iVar7 = iVar4;
    if (iVar4 < iVar5) {
      iVar7 = iVar5;
    }
    if (iVar1 < iVar7) {
      puVar6 = (undefined8 *)FUN_140061180((longlong)iVar7 << 4);
      if (*(undefined8 **)(piVar3 + 0x16) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar6,*(undefined8 **)(piVar3 + 0x16),(longlong)piVar3[0x14] << 4);
        FUN_1400611d0(*(longlong *)(piVar3 + 0x16));
      }
      *(undefined8 **)(piVar3 + 0x16) = puVar6;
      piVar3[0x15] = iVar7;
    }
  }
  piVar3[0x14] = iVar4;
  FUN_14008bf70(piVar3,*(int *)(lVar2 + 0x24),*(int *)(lVar2 + 0x28),*(longlong *)(piVar3 + 0x16),
                iVar4);
  piVar3[0x25] = 0;
  piVar3[0x26] = 0;
  piVar3[0x2a] = 0;
  piVar3[0x2b] = 0;
  piVar3[0x2c] = 0;
  piVar3[0x2d] = 0;
  return;
}


