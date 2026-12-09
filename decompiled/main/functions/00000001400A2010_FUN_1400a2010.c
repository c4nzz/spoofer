// FUN_1400a2010 @ 1400a2010  size=0x25f

void FUN_1400a2010(longlong param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  
  if ((short)param_2[0x28e] != 0) {
    lVar9 = (longlong)*(short *)((longlong)param_2 + 0xa3a);
    lVar7 = (longlong)(short)param_2[0x28e] + -1;
    iVar6 = param_2[lVar7 * 4 + 10];
    uVar2 = param_2[lVar7 * 4 + 8];
    iVar3 = param_2[lVar7 * 4 + 9];
    iVar4 = param_2[lVar7 * 4 + 0xb];
    param_2[lVar9 * 4 + 7] = -1;
    param_2[lVar9 * 4 + 5] = iVar6;
    param_2[lVar9 * 4 + 6] = iVar3;
    param_2[lVar9 * 4 + 4] = uVar2;
    if (iVar6 != 0) {
      if (param_2[0x28f] + iVar6 < 999) {
        iVar8 = param_2[0x290];
        if (iVar8 < param_2[0x28f] + iVar6) {
          do {
            if (*(short *)((longlong)param_2 + 0xa3a) == 99) {
              return;
            }
            if (*(short *)((longlong)param_2 + 0xa3a) < 99) {
              if (-1 < param_2[0x193]) {
                iVar11 = param_2[0x191];
                iVar8 = iVar8 + iVar11;
                param_2[0x290] = iVar8;
                FUN_1400d9b40((undefined8 *)((longlong)param_2 + (longlong)iVar8 + 0x650),
                              (undefined8 *)
                              ((longlong)param_2 + (longlong)iVar8 + (0x650 - (longlong)iVar11)),
                              (longlong)(999 - iVar8));
                for (iVar8 = (int)*(short *)((longlong)param_2 + 0xa3a); iVar8 < 0x62;
                    iVar8 = iVar8 + 1) {
                  if (-1 < param_2[(longlong)iVar8 * 4 + 0xb]) {
                    param_2[(longlong)iVar8 * 4 + 0xb] = param_2[(longlong)iVar8 * 4 + 0xb] + iVar11
                    ;
                  }
                }
              }
              sVar1 = *(short *)((longlong)param_2 + 0xa3a);
              FUN_1400d9b40((undefined8 *)(param_2 + (longlong)sVar1 * 4 + 0xc),
                            (undefined8 *)(param_2 + (longlong)sVar1 * 4 + 8),
                            (longlong)(0x62 - sVar1) << 4);
              *(short *)((longlong)param_2 + 0xa3a) = *(short *)((longlong)param_2 + 0xa3a) + 1;
            }
            iVar8 = param_2[0x290];
          } while (iVar8 < param_2[0x28f] + iVar6);
        }
        sVar1 = *(short *)((longlong)param_2 + 0xa3a);
        iVar11 = 0;
        param_2[(longlong)sVar1 * 4 + 7] = iVar8 - iVar6;
        param_2[0x290] = param_2[0x290] - iVar6;
        if (0 < iVar6) {
          do {
            iVar8 = iVar11 + uVar2;
            iVar5 = param_2[(longlong)sVar1 * 4 + 7] + iVar11;
            iVar11 = iVar11 + 1;
            *(undefined1 *)((longlong)param_2 + (longlong)iVar5 + 0x650) =
                 *(undefined1 *)((longlong)iVar8 + *(longlong *)(param_1 + 0x20));
          } while (iVar11 < iVar6);
        }
      }
      else {
        param_2[lVar9 * 4 + 5] = 0;
      }
      puVar10 = (undefined8 *)((longlong)(int)uVar2 + *(longlong *)(param_1 + 0x30));
      FUN_1400d9b40(puVar10,(undefined8 *)((longlong)puVar10 + (longlong)iVar6),
                    (longlong)(int)(((*(int *)(param_1 + 0x18) - uVar2) - iVar6) + 1));
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar6;
      *(undefined2 *)(param_1 + 0x73) = 0x101;
    }
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = FUN_14009d170(param_1,uVar2,(byte *)((longlong)param_2 + (longlong)iVar4 + 0x650),
                            iVar3);
      param_2[0x28f] = param_2[0x28f] - iVar6;
    }
    *(short *)(param_2 + 0x28e) = (short)param_2[0x28e] + -1;
    *(short *)((longlong)param_2 + 0xa3a) = *(short *)((longlong)param_2 + 0xa3a) + -1;
    *param_2 = uVar2 + iVar6;
  }
  return;
}


