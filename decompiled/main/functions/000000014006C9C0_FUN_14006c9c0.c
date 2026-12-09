// FUN_14006c9c0 @ 14006c9c0  size=0x2a1

undefined1 FUN_14006c9c0(uint param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  lVar2 = DAT_14014c000;
  uVar12 = param_3 & 0xffffffff;
  uVar13 = param_2 | 0xd000;
  if ((param_2 & 0x3c00) != 0) {
    uVar13 = param_2;
  }
  uVar14 = param_3;
  uVar4 = FUN_14005cd40(param_1);
  if (*(uint *)(lVar2 + 0x1e68) == uVar4) {
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return uVar3;
  }
  if (((uVar13 >> 0x10 & 1) != 0) && (*(longlong *)(lVar2 + 0x2030) == 0)) {
    return 0;
  }
  iVar11 = (int)param_3;
  if ((uVar13 >> 0xd & 1) != 0) {
    if ((*(uint *)(lVar2 + 0x28bc) & 0x200) != 0) {
      pcVar7 = FUN_14005d5c0(uVar4);
      FUN_14005a440(0x1400f9fb0,pcVar7,(ulonglong)uVar13,uVar12);
    }
    return 1;
  }
  if ((*(int *)(lVar2 + 0x1540) != 0) && (*(int *)(lVar2 + 0x1540) != iVar11)) {
    if ((uVar13 >> 10 & 1) != 0) {
      return 0;
    }
    if ((*(char *)(lVar2 + 0xe2) != '\0') &&
       (uVar6 = uVar4, uVar5 = FUN_14005f850(uVar4), (char)uVar5 != '\0')) {
      if ((*(uint *)(lVar2 + 0x28bc) & 0x200) == 0) {
        return 0;
      }
      pcVar7 = FUN_14005d5c0(uVar6);
      FUN_14005a440(0x1400fa000,pcVar7,(ulonglong)uVar13,uVar12);
      return 0;
    }
    if (((uVar13 >> 0xf & 1) == 0) && (*(char *)(lVar2 + 0x1e64) != '\0')) {
      uVar6 = uVar4 & 0xffff0fff;
      if (uVar6 == 0) {
        uVar6 = FUN_140059940(uVar4 & 0xf000);
      }
      if (uVar6 - 0x200 < 0x78) {
        return 0;
      }
    }
  }
  if ((uVar13 >> 0x11 & 1) == 0) {
    uVar6 = *(uint *)(lVar2 + 0x1e6c);
  }
  else {
    uVar6 = *(uint *)(*(longlong *)(*(longlong *)(lVar2 + 0x14c0) + 0x3d8) + 0x10);
  }
  pcVar7 = (char *)(ulonglong)uVar6;
  if ((uVar13 >> 0xb & 1) == 0) {
    if ((uVar13 >> 10 & 1) == 0) {
      if ((uVar13 >> 0xc & 1) != 0) {
        if ((uVar13 >> 0xf & 1) == 0) {
          if ((iVar11 == 0) || (*(int *)(lVar2 + 0x1540) != iVar11)) {
            iVar10 = 1;
            if ((uVar13 >> 0xe & 1) != 0) {
              iVar10 = 200;
            }
          }
          else {
            iVar10 = 300;
          }
        }
        else {
          iVar10 = 400;
        }
        goto LAB_14006cbcf;
      }
    }
    else if ((iVar11 != 0) && (*(int *)(lVar2 + 0x1540) == iVar11)) {
      iVar10 = 300;
      goto LAB_14006cbcf;
    }
    iVar10 = 0;
  }
  else if ((iVar11 == 0) || (*(int *)(lVar2 + 0x1540) != iVar11)) {
    iVar10 = 0;
    if (uVar6 != 0) {
      uVar5 = *(uint *)(lVar2 + 0x2058);
      uVar14 = (ulonglong)uVar5;
      uVar9 = 0;
      if (0 < (int)uVar5) {
        param_4 = *(ulonglong *)(lVar2 + 0x2060);
        do {
          if (*(uint *)(param_4 + (ulonglong)uVar9 * 8) == uVar6) {
            if ((uVar13 >> 0xf & 1) == 0) {
              iVar10 = 199 - uVar9;
            }
            else {
              iVar10 = 599 - uVar9;
            }
            break;
          }
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < (int)uVar5);
      }
    }
  }
  else {
    iVar10 = 300;
  }
LAB_14006cbcf:
  if ((*(uint *)(lVar2 + 0x28bc) & 0x200) != 0) {
    pcVar7 = FUN_14005d5c0(uVar4);
    uVar14 = (ulonglong)uVar13;
    FUN_14005a440(0x1400fa060,pcVar7,uVar14,uVar12);
    param_4 = uVar12;
  }
  if (iVar10 == 0) {
    return 0;
  }
  psVar8 = FUN_14005dc20(uVar4);
  if ((int)(uint)(ushort)psVar8[3] < iVar10) {
    *(int *)(psVar8 + 6) = iVar11;
    psVar8[3] = (short)iVar10;
  }
  bVar15 = false;
  if (*(int *)(psVar8 + 4) == iVar11) {
    if ((*(uint *)(lVar2 + 0x28bc) & 0x200) != 0) {
      FUN_14005a440(0x1400fa0a8,pcVar7,uVar14,param_4);
    }
    bVar15 = *(int *)(psVar8 + 4) == iVar11;
  }
  return bVar15;
}


