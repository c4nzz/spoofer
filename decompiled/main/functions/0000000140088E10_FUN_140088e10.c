// FUN_140088e10 @ 140088e10  size=0x1a4

longlong * FUN_140088e10(longlong *param_1,longlong *param_2,uint param_3)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  
  iVar8 = *(int *)((longlong)param_2 + 0xc);
  iVar5 = 0;
  if (iVar8 < 0) {
    iVar5 = iVar8;
  }
  *(int *)(param_2 + 1) = iVar5;
  if (iVar5 < iVar8) {
    do {
      iVar6 = iVar5;
      if (iVar5 < iVar8) {
        iVar4 = iVar5;
        do {
          lVar1 = *param_2;
          bVar2 = *(byte *)(lVar1 + iVar4);
          if (bVar2 < 0x1c) {
            iVar6 = iVar4 + 1;
            *(int *)(param_2 + 1) = iVar6;
            if (bVar2 == 0xc) {
              if (iVar6 < iVar8) {
                bVar2 = *(byte *)((longlong)iVar4 + 1 + lVar1);
                *(int *)(param_2 + 1) = iVar4 + 2;
                iVar6 = 2;
              }
              else {
                bVar2 = 0;
                iVar6 = 1;
              }
              iVar6 = iVar6 + iVar4;
              uVar3 = bVar2 | 0x100;
            }
            else {
              uVar3 = (uint)bVar2;
            }
            goto LAB_140088f0f;
          }
          if (bVar2 == 0x1e) {
            iVar4 = iVar4 + 1;
            if ((iVar8 < iVar4) || (iVar4 < 0)) {
              *(int *)(param_2 + 1) = iVar8;
            }
            else {
              *(int *)(param_2 + 1) = iVar4;
              if (iVar4 < iVar8) {
                lVar7 = lVar1;
                iVar8 = iVar4;
                do {
                  if (iVar4 < *(int *)((longlong)param_2 + 0xc)) {
                    lVar1 = *param_2;
                    iVar4 = iVar4 + 1;
                    bVar2 = *(byte *)(lVar7 + iVar8);
                    *(int *)(param_2 + 1) = iVar4;
                    iVar8 = iVar4;
                  }
                  else {
                    bVar2 = 0;
                    lVar7 = lVar1;
                  }
                } while ((((bVar2 & 0xf) != 0xf) && (bVar2 >> 4 != 0xf)) &&
                        (iVar8 < *(int *)((longlong)param_2 + 0xc)));
              }
            }
          }
          else {
            FUN_1400886d0(param_2);
          }
          iVar8 = *(int *)((longlong)param_2 + 0xc);
          iVar4 = (int)param_2[1];
          iVar6 = iVar4;
        } while (iVar4 < iVar8);
      }
      uVar3 = 0;
      iVar4 = iVar6;
LAB_140088f0f:
      if (uVar3 == param_3) {
        *param_1 = 0;
        param_1[1] = 0;
        if (iVar5 < 0) {
          return param_1;
        }
        iVar4 = iVar4 - iVar5;
        if (iVar4 < 0) {
          return param_1;
        }
        if (*(int *)((longlong)param_2 + 0xc) < iVar5) {
          return param_1;
        }
        if (*(int *)((longlong)param_2 + 0xc) - iVar5 < iVar4) {
          return param_1;
        }
        lVar1 = (longlong)iVar5 + *param_2;
        *(int *)((longlong)param_1 + 0xc) = iVar4;
        goto LAB_140088f2f;
      }
      iVar5 = iVar6;
    } while (iVar6 < iVar8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (-1 < *(int *)((longlong)param_2 + 0xc)) {
    lVar1 = *param_2;
LAB_140088f2f:
    *param_1 = lVar1;
  }
  return param_1;
}


