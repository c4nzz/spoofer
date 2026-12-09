// FUN_14006dd60 @ 14006dd60  size=0x15a

void FUN_14006dd60(void)

{
  float *pfVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  longlong lVar4;
  int *piVar5;
  longlong lVar6;
  ulonglong in_R9;
  float fVar7;
  undefined1 in_XMM0 [16];
  float fVar8;
  float fVar9;
  
  lVar4 = DAT_14014c000;
  fVar9 = 0.0;
  if (in_XMM0._0_4_ <= 0.0) {
    auVar3._12_4_ = 0;
    auVar3._0_12_ = in_XMM0._4_12_;
    in_XMM0 = auVar3 << 0x20;
  }
  pfVar1 = (float *)(DAT_14014c000 + 0x11d4);
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  *(float *)(DAT_14014c000 + 0xc78) = *pfVar1;
  fVar8 = in_XMM0._0_4_;
  if (fVar8 == 0.0) {
    fVar8 = *pfVar1 * *(float *)(lVar4 + 0xc7c) * *(float *)(lVar4 + 0xc80);
    if (lVar2 != 0) {
      fVar8 = fVar8 * *(float *)(lVar2 + 0x2b8);
    }
    lVar6 = *(longlong *)(lVar4 + 0x11c0);
    fVar8 = fVar8 * *(float *)(lVar4 + 0xbf0);
    if (lVar6 != 0) {
      fVar8 = fVar8 * *(float *)(lVar6 + 0x48);
    }
  }
  else {
    lVar6 = *(longlong *)(lVar4 + 0x11c0);
  }
  fVar7 = (float)(int)(fVar8 + 0.5);
  fVar8 = 1.0;
  if ((1.0 <= fVar7) && (fVar8 = 512.0, fVar7 <= 512.0)) {
    fVar8 = fVar7;
  }
  if ((lVar6 != 0) && ((*(byte *)(lVar4 + 0x2c) & 0x10) != 0)) {
    *(undefined4 *)(lVar6 + 0x14) = *(undefined4 *)(lVar4 + 0x11dc);
  }
  *(float *)(lVar4 + 0x11d0) = fVar8;
  *(float *)(lVar4 + 0x1210) = fVar8;
  if (((lVar2 == 0) || (*(char *)(lVar2 + 0xd1) == '\0')) ||
     ((lVar6 = *(longlong *)(lVar4 + 9000), lVar6 != 0 &&
      ((*(int *)(lVar6 + 0x74) == -1 ||
       (*(char *)((longlong)*(int *)(lVar6 + 0x74) * 0x78 + 0x70 + *(longlong *)(lVar6 + 0x18)) !=
        '\0')))))) {
    if ((*(longlong **)(lVar4 + 0x11c0) == (longlong *)0x0) || (lVar2 == 0)) {
      *(undefined8 *)(lVar4 + 0x11c8) = 0;
    }
    else {
      piVar5 = FUN_140077cc0(*(longlong **)(lVar4 + 0x11c0),fVar8,-1.0,in_R9);
      *(int **)(lVar4 + 0x11c8) = piVar5;
      if (piVar5 != (int *)0x0) {
        fVar9 = *(float *)(lVar4 + 0x11d0) / (float)piVar5[5];
      }
    }
    *(float *)(lVar4 + 0x11d8) = fVar9;
    *(float *)(lVar4 + 0x1214) = fVar9;
  }
  return;
}


