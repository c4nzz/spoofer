// FUN_140052db0 @ 140052db0  size=0x4fd

undefined1 (*) [32] FUN_140052db0(undefined1 (*param_1) [32],undefined8 param_2,byte *param_3)

{
  int *piVar1;
  undefined1 (*pauVar2) [32];
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  short sVar11;
  int iVar12;
  ulonglong uVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)param_1[2] = 0;
  *(undefined8 *)(param_1[2] + 8) = 0;
  *(undefined8 *)(param_1[2] + 0x10) = 0;
  *(undefined8 *)(param_1[2] + 0x18) = 0;
  *(undefined8 *)(param_1[4] + 0x18) = 0;
  *(undefined8 *)param_1[5] = 0;
  *(undefined8 *)(param_1[5] + 8) = 0;
  *(undefined8 *)(param_1[5] + 0x10) = 0;
  *(undefined8 *)(param_1[5] + 0x18) = 0;
  *(undefined8 *)param_1[6] = 0;
  *(undefined8 *)(param_1[7] + 0x14) = 0;
  *(undefined8 *)(param_1[7] + 0x1c) = 0;
  *(undefined8 *)(param_1[8] + 8) = 0;
  *(undefined8 *)(param_1[8] + 0x10) = 0;
  *(undefined8 *)(param_1[8] + 0x18) = 0;
  *(undefined8 *)param_1[9] = 0;
  *(undefined8 *)(param_1[9] + 8) = 0;
  *(undefined8 *)(param_1[9] + 0x10) = 0;
  *(undefined8 *)(param_1[9] + 0x18) = 0;
  *(undefined8 *)param_1[10] = 0;
  *(undefined8 *)(param_1[10] + 8) = 0;
  *(undefined8 *)(param_1[10] + 0x1c) = 0;
  *(undefined8 *)(param_1[0xb] + 4) = 0;
  *(undefined4 *)(param_1[0xb] + 0xc) = 0;
  *(undefined8 *)(param_1[0xb] + 0x1c) = 0;
  *(undefined8 *)(param_1[0xc] + 4) = 0;
  *(undefined8 *)(param_1[0xc] + 0xc) = 0;
  *(undefined8 *)(param_1[0xc] + 0x10) = 0;
  *(undefined8 *)(param_1[0xc] + 0x18) = 0;
  *(undefined8 *)(param_1[0xd] + 0x10) = 0;
  *(undefined8 *)(param_1[0xd] + 0x18) = 0;
  *(undefined8 *)(param_1[0xf] + 0x18) = 0;
  *(undefined8 *)param_1[0x10] = 0;
  *(undefined8 *)(param_1[0x10] + 8) = 0;
  *(undefined8 *)(param_1[0x10] + 0x10) = 0;
  *(undefined8 *)(param_1[0x10] + 0x18) = 0;
  *(undefined8 *)param_1[0x11] = 0;
  *(undefined8 *)(param_1[0x11] + 8) = 0;
  *(undefined8 *)(param_1[0x11] + 0x10) = 0;
  *(undefined8 *)(param_1[0x11] + 0x18) = 0;
  *(undefined8 *)param_1[0x12] = 0;
  *(undefined8 *)(param_1[0x12] + 8) = 0;
  *(undefined8 *)(param_1[0x12] + 0x10) = 0;
  *(undefined8 *)(param_1[0x12] + 0x18) = 0;
  *(undefined8 *)param_1[0x13] = 0;
  *(undefined8 *)(param_1[0x13] + 8) = 0;
  *(undefined8 *)(param_1[0x13] + 0x10) = 0;
  *(undefined8 *)(param_1[0x13] + 0x18) = 0;
  *(undefined8 *)param_1[0x14] = 0;
  *(undefined8 *)(param_1[0x14] + 8) = 0;
  *(undefined8 *)(param_1[0x14] + 0x18) = 0;
  *(undefined8 *)param_1[0x15] = 0;
  *(undefined8 *)(param_1[0x15] + 8) = 0;
  *(undefined8 *)(param_1[0x15] + 0x10) = 0;
  pauVar2 = (undefined1 (*) [32])(param_1[0x16] + 0x10);
  FUN_1400731b0(pauVar2,0);
  *(undefined8 *)(param_1[0x20] + 0x10) = 0;
  *(undefined8 *)(param_1[0x20] + 0x18) = 0;
  *(undefined8 *)param_1[0x21] = 0;
  *(undefined8 *)(param_1[0x21] + 8) = 0;
  *(undefined8 *)(param_1[0x21] + 0x10) = 0;
  *(undefined8 *)(param_1[0x21] + 0x18) = 0;
  FUN_1400da1f0(param_1,0,0x450);
  *(undefined8 *)*param_1 = param_2;
  sVar8 = strlen((char *)param_3);
  uVar13 = sVar8 + 1;
  puVar9 = (undefined8 *)(*(code *)PTR__malloc_base_14013bc40)(uVar13,DAT_14014c010);
  if (DAT_14014c000 != 0) {
    FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar9,uVar13);
  }
  uVar10 = FUN_1400d9b40(puVar9,(undefined8 *)param_3,uVar13);
  *(undefined8 *)(*param_1 + 8) = uVar10;
  sVar8 = strlen((char *)param_3);
  *(int *)(param_1[4] + 8) = (int)sVar8 + 1;
  uVar13 = 0xffffffff;
  uVar7 = 0xffffffff;
  bVar3 = *param_3;
  while (bVar3 != 0) {
    pbVar16 = param_3 + 1;
    if (((bVar3 == 0x23) && (*pbVar16 == 0x23)) && (param_3[2] == 0x23)) {
      uVar13 = 0xffffffff;
      pbVar16 = param_3 + 3;
    }
    else {
      uVar13 = (ulonglong)
               ((uint)(uVar13 >> 8) ^
               *(uint *)(&DAT_1400f8f20 + (uVar13 & 0xff ^ (ulonglong)bVar3) * 4));
    }
    uVar7 = (uint)uVar13;
    param_3 = pbVar16;
    bVar3 = *pbVar16;
  }
  *(uint *)(*param_1 + 0x10) = ~uVar7;
  iVar12 = *(int *)(param_1[8] + 0xc);
  if (*(int *)(param_1[8] + 8) == iVar12) {
    iVar15 = *(int *)(param_1[8] + 8) + 1;
    if (iVar12 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar12 / 2 + iVar12;
    }
    if (iVar15 < iVar6) {
      iVar15 = iVar6;
    }
    if (iVar12 < iVar15) {
      puVar9 = (undefined8 *)
               (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar15 * 4,DAT_14014c010);
      if (DAT_14014c000 != 0) {
        FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar9,
                      (longlong)iVar15 * 4);
      }
      if (*(undefined8 **)(param_1[8] + 0x10) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar9,*(undefined8 **)(param_1[8] + 0x10),
                      (longlong)*(int *)(param_1[8] + 8) << 2);
        lVar5 = DAT_14014c000;
        lVar4 = *(longlong *)(param_1[8] + 0x10);
        if ((lVar4 != 0) && (DAT_14014c000 != 0)) {
          piVar1 = (int *)(DAT_14014c000 + 4);
          piVar14 = (int *)(DAT_14014c000 + 0x2988 +
                           (longlong)*(short *)(DAT_14014c000 + 0x2984) * 8);
          if (*piVar14 != *piVar1) {
            iVar12 = *(short *)(DAT_14014c000 + 0x2984) + 1;
            sVar11 = (short)iVar12 + (short)(iVar12 / 6) * -6;
            *(short *)(DAT_14014c000 + 0x2984) = sVar11;
            piVar14 = (int *)(lVar5 + 0x2988 + (longlong)sVar11 * 8);
            *piVar14 = *piVar1;
            *(undefined4 *)(lVar5 + 0x298c + (longlong)sVar11 * 8) = 0;
          }
          *(short *)((longlong)piVar14 + 6) = *(short *)((longlong)piVar14 + 6) + 1;
          *(int *)(lVar5 + 0x2980) = *(int *)(lVar5 + 0x2980) + 1;
        }
        (*(code *)PTR_thunk_FUN_1400c5f70_14013bc48)(lVar4,DAT_14014c010);
      }
      *(undefined8 **)(param_1[8] + 0x10) = puVar9;
      *(int *)(param_1[8] + 0xc) = iVar15;
    }
  }
  *(undefined4 *)(*(longlong *)(param_1[8] + 0x10) + (longlong)*(int *)(param_1[8] + 8) * 4) =
       *(undefined4 *)(*param_1 + 0x10);
  iVar12 = *(int *)(param_1[8] + 8);
  *(int *)(param_1[8] + 8) = iVar12 + 1;
  uVar7 = FUN_14005e740((byte *)"#MOVE",0,
                        *(uint *)(*(longlong *)(param_1[8] + 0x10) + (longlong)iVar12 * 4));
  if (*(uint *)(*(longlong *)*param_1 + 0x1524) == uVar7) {
    FUN_140059f50(uVar7,0xb,"#MOVE",0);
  }
  *(uint *)(param_1[4] + 0xc) = uVar7;
  *(undefined4 *)(param_1[5] + 8) = 0x7f7fffff;
  *(undefined4 *)(param_1[5] + 0xc) = 0x7f7fffff;
  *(undefined4 *)(param_1[5] + 0x10) = 0x3f000000;
  *(undefined4 *)(param_1[5] + 0x14) = 0x3f000000;
  *(undefined4 *)(param_1[7] + 4) = 0xffffffff;
  *(undefined2 *)(param_1[7] + 8) = 0xffff;
  *(undefined2 *)(param_1[7] + 0x12) = 0;
  param_1[7][0x11] = 0;
  *(undefined4 *)(param_1[7] + 0x14) = 0x7f7fffff;
  *(undefined4 *)(param_1[7] + 0x18) = 0x7f7fffff;
  *(undefined4 *)(param_1[7] + 0x1c) = 0x7f7fffff;
  *(undefined4 *)param_1[8] = 0x7f7fffff;
  *(undefined4 *)(param_1[0x14] + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1[0x14] + 0x14) = 0xbf800000;
  *(undefined8 *)(param_1[0x15] + 0x1c) = 0x3f800000;
  *(undefined4 *)(param_1[0x15] + 0x18) = 0x3f800000;
  *(undefined4 *)(param_1[0x16] + 4) = 0xffffffff;
  *(undefined1 (**) [32])(param_1[0x16] + 8) = pauVar2;
  *(undefined8 *)param_1[0x1e] = *(undefined8 *)(*param_1 + 8);
  FUN_140086060((longlong)pauVar2,*(longlong *)*param_1 + 0x11e8);
  *(undefined4 *)(param_1[0x21] + 0x10) = 0x7f7fffff;
  *(undefined4 *)(param_1[0x21] + 0x14) = 0x7f7fffff;
  *(undefined4 *)(param_1[0x21] + 0x18) = 0x7f7fffff;
  *(undefined4 *)(param_1[0x21] + 0x1c) = 0x7f7fffff;
  return param_1;
}


