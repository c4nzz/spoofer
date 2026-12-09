// FUN_14006f4d0 @ 14006f4d0  size=0x3d1

void FUN_14006f4d0(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  bool bVar4;
  longlong lVar5;
  undefined1 uVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 local_28;
  float local_20;
  float local_1c;
  
  lVar5 = DAT_14014c000;
  if (*(int *)(DAT_14014c000 + 0x1540) != 0) {
    return;
  }
  if ((*(int *)(DAT_14014c000 + 0x1528) != 0) && (*(char *)(DAT_14014c000 + 0x153d) == '\0')) {
    return;
  }
  lVar12 = *(longlong *)(DAT_14014c000 + 0x2030);
  if ((lVar12 != 0) && (*(char *)(lVar12 + 0xd3) != '\0')) {
    return;
  }
  uVar15 = *(ulonglong *)(DAT_14014c000 + 0x14c8);
  lVar13 = lVar5;
  if ((((*(char *)(DAT_14014c000 + 0x118) != '\0') && (0.0 <= *(float *)(DAT_14014c000 + 0xb9c))) &&
      (*(float *)(DAT_14014c000 + 0xb9c) == 0.0)) && (*(int *)(DAT_14014c000 + 0x1c84) == -1)) {
    if (uVar15 == 0) {
      lVar14 = 0;
LAB_14006f5ae:
      bVar8 = false;
    }
    else {
      lVar14 = *(longlong *)(uVar15 + 0x3d8);
      if ((lVar14 == 0) || ((*(uint *)(lVar14 + 0x14) & 0x4000000) == 0)) goto LAB_14006f5ae;
      param_2 = 0x800;
      uVar10 = FUN_14005ff10(*(int *)(lVar14 + 0x94),0x800);
      if ((char)uVar10 != '\0') goto LAB_14006f5ae;
      bVar8 = true;
    }
    if ((*(char *)(lVar5 + 0x20d0) == '\0') || ((*(uint *)(lVar5 + 0x20d4) & 0x200) == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (uVar15 == 0) {
      if (lVar12 != 0) {
        if (0 < *(int *)(lVar5 + 0x1fe8)) {
          lVar12 = *(longlong *)(lVar5 + 0x1ff0);
          param_2 = (longlong)*(int *)(lVar5 + 0x1fe8) * 0x38 + lVar12;
          do {
            param_3 = *(ulonglong *)(lVar12 + 8);
            if (((param_3 != 0) && ((*(uint *)(param_3 + 0x14) & 0x8000000) != 0)) &&
               ((*(char *)(param_3 + 0xcc) != '\0' || (*(char *)(param_3 + 0xcd) != '\0')))) {
              if ((*(byte *)(lVar5 + 0x28bc) & 4) != 0) {
                param_3 = *(ulonglong *)(param_3 + 8);
                FUN_14005a440(0x1400fa8f0,"<NULL>",param_3,param_4);
              }
              lVar12 = FUN_14005ddb0();
              FUN_1400594d0(lVar12,0,param_3);
              lVar13 = DAT_14014c000;
              goto LAB_14006f7d4;
            }
            lVar12 = lVar12 + 0x38;
          } while (lVar12 != param_2);
        }
        FUN_14006c730(0,param_2,param_3,param_4);
        *(undefined4 *)(lVar5 + 0x202c) = 0;
        *(undefined4 *)(lVar5 + 0x203c) = 0;
        FUN_14006c4b0(0);
        *(undefined1 *)(lVar5 + 0x202b) = 0;
        *(undefined8 *)(lVar5 + 0x2088) = 0xffffffffffffffff;
        FUN_1400594d0(0,0,param_3);
        lVar13 = DAT_14014c000;
        if ((((*(int *)(lVar5 + 0x1540) != 0) && (*(longlong *)(lVar5 + 0x1568) != 0)) &&
            (*(longlong *)(*(longlong *)(lVar5 + 0x1568) + 0x3d8) != 0)) &&
           (*(char *)(lVar5 + 0x1550) == '\0')) {
          FUN_14006bc20(0,0,param_3,param_4);
          lVar13 = DAT_14014c000;
        }
      }
    }
    else if (!bVar8 && !bVar4) {
      FUN_14005cf50(uVar15,0,param_3,param_4);
      FUN_14006bc20(*(uint *)(uVar15 + 0x8c),uVar15,param_3,param_4);
      if (*(char *)(lVar5 + 0x76) != '\0') {
        *(undefined1 *)(lVar5 + 0x2028) = 0;
      }
      uVar1 = *(undefined8 *)(lVar5 + 0xaf0);
      uVar2 = *(undefined8 *)(*(longlong *)(uVar15 + 0x3d8) + 0x28);
      *(undefined1 *)(lVar5 + 0x1550) = 1;
      *(ulonglong *)(lVar5 + 0x155c) =
           CONCAT44((float)((ulonglong)uVar1 >> 0x20) - (float)((ulonglong)uVar2 >> 0x20),
                    (float)uVar1 - (float)uVar2);
      lVar12 = DAT_14014c000;
      *(undefined4 *)(DAT_14014c000 + 0x1e60) = 0xf;
      *(undefined1 *)(lVar12 + 0x1e64) = 1;
      *(undefined2 *)(DAT_14014c000 + 0x20d0) = 0;
      if ((*(char *)(DAT_14014c000 + 0x20d1) == '\0') && (*(char *)(DAT_14014c000 + 0x2092) == '\0')
         ) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      *(undefined1 *)(DAT_14014c000 + 0x2091) = uVar6;
      if (((*(byte *)(uVar15 + 0x14) & 4) == 0) &&
         ((*(byte *)(*(longlong *)(uVar15 + 0x3d8) + 0x14) & 4) == 0)) {
        *(ulonglong *)(lVar5 + 0x14e0) = uVar15;
      }
      if (((*(byte *)(uVar15 + 0xf0) & 1) == 0) && ((*(byte *)(lVar14 + 0x14) & 1) == 0)) {
        local_28 = *(undefined8 *)(lVar14 + 0x28);
        local_20 = *(float *)(lVar14 + 0x38) + *(float *)(lVar14 + 0x28);
        local_1c = *(float *)(lVar14 + 0x68) + *(float *)(lVar14 + 0x2c);
        cVar7 = FUN_140059910((float *)&local_28,(float *)(lVar5 + 0xaf0));
        if (cVar7 == '\0') {
          *(undefined8 *)(lVar5 + 0x14e0) = 0;
        }
      }
      lVar13 = DAT_14014c000;
      if (*(char *)(lVar5 + 0x153d) != '\0') {
        *(undefined4 *)(lVar5 + 0x1558) = *(undefined4 *)(lVar5 + 0x1528);
        *(undefined8 *)(lVar5 + 0x14e0) = 0;
        lVar13 = DAT_14014c000;
      }
    }
  }
LAB_14006f7d4:
  if (*(int *)(lVar5 + 0x1528) != 0) {
    return;
  }
  bVar8 = FUN_14005fb80(1,0,-1);
  if (!bVar8) {
    return;
  }
  uVar10 = FUN_14005ddb0();
  if (uVar15 != 0) {
    if (uVar10 == 0) goto LAB_14006f886;
    uVar9 = *(uint *)(uVar15 + 0x14) >> 0x19 & 1;
    uVar11 = *(uint *)(uVar10 + 0x14) >> 0x19 & 1;
    if (uVar9 == uVar11) {
      uVar9 = *(int *)(lVar13 + 0x1460) - 1;
      if (-1 < (int)uVar9) {
        do {
          uVar3 = *(ulonglong *)(*(longlong *)(lVar13 + 0x1468) + (ulonglong)uVar9 * 8);
          if (uVar3 == uVar15) goto LAB_14006f886;
        } while ((uVar3 != uVar10) && (uVar9 = uVar9 - 1, -1 < (int)uVar9));
      }
    }
    else if (0 < (int)(uVar9 - uVar11)) goto LAB_14006f886;
  }
  uVar15 = uVar10;
LAB_14006f886:
  FUN_1400594d0(uVar15,1,uVar10);
  return;
}


