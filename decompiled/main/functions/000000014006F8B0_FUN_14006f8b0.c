// FUN_14006f8b0 @ 14006f8b0  size=0x1db

void FUN_14006f8b0(void)

{
  int *piVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float *pfVar11;
  ulonglong uVar12;
  ulonglong in_R9;
  float fVar13;
  float fVar14;
  
  uVar8 = DAT_14014c000;
  uVar12 = *(ulonglong *)(DAT_14014c000 + 0x14e0);
  if (uVar12 != 0) {
    piVar1 = (int *)(DAT_14014c000 + 0x1540);
    *(int *)(DAT_14014c000 + 0x1544) = *piVar1;
    if (*(int *)(uVar8 + 0x1574) == *piVar1) {
      *(undefined1 *)(uVar8 + 0x157d) = 1;
    }
    uVar9 = DAT_14014c000;
    if (*(char *)(uVar8 + 0x118) != '\0') {
      pfVar2 = (float *)(uVar8 + 0x110);
      pfVar11 = pfVar2;
      if (pfVar2 == (float *)0x0) {
        pfVar11 = (float *)(DAT_14014c000 + 0x110);
      }
      if ((-256000.0 <= *pfVar11) && (-256000.0 <= pfVar11[1])) {
        lVar7 = *(longlong *)(uVar12 + 0x3d8);
        if ((*(byte *)(lVar7 + 0xf1) & 1) != 0) {
          uVar3 = *(undefined8 *)(uVar8 + 0x155c);
          uVar4 = *(undefined8 *)pfVar2;
          uVar5 = *(undefined8 *)(lVar7 + 0x28);
          *(uint *)(lVar7 + 0xf0) = *(uint *)(lVar7 + 0xf0) & 0xffff00ff;
          *(undefined4 *)(lVar7 + 0xf4) = 0x7f7fffff;
          *(undefined4 *)(lVar7 + 0xf8) = 0x7f7fffff;
          *(uint *)(lVar7 + 0xf0) = *(uint *)(lVar7 + 0xf0) | (*(byte *)(lVar7 + 0xf1) & 0xf1) << 8;
          fVar13 = (float)(int)((float)uVar4 - (float)uVar3);
          fVar14 = (float)(int)((float)((ulonglong)uVar4 >> 0x20) -
                               (float)((ulonglong)uVar3 >> 0x20));
          *(ulonglong *)(lVar7 + 0x28) = CONCAT44(fVar14,fVar13);
          uVar10 = DAT_14014c000;
          fVar13 = fVar13 - (float)uVar5;
          fVar14 = fVar14 - (float)((ulonglong)uVar5 >> 0x20);
          if ((fVar13 != 0.0) || (fVar14 != 0.0)) {
            if (((*(uint *)(lVar7 + 0x14) & 0x100) == 0) &&
               (uVar12 = uVar10, *(float *)(DAT_14014c000 + 0x276c) <= 0.0)) {
              *(undefined4 *)(DAT_14014c000 + 0x276c) = *(undefined4 *)(DAT_14014c000 + 0x44);
            }
            *(ulonglong *)(lVar7 + 0x118) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x118) >> 0x20) + fVar14,
                          (float)*(undefined8 *)(lVar7 + 0x118) + fVar13);
            *(ulonglong *)(lVar7 + 0x130) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x130) >> 0x20) + fVar14,
                          (float)*(undefined8 *)(lVar7 + 0x130) + fVar13);
            *(ulonglong *)(lVar7 + 0x138) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x138) >> 0x20) + fVar14,
                          (float)*(undefined8 *)(lVar7 + 0x138) + fVar13);
            *(ulonglong *)(lVar7 + 0x128) =
                 CONCAT44((float)((ulonglong)*(undefined8 *)(lVar7 + 0x128) >> 0x20) + fVar14,
                          (float)*(undefined8 *)(lVar7 + 0x128) + fVar13);
          }
        }
        FUN_14005cf50(*(longlong *)(uVar8 + 0x14e0),0,uVar12,uVar9);
        return;
      }
    }
    *(undefined8 *)(DAT_14014c000 + 0x14e0) = 0;
    FUN_14006bc20(0,0,uVar12,uVar9);
    return;
  }
  if ((*(longlong *)(DAT_14014c000 + 0x1568) != 0) &&
     (iVar6 = *(int *)(DAT_14014c000 + 0x1540),
     *(int *)(*(longlong *)(DAT_14014c000 + 0x1568) + 0x8c) == iVar6)) {
    *(int *)(DAT_14014c000 + 0x1544) = iVar6;
    if (*(int *)(uVar8 + 0x1574) == iVar6) {
      *(undefined1 *)(uVar8 + 0x157d) = 1;
    }
    if (*(char *)(uVar8 + 0x118) == '\0') {
      FUN_14006bc20(0,0,0,in_R9);
      return;
    }
  }
  return;
}


