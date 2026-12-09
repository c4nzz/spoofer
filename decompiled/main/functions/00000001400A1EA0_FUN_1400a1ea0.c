// FUN_1400a1ea0 @ 1400a1ea0  size=0x167

void FUN_1400a1ea0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int iVar10;
  
  lVar7 = (longlong)*(short *)((longlong)param_2 + 0xa3a);
  if (*(short *)((longlong)param_2 + 0xa3a) != 99) {
    lVar9 = (longlong)(short)param_2[0x28e];
    iVar6 = param_2[lVar7 * 4 + 10];
    iVar1 = param_2[lVar7 * 4 + 9];
    iVar2 = param_2[lVar7 * 4 + 0xb];
    uVar3 = param_2[lVar7 * 4 + 8];
    param_2[lVar9 * 4 + 9] = iVar6;
    param_2[lVar9 * 4 + 8] = uVar3;
    param_2[lVar9 * 4 + 0xb] = -1;
    param_2[lVar9 * 4 + 10] = iVar1;
    if (iVar6 != 0) {
      if (param_2[0x290] < iVar6 + param_2[0x28f]) {
        param_2[lVar9 * 4 + 9] = 0;
        param_2[lVar9 * 4 + 10] = 0;
      }
      else {
        param_2[lVar9 * 4 + 0xb] = param_2[0x28f];
        iVar10 = 0;
        param_2[0x28f] = param_2[0x28f] + iVar6;
        if (0 < param_2[lVar9 * 4 + 9]) {
          do {
            iVar4 = param_2[lVar9 * 4 + 8] + iVar10;
            iVar5 = param_2[lVar9 * 4 + 0xb] + iVar10;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)param_2 + (longlong)iVar5 + 0x650) =
                 *(undefined1 *)((longlong)iVar4 + *(longlong *)(param_1 + 0x20));
          } while (iVar10 < param_2[lVar9 * 4 + 9]);
        }
      }
      puVar8 = (undefined8 *)((longlong)(int)uVar3 + *(longlong *)(param_1 + 0x30));
      FUN_1400d9b40(puVar8,(undefined8 *)((longlong)puVar8 + (longlong)iVar6),
                    (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar3) - iVar6) + 1));
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar6;
      *(undefined2 *)(param_1 + 0x73) = 0x101;
    }
    iVar6 = 0;
    if (iVar1 != 0) {
      iVar6 = FUN_14009d170(param_1,uVar3,(byte *)((longlong)param_2 + (longlong)iVar2 + 0x650),
                            iVar1);
      param_2[0x290] = param_2[0x290] + iVar6;
    }
    *(short *)(param_2 + 0x28e) = (short)param_2[0x28e] + 1;
    *(short *)((longlong)param_2 + 0xa3a) = *(short *)((longlong)param_2 + 0xa3a) + 1;
    *param_2 = uVar3 + iVar6;
  }
  return;
}


