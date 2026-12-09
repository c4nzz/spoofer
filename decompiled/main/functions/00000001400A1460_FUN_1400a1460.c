// FUN_1400a1460 @ 1400a1460  size=0x2be

void FUN_1400a1460(void)

{
  float fVar1;
  float fVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  
  lVar8 = DAT_14014c000;
  lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
  FUN_14006dd00(0.0);
  uVar11 = *(int *)(lVar4 + 0x1a0) - 1;
  uVar12 = 1 << ((byte)uVar11 & 0x1f);
  *(uint *)(lVar4 + 0x1a0) = uVar11;
  if (0x1f < uVar11) {
    uVar12 = 0;
  }
  if ((*(uint *)(lVar4 + 0x1a4) & uVar12) == 0) goto LAB_1400a170f;
  lVar9 = (longlong)*(int *)(lVar8 + 0x2008);
  lVar5 = *(longlong *)(lVar8 + 0x2010);
  if (((((*(uint *)(lVar5 + -0x24 + lVar9 * 0x28) & 0x20000) != 0) &&
       (*(char *)(lVar8 + 0x202b) != '\0')) && (*(int *)(lVar8 + 0x20e0) == 0)) &&
     ((*(longlong *)(lVar8 + 0x2030) == lVar4 && (lVar10 = FUN_140061a70(), (char)lVar10 != '\0'))))
  {
    FUN_140061c00((longlong *)(lVar8 + 0x2118),(undefined4 *)(lVar5 + -0x28 + lVar9 * 0x28));
  }
  lVar10 = DAT_14014c000;
  fVar1 = *(float *)(lVar5 + -0xc + lVar9 * 0x28);
  if ((fVar1 != 3.4028235e+38) && (*(float *)(lVar4 + 0x26c) <= *(float *)(lVar4 + 0x11c))) {
    fVar13 = *(float *)(lVar5 + -8 + lVar9 * 0x28);
    fVar15 = *(float *)(lVar5 + -0x10 + lVar9 * 0x28);
    lVar6 = *(longlong *)(DAT_14014c000 + 0x14c0);
    if (fVar15 <= *(float *)(lVar6 + 0x26c)) {
      fVar15 = *(float *)(lVar6 + 0x26c);
    }
    if ((*(uint *)(lVar5 + -0x24 + lVar9 * 0x28) & 0x80000) == 0) {
LAB_1400a15e5:
      fVar14 = fVar13;
    }
    else {
      fVar14 = *(float *)(lVar6 + 0x11c);
      if (*(longlong *)(DAT_14014c000 + 9000) != 0) {
        fVar2 = *(float *)(*(longlong *)(DAT_14014c000 + 9000) + 0x80);
        if (fVar2 <= fVar14) {
          fVar2 = fVar14;
        }
        fVar14 = fVar2;
      }
      fVar14 = (float)(int)((fVar14 - *(float *)(DAT_14014c000 + 0xcd8)) -
                           *(float *)(DAT_14014c000 + 0x11d0) * 0.5);
      if (fVar14 <= *(float *)(DAT_14014c000 + 0xcd8) + *(float *)(DAT_14014c000 + 0xd50) + fVar13)
      goto LAB_1400a15e5;
    }
    if (*(float *)(lVar6 + 0x274) <= fVar14) {
      fVar14 = *(float *)(lVar6 + 0x274);
    }
    if (fVar15 < fVar14) {
      fVar13 = *(float *)(DAT_14014c000 + 0xd4c) * 0.5;
      sVar3 = *(short *)(lVar5 + -4 + lVar9 * 0x28);
      fVar13 = (float)(int)(fVar1 - fVar13) + fVar13;
      if (sVar3 != -1) {
        FUN_140090c00((int)sVar3);
      }
      piVar7 = *(int **)(lVar6 + 0x2c8);
      fVar1 = *(float *)(lVar10 + 0xd4c);
      uVar11 = FUN_14005d290(0x35,1.0);
      local_res8 = fVar13;
      local_resc = fVar14;
      local_res10 = fVar13;
      local_res14 = fVar15;
      FUN_140076120(piVar7,&local_res10,&local_res8,(ulonglong)uVar11,fVar1,0);
      if (*(short *)(lVar5 + -4 + lVar9 * 0x28) != -1) {
        FUN_140090a70();
      }
    }
  }
  *(int *)(lVar8 + 0x2008) = *(int *)(lVar8 + 0x2008) + -1;
  *(ulonglong *)(lVar4 + 0x1a4) =
       CONCAT44((uint)((ulonglong)*(undefined8 *)(lVar4 + 0x1a4) >> 0x20) & ~uVar12,
                (uint)*(undefined8 *)(lVar4 + 0x1a4) & ~uVar12);
LAB_1400a170f:
  FUN_140067800();
  return;
}


