// FUN_14005cf50 @ 14005cf50  size=0x2de

void FUN_14005cf50(longlong param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  int iVar11;
  longlong *plVar12;
  
  lVar3 = DAT_14014c000;
  uVar10 = param_2 & 0xffffffff;
  uVar5 = param_2;
  if ((((param_2 & 2) != 0) && (*(longlong *)(DAT_14014c000 + 0x2030) != param_1)) &&
     (0 < *(int *)(DAT_14014c000 + 0x1fe8))) {
    uVar4 = *(ulonglong *)(DAT_14014c000 + 0x1ff0);
    uVar5 = (longlong)*(int *)(DAT_14014c000 + 0x1fe8) * 0x38 + uVar4;
    do {
      lVar7 = *(longlong *)(uVar4 + 8);
      if (((lVar7 != 0) && ((*(uint *)(lVar7 + 0x14) & 0x8000000) != 0)) &&
         ((*(char *)(lVar7 + 0xcc) != '\0' || (*(char *)(lVar7 + 0xcd) != '\0')))) {
        if (param_1 == 0) {
LAB_14005d05a:
          if ((*(byte *)(DAT_14014c000 + 0x28bc) & 4) != 0) {
            if (param_1 == 0) {
              pcVar6 = "<NULL>";
            }
            else {
              pcVar6 = *(char **)(param_1 + 8);
            }
            uVar10 = *(ulonglong *)(lVar7 + 8);
            FUN_14005a440(0x1400fa8f0,pcVar6,uVar10,param_4);
          }
          lVar3 = DAT_14014c000;
          if (((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x3d8), param_1 == lVar1)) &&
             ((*(uint *)(param_1 + 0x14) & 0x2000) == 0)) {
            plVar2 = *(longlong **)(DAT_14014c000 + 0x1468);
            for (plVar12 = plVar2;
                (plVar12 < plVar2 + *(int *)(DAT_14014c000 + 0x1460) && (*plVar12 != lVar1));
                plVar12 = plVar12 + 1) {
            }
            for (plVar9 = plVar2;
                (plVar9 < plVar2 + *(int *)(DAT_14014c000 + 0x1460) &&
                (*plVar9 != *(longlong *)(lVar7 + 0x3d8))); plVar9 = plVar9 + 1) {
            }
            iVar8 = (int)((longlong)plVar9 - (longlong)plVar2 >> 3);
            iVar11 = (int)((longlong)plVar12 - (longlong)plVar2 >> 3);
            if (iVar11 < iVar8) {
              uVar10 = (longlong)((iVar8 - iVar11) + -1) << 3;
              FUN_1400d9b40(plVar2 + iVar11,plVar2 + (iVar11 + 1),uVar10);
              *(longlong *)(*(longlong *)(lVar3 + 0x1468) + -8 + (longlong)iVar8 * 8) = lVar1;
            }
            else {
              uVar10 = (longlong)(iVar11 - iVar8) << 3;
              FUN_1400d9b40(plVar2 + (iVar8 + 1),plVar2 + iVar8,uVar10);
              *(longlong *)(*(longlong *)(lVar3 + 0x1468) + (longlong)iVar8 * 8) = lVar1;
            }
          }
          lVar3 = FUN_14005ddb0();
          FUN_1400594d0(lVar3,0,uVar10);
          return;
        }
        lVar1 = param_1;
        if (*(longlong *)(param_1 + 0x3d8) != lVar7) {
          while (lVar1 != lVar7) {
            lVar1 = *(longlong *)(lVar1 + 0x3d0);
            if (lVar1 == 0) goto LAB_14005d05a;
          }
        }
      }
      uVar4 = uVar4 + 0x38;
    } while (uVar4 != uVar5);
  }
  if (((((param_2 & 1) != 0) && (param_1 != 0)) &&
      (lVar7 = *(longlong *)(param_1 + 0x400), lVar7 != 0)) && (*(char *)(lVar7 + 0xcd) != '\0')) {
    param_1 = lVar7;
  }
  lVar7 = 0;
  if (*(longlong *)(DAT_14014c000 + 0x2030) != param_1) {
    FUN_14006c730(param_1,uVar5,uVar10,param_4);
    if (param_1 == 0) {
      *(undefined4 *)(lVar3 + 0x202c) = 0;
      iVar8 = 0;
      *(undefined4 *)(lVar3 + 0x203c) = 0;
    }
    else {
      if (*(char *)(lVar3 + 0x2029) != '\0') {
        *(undefined1 *)(lVar3 + 0x202a) = 1;
      }
      *(undefined4 *)(lVar3 + 0x202c) = *(undefined4 *)(param_1 + 0x408);
      *(undefined4 *)(lVar3 + 0x203c) = 0;
      iVar8 = *(int *)(param_1 + 0x440);
    }
    FUN_14006c4b0(iVar8);
    *(undefined1 *)(lVar3 + 0x202b) = 0;
    *(undefined8 *)(lVar3 + 0x2088) = 0xffffffffffffffff;
    FUN_1400594d0(param_1,0,uVar10);
  }
  if (param_1 != 0) {
    lVar7 = *(longlong *)(param_1 + 0x3d8);
  }
  if (((*(int *)(lVar3 + 0x1540) != 0) && (*(longlong *)(lVar3 + 0x1568) != 0)) &&
     ((*(longlong *)(*(longlong *)(lVar3 + 0x1568) + 0x3d8) != lVar7 &&
      (*(char *)(lVar3 + 0x1550) == '\0')))) {
    FUN_14006bc20(0,0,uVar10,param_4);
  }
  if ((param_1 != 0) &&
     (FUN_140057e40(lVar7), ((*(uint *)(lVar7 + 0x14) | *(uint *)(param_1 + 0x14)) >> 0xd & 1) == 0)
     ) {
    FUN_140057da0(lVar7);
  }
  return;
}


