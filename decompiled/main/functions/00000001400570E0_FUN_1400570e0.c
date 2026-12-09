// FUN_1400570e0 @ 1400570e0  size=0x449

undefined1
FUN_1400570e0(longlong param_1,uint param_2,undefined1 (*param_3) [32],float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 uVar8;
  byte bVar9;
  longlong lVar10;
  longlong lVar11;
  byte *pbVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [32];
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  byte *local_res8 [4];
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar25;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  
  lVar6 = DAT_14014c000;
  uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((*(uint *)(DAT_14014c000 + 0x1f00) & 0x200) != 0) {
    param_4 = (float *)(ulonglong)
                       (((uint)param_4 | *(uint *)(DAT_14014c000 + 8000)) &
                       ~*(uint *)(DAT_14014c000 + 0x1f44));
  }
  uVar14 = (uint)param_4 & 0xfffffffb;
  if (((ulonglong)param_4 & 0x10) == 0) {
    uVar14 = (uint)param_4;
  }
  uVar15 = uVar14 & 0xfffffff7;
  if ((uVar14 & 0x20) == 0) {
    uVar15 = uVar14;
  }
  uVar14 = 0x1000041;
  if ((uVar15 & 0x70) == 0) {
    uVar14 = 0x1000001;
  }
  if (((uVar15 & 0xc) == 0) && (uVar14 = 0x1000143, (uVar15 & 0x70) == 0)) {
    uVar14 = 0x1000103;
  }
  if ((char)uVar15 < '\0') {
    local_74 = *(undefined8 *)(DAT_14014c000 + 0xdec);
    uStack_6c = *(undefined8 *)(DAT_14014c000 + 0xdf4);
    local_78 = 3;
    pauVar16 = param_3;
    FUN_1400722c0((int *)(DAT_14014c000 + 0x1f88),(undefined8 *)&local_78);
    if (*(int *)(lVar6 + 0x1f84) != 3) {
      *(undefined8 *)(lVar6 + 0xdec) = *(undefined8 *)(lVar6 + 0xe2c);
      *(undefined8 *)(lVar6 + 0xdf4) = *(undefined8 *)(lVar6 + 0xe34);
    }
    FUN_140067fa0(7,*(undefined4 *)(lVar6 + 0xccc));
    FUN_140067fa0(8,*(undefined4 *)(lVar6 + 0xcd0));
    FUN_140067f00(2,(undefined8 *)(lVar6 + 0xcc4),pauVar16,param_4);
    uVar15 = uVar15 | 3;
    uVar14 = param_5 | uVar14 | 4;
  }
  else {
    uVar14 = uVar14 | *(uint *)(lVar4 + 0x14) & 4 | param_5;
  }
  lVar7 = DAT_14014c000;
  lVar5 = *(longlong *)(DAT_14014c000 + 0x14c0);
  lVar17 = 0x280;
  lVar19 = 0x284;
  if ((*(longlong *)(lVar5 + 0x1c8) == 0) && (*(longlong *)(DAT_14014c000 + 9000) == 0)) {
    lVar11 = 0x280;
    lVar10 = 0x284;
  }
  else {
    lVar11 = 0x250;
    lVar10 = 0x254;
  }
  if ((uVar15 & 0x20) == 0) {
    fVar23 = *(float *)(lVar5 + lVar10) - *(float *)(lVar5 + 0x11c);
  }
  else {
    fVar23 = 0.0;
  }
  if ((uVar15 & 0x10) == 0) {
    fVar22 = *(float *)(lVar5 + lVar11) - *(float *)(lVar5 + 0x118);
  }
  else {
    fVar22 = 0.0;
  }
  fVar1 = *(float *)*param_3;
  fVar2 = *(float *)(*param_3 + 4);
  if (0.0 <= fVar1) {
    fVar21 = 0.0;
    fVar24 = 0.0;
    if (0.0 <= fVar2) goto LAB_1400572d2;
  }
  if ((*(longlong *)(lVar5 + 0x1c8) != 0) || (*(longlong *)(DAT_14014c000 + 9000) != 0)) {
    lVar17 = 0x250;
    lVar19 = 0x254;
  }
  fVar21 = *(float *)(lVar5 + lVar17) - *(float *)(lVar5 + 0x118);
  fVar24 = *(float *)(lVar5 + lVar19) - *(float *)(lVar5 + 0x11c);
LAB_1400572d2:
  if ((fVar1 != 0.0) && (fVar22 = fVar1, fVar1 < 0.0)) {
    fVar22 = 4.0;
    if (4.0 <= fVar21 + fVar1) {
      fVar22 = fVar21 + fVar1;
    }
  }
  if ((fVar2 != 0.0) && (fVar23 = fVar2, fVar2 < 0.0)) {
    fVar23 = 4.0;
    if (4.0 <= fVar24 + fVar2) {
      fVar23 = fVar24 + fVar2;
    }
  }
  if (((*(byte *)(lVar6 + 0x1f00) & 2) != 0) && ((*(byte *)(lVar6 + 0x1f08) & 1) != 0)) {
    fVar1 = *(float *)(lVar6 + 0x1f20);
    if (0.0 < fVar1) {
      fVar22 = fVar1;
    }
    uVar3 = uVar15 & 0xfffffffb;
    if (fVar1 <= 0.0) {
      uVar3 = uVar15;
    }
    uVar15 = uVar3;
    if (0.0 < *(float *)(lVar6 + 0x1f24)) {
      uVar15 = uVar15 & 0xfffffff7;
      fVar23 = *(float *)(lVar6 + 0x1f24);
    }
  }
  *(uint *)(DAT_14014c000 + 0x1f00) = *(uint *)(DAT_14014c000 + 0x1f00) | 2;
  *(float *)(lVar7 + 0x1f20) = fVar22;
  *(float *)(lVar7 + 0x1f24) = fVar23;
  *(undefined4 *)(lVar7 + 0x1f08) = 1;
  lVar5 = DAT_14014c000;
  uVar3 = *(uint *)(DAT_14014c000 + 0x1f00);
  if ((uVar3 >> 9 & 1) == 0) {
    *(undefined8 *)(DAT_14014c000 + 8000) = 0;
  }
  *(uint *)(lVar5 + 8000) = *(uint *)(lVar5 + 8000) | uVar15;
  *(uint *)(lVar5 + 0x1f00) = uVar3 | 0x200;
  *(uint *)(lVar5 + 0x1f44) = *(uint *)(lVar5 + 0x1f44) & ~uVar15;
  if (param_1 == 0) {
    FUN_14005e3d0((longlong *)local_res8,(longlong *)0x0,"%s/%08X",*(char **)(lVar4 + 8),
                  CONCAT44(uVar25,param_2));
  }
  else {
    FUN_14005e3d0((longlong *)local_res8,(longlong *)0x0,"%s/%s_%08X",*(char **)(lVar4 + 8),param_1)
    ;
  }
  uVar25 = *(undefined4 *)(lVar6 + 0xcb8);
  if ((uVar15 & 1) == 0) {
    *(undefined4 *)(lVar6 + 0xcb8) = 0;
  }
  uVar8 = FUN_140054980(local_res8[0],(undefined1 *)0x0,uVar14);
  *(undefined4 *)(lVar6 + 0xcb8) = uVar25;
  if ((char)uVar15 < '\0') {
    FUN_140067940(3);
    FUN_1400678c0(1);
  }
  lVar5 = *(longlong *)(lVar6 + 0x14c0);
  *(uint *)(lVar5 + 0x90) = param_2;
  if (*(short *)(lVar5 + 0xda) == 1) {
    *(undefined8 *)(lVar4 + 0x118) = *(undefined8 *)(lVar5 + 0x28);
  }
  pbVar12 = &DAT_1400f9dc1;
  uVar18 = (ulonglong)~param_2;
  puVar20 = &DAT_1400f8f20;
  bVar9 = 0x23;
  uVar13 = uVar18;
  do {
    if (((bVar9 == 0x23) && (*pbVar12 == 0x23)) && (pbVar12[1] == 0x23)) {
      pbVar12 = pbVar12 + 2;
      uVar14 = ~param_2;
    }
    else {
      uVar14 = (uint)(uVar13 >> 8) ^
               *(uint *)(&DAT_1400f8f20 + (uVar13 & 0xff ^ (ulonglong)bVar9) * 4);
    }
    uVar13 = (ulonglong)uVar14;
    bVar9 = *pbVar12;
    pbVar12 = pbVar12 + 1;
  } while (bVar9 != 0);
  if (*(uint *)(lVar6 + 0x1540) == ~uVar14) {
    FUN_14006bc20(0,0,uVar18,0x1400f8f20);
  }
  if (((*(uint *)(lVar6 + 0x2044) == param_2) && ((uVar15 >> 8 & 1) == 0)) &&
     ((*(short *)(lVar5 + 0x174) != 0 || (*(char *)(lVar5 + 0x17a) != '\0')))) {
    FUN_14005cf50(lVar5,0,uVar18,(ulonglong)puVar20);
    FUN_140061520(lVar5,'\0');
    FUN_14006bc20(~uVar14,lVar5,uVar18,(ulonglong)puVar20);
    *(undefined4 *)(lVar6 + 0x1564) = *(undefined4 *)(lVar6 + 0x2080);
  }
  return uVar8;
}


