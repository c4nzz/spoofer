// FUN_1400a06d0 @ 1400a06d0  size=0x281

longlong FUN_1400a06d0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  lVar6 = DAT_14014c000;
  lVar5 = *(longlong *)(DAT_14014c000 + 0x14c0);
  fVar17 = *(float *)(DAT_14014c000 + 0x11d0) - 2.0;
  uVar3 = *(undefined8 *)(lVar5 + 0x118);
  fVar16 = *(float *)(DAT_14014c000 + 0xcc8) + *(float *)(DAT_14014c000 + 0xcc8) +
           *(float *)(DAT_14014c000 + 0x11d0);
  local_c8 = *(undefined4 *)(DAT_14014c000 + 0xdbc);
  uStack_c4 = *(undefined4 *)(DAT_14014c000 + 0xdc0);
  uStack_c0 = *(undefined4 *)(DAT_14014c000 + 0xdc4);
  fStack_bc = *(float *)(DAT_14014c000 + 0xdc8) * 0.5;
  FUN_140067dd0(0,(undefined8 *)&local_c8);
  local_b8 = 0;
  uStack_b0 = 0;
  FUN_140067dd0(0x16,&local_b8);
  FUN_140067d30(10,'\x01');
  uVar1 = *(undefined4 *)(lVar6 + 0xa4);
  uVar2 = *(undefined4 *)(lVar6 + 0xa8);
  *(undefined4 *)(lVar6 + 0xa4) = 0x3e800000;
  *(undefined4 *)(lVar6 + 0xa8) = 0x3e4ccccd;
  fVar14 = *(float *)(param_1 + 0x40) - (fVar17 + fVar17);
  fVar15 = *(float *)(param_1 + 0x38);
  if (*(float *)(param_1 + 0x38) <= fVar14) {
    fVar15 = fVar14;
  }
  *(undefined4 *)(lVar5 + 0x11c) = *(undefined4 *)(param_1 + 0x3c);
  *(float *)(lVar5 + 0x118) = fVar15;
  uVar8 = FUN_140094660(&DAT_140102a98,0,CONCAT44(fVar16,fVar17),0x10);
  *(undefined4 *)(lVar5 + 0x11c) = *(undefined4 *)(param_1 + 0x3c);
  *(float *)(lVar5 + 0x118) = fVar15 + fVar17;
  uVar9 = FUN_140094660(&DAT_140102a9c,1,CONCAT44(fVar16,fVar17),0x10);
  iVar11 = 1;
  if ((char)uVar9 == '\0') {
    iVar11 = (byte)((byte)uVar8 ^ 1) - 1;
  }
  FUN_140067830();
  FUN_1400678c0(2);
  lVar13 = 0;
  *(undefined4 *)(lVar6 + 0xa8) = uVar2;
  *(undefined4 *)(lVar6 + 0xa4) = uVar1;
  if ((iVar11 != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    iVar4 = *(int *)(param_1 + 8);
    uVar10 = 0;
    if (0 < iVar4) {
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x10) + (ulonglong)uVar10 * 0x2c) ==
            *(int *)(param_1 + 0x20)) {
          uVar12 = uVar10 + iVar11;
          goto LAB_1400a08c0;
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar4);
    }
  }
  goto LAB_1400a08f3;
LAB_1400a08c0:
  do {
    if (((int)uVar12 < 0) || (uVar7 = uVar12, iVar4 <= (int)uVar12)) {
      uVar7 = uVar10;
    }
    lVar13 = (longlong)(int)uVar7 * 0x2c + *(longlong *)(param_1 + 0x10);
    if ((*(uint *)(lVar13 + 4) & 0x200000) != 0) {
      uVar10 = uVar10 + iVar11;
      uVar12 = uVar12 + iVar11;
      if ((-1 < (int)uVar12) && ((int)uVar12 < iVar4)) goto LAB_1400a08c0;
    }
  } while (lVar13 == 0);
LAB_1400a08f3:
  *(undefined8 *)(lVar5 + 0x118) = uVar3;
  *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) - (fVar17 + fVar17 + 1.0);
  return lVar13;
}


