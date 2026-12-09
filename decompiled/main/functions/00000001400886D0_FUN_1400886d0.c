// FUN_1400886d0 @ 1400886d0  size=0x203

uint FUN_1400886d0(longlong *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  ushort uVar7;
  uint3 uVar8;
  int iVar9;
  longlong lVar10;
  
  iVar4 = (int)param_1[1];
  lVar10 = (longlong)iVar4;
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  if (iVar4 < iVar5) {
    lVar6 = *param_1;
    iVar9 = iVar4 + 1;
    bVar1 = *(byte *)(lVar10 + lVar6);
    *(int *)(param_1 + 1) = iVar9;
    if (bVar1 < 0x20) {
      if (bVar1 == 0x1c) {
        if (iVar5 <= iVar9) {
          return 0;
        }
        bVar1 = *(byte *)(iVar9 + lVar6);
        *(int *)(param_1 + 1) = iVar4 + 2;
        if (iVar4 + 2 < iVar5) {
          uVar2 = *(undefined1 *)(lVar6 + 2 + lVar10);
          *(int *)(param_1 + 1) = iVar4 + 3;
          return (uint)CONCAT11(bVar1,uVar2);
        }
        return (uint)bVar1 << 8;
      }
      if (bVar1 == 0x1d) {
        if (iVar5 <= iVar9) {
          return 0;
        }
        bVar1 = *(byte *)(iVar9 + lVar6);
        *(int *)(param_1 + 1) = iVar4 + 2;
        if (iVar5 <= iVar4 + 2) {
          return (uint)bVar1 << 0x18;
        }
        uVar7 = CONCAT11(bVar1,*(undefined1 *)(lVar6 + 2 + lVar10));
        *(int *)(param_1 + 1) = iVar4 + 3;
        if (iVar5 <= iVar4 + 3) {
          return (uint)uVar7 << 0x10;
        }
        uVar8 = CONCAT21(uVar7,*(undefined1 *)(lVar6 + 3 + lVar10));
        *(int *)(param_1 + 1) = iVar4 + 4;
        if (iVar4 + 4 < iVar5) {
          uVar2 = *(undefined1 *)(lVar6 + 4 + lVar10);
          *(int *)(param_1 + 1) = iVar4 + 5;
          return CONCAT31(uVar8,uVar2);
        }
        return (uint)uVar8 << 8;
      }
    }
    else {
      if (bVar1 < 0xf7) {
        return bVar1 - 0x8b;
      }
      if (bVar1 < 0xfb) {
        if (iVar9 < iVar5) {
          uVar2 = *(undefined1 *)(iVar9 + lVar6);
          *(int *)(param_1 + 1) = iVar4 + 2;
          return CONCAT11(bVar1,uVar2) - 0xf694;
        }
        return (uint)bVar1 * 0x100 - 0xf694;
      }
      if (bVar1 != 0xff) {
        if (iVar9 < iVar5) {
          bVar3 = *(byte *)(iVar9 + lVar6);
          *(int *)(param_1 + 1) = iVar4 + 2;
          return ((uint)bVar1 * -0x100 + 0xfa94) - (uint)bVar3;
        }
        return (uint)bVar1 * -0x100 + 0xfa94;
      }
    }
  }
  return 0;
}


