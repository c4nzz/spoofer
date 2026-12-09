// FUN_14009bc40 @ 14009bc40  size=0x291

void FUN_14009bc40(longlong param_1,longlong param_2,int param_3,longlong param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  short sVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  
  iVar12 = param_5;
  if (param_3 < param_5) {
    iVar12 = param_3;
  }
  uVar10 = 0;
  if (0 < iVar12) {
    do {
      if (*(char *)(param_2 + uVar10) != *(char *)(param_4 + uVar10)) break;
      uVar11 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar11;
    } while ((int)uVar11 < iVar12);
  }
  iVar12 = (int)uVar10;
  if ((iVar12 != param_3) || (iVar12 != param_5)) {
    while( true ) {
      param_3 = param_3 + -1;
      param_5 = param_5 + -1;
      if (param_3 < iVar12) break;
      if ((param_5 < iVar12) || (*(char *)(param_2 + param_3) != *(char *)(param_4 + param_5)))
      break;
    }
    iVar1 = (1 - iVar12) + param_5;
    uVar11 = (1 - iVar12) + param_3;
    if ((0 < iVar1) || (0 < (int)uVar11)) {
      lVar4 = *(longlong *)(param_1 + 8);
      *(undefined2 *)(lVar4 + 0xa3a) = 99;
      *(undefined4 *)(lVar4 + 0xa40) = 999;
      if (*(short *)(lVar4 + 0xa38) == 99) {
        FUN_1400a2480((undefined8 *)(lVar4 + 0x20));
      }
      if ((int)uVar11 < 1000) {
        iVar7 = *(int *)(lVar4 + 0xa3c);
        if (999 < (int)(iVar7 + uVar11)) {
          do {
            sVar5 = *(short *)(lVar4 + 0xa38);
            if (0 < sVar5) {
              if (-1 < *(int *)(lVar4 + 0x2c)) {
                iVar2 = *(int *)(lVar4 + 0x24);
                *(int *)(lVar4 + 0xa3c) = iVar7 - iVar2;
                FUN_1400d9b40((undefined8 *)(lVar4 + 0x650),
                              (undefined8 *)((longlong)iVar2 + lVar4 + 0x650),
                              (longlong)(iVar7 - iVar2));
                sVar5 = *(short *)(lVar4 + 0xa38);
                iVar7 = 0;
                if (0 < sVar5) {
                  do {
                    iVar3 = *(int *)(lVar4 + 0x2c + (longlong)iVar7 * 0x10);
                    if (-1 < iVar3) {
                      *(int *)(lVar4 + 0x2c + (longlong)iVar7 * 0x10) = iVar3 - iVar2;
                    }
                    sVar5 = *(short *)(lVar4 + 0xa38);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < sVar5);
                }
              }
              *(short *)(lVar4 + 0xa38) = sVar5 + -1;
              FUN_1400d9b40((undefined8 *)(lVar4 + 0x20),(undefined8 *)(lVar4 + 0x30),
                            (longlong)(short)(sVar5 + -1) << 4);
            }
            iVar7 = *(int *)(lVar4 + 0xa3c);
          } while (999 < (int)(iVar7 + uVar11));
        }
        lVar6 = (longlong)*(short *)(lVar4 + 0xa38) * 0x10;
        *(short *)(lVar4 + 0xa38) = *(short *)(lVar4 + 0xa38) + 1;
        piVar9 = (int *)(lVar4 + 0x20 + lVar6);
        if (piVar9 != (int *)0x0) {
          *piVar9 = iVar12;
          *(uint *)(lVar4 + 0x24 + lVar6) = uVar11;
          *(int *)(lVar4 + 0x28 + lVar6) = iVar1;
          if (uVar11 == 0) {
            *(undefined4 *)(lVar4 + 0x2c + lVar6) = 0xffffffff;
          }
          else {
            *(undefined4 *)(lVar4 + 0x2c + lVar6) = *(undefined4 *)(lVar4 + 0xa3c);
            *(int *)(lVar4 + 0xa3c) = *(int *)(lVar4 + 0xa3c) + uVar11;
            puVar13 = (undefined8 *)((longlong)*(int *)(lVar4 + 0x2c + lVar6) + 0x650 + lVar4);
            if ((puVar13 != (undefined8 *)0x0) && (0 < (int)uVar11)) {
              if ((uVar11 < 0x10) ||
                 ((puVar13 <= (undefined8 *)(param_3 + param_2) &&
                  ((undefined8 *)(uVar10 + param_2) <=
                   (undefined8 *)((longlong)(int)(uVar11 - 1) + (longlong)puVar13))))) {
                uVar10 = 0;
                do {
                  *(undefined1 *)((longlong)puVar13 + uVar10) =
                       *(undefined1 *)(param_2 + ((int)uVar10 + iVar12));
                  uVar8 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar8;
                } while ((int)uVar8 < (int)uVar11);
              }
              else {
                FUN_1400d9b40(puVar13,(undefined8 *)(uVar10 + param_2),(longlong)(int)uVar11);
              }
            }
          }
        }
      }
      else {
        *(undefined2 *)(lVar4 + 0xa38) = 0;
        *(undefined4 *)(lVar4 + 0xa3c) = 0;
      }
    }
  }
  return;
}


