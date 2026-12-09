// FUN_140092680 @ 140092680  size=0x1e7

void FUN_140092680(longlong param_1)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar7 = 0;
  iVar10 = 0;
  if (iVar8 < 1) {
    lVar6 = 1;
    lVar11 = 1;
  }
  else {
    uVar9 = 0;
    do {
      lVar6 = (longlong)iVar10 * 0x78 + *(longlong *)(param_1 + 0x18);
      if (*(short *)(lVar6 + 0x62) != -1) {
        if (*(char *)(lVar6 + 0x6a) == '\0') {
          *(undefined2 *)(lVar6 + 0x62) = 0xffff;
          iVar8 = *(int *)(param_1 + 0x6c);
        }
        else {
          iVar7 = iVar7 + 1;
          uVar9 = uVar9 | 1L << ((longlong)*(short *)(lVar6 + 0x62) & 0x3fU);
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar8);
    lVar6 = 1L << ((byte)iVar7 & 0x3f);
    lVar11 = uVar9 + 1;
    if ((1 < iVar7) && ((*(uint *)(param_1 + 4) & 0x4000000) == 0)) {
      bVar3 = true;
      goto LAB_140092711;
    }
  }
  bVar3 = false;
LAB_140092711:
  if (((lVar6 == lVar11) && (!bVar3)) || (iVar8 = 0, iVar7 < 1)) {
    if ((iVar7 == 0) && ((*(uint *)(param_1 + 4) & 0x8000000) == 0)) {
      uVar9 = 0;
      if (0 < *(int *)(param_1 + 0x6c)) {
        lVar6 = *(longlong *)(param_1 + 0x18);
        do {
          lVar11 = uVar9 * 0x78;
          if ((*(char *)(lVar11 + 0x6a + lVar6) != '\0') &&
             ((*(uint *)(lVar11 + lVar6) & 0x200) == 0)) {
            iVar7 = 1;
            *(undefined2 *)(lVar11 + 0x62 + lVar6) = 0;
            bVar1 = *(byte *)(lVar11 + 0x74 + lVar6);
            *(byte *)(lVar11 + 0x74 + lVar6) =
                 (bVar1 ^ *(byte *)(lVar11 + 0x75 + lVar6)) & 3 ^ bVar1;
            break;
          }
          uVar5 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar5;
        } while ((int)uVar5 < *(int *)(param_1 + 0x6c));
      }
    }
  }
  else {
    uVar9 = 0;
    do {
      uVar4 = 0;
      uVar5 = 0xffffffff;
      if (0 < *(int *)(param_1 + 0x6c)) {
        do {
          if ((uVar9 >> ((ulonglong)uVar4 & 0x3f) & 1) == 0) {
            sVar2 = *(short *)(*(longlong *)(param_1 + 0x18) + 0x62 + (ulonglong)uVar4 * 0x78);
            if ((sVar2 != -1) &&
               ((uVar5 == 0xffffffff ||
                (sVar2 < *(short *)(*(longlong *)(param_1 + 0x18) + 0x62 +
                                   (longlong)(int)uVar5 * 0x78))))) {
              uVar5 = uVar4;
            }
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < *(int *)(param_1 + 0x6c));
      }
      uVar9 = uVar9 | 1L << ((longlong)(int)uVar5 & 0x3fU);
      *(short *)(*(longlong *)(param_1 + 0x18) + 0x62 + (longlong)(int)uVar5 * 0x78) = (short)iVar8;
      if (bVar3) {
        uVar4 = 0;
        iVar7 = 1;
        if (0 < *(int *)(param_1 + 0x6c)) {
          do {
            if (uVar4 != uVar5) {
              *(undefined2 *)(*(longlong *)(param_1 + 0x18) + 0x62 + (longlong)(int)uVar4 * 0x78) =
                   0xffff;
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < *(int *)(param_1 + 0x6c));
        }
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7);
  }
  *(short *)(param_1 + 0x1fc) = (short)iVar7;
  return;
}


