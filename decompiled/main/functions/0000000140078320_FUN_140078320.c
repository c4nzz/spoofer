// FUN_140078320 @ 140078320  size=0x2a0

uint * FUN_140078320(longlong param_1,int *param_2,longlong param_3,undefined8 *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = param_2[0xc];
  iVar3 = param_2[0xd];
  if (iVar2 == iVar3) {
    if (iVar3 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar3 / 2 + iVar3;
    }
    iVar9 = iVar2 + 1;
    if (iVar2 + 1 < iVar5) {
      iVar9 = iVar5;
    }
    if (iVar3 < iVar9) {
      puVar7 = (undefined8 *)FUN_140061180((longlong)iVar9 * 0x2c);
      if (*(undefined8 **)(param_2 + 0xe) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar7,*(undefined8 **)(param_2 + 0xe),(longlong)param_2[0xc] * 0x2c);
        FUN_1400611d0(*(longlong *)(param_2 + 0xe));
      }
      *(undefined8 **)(param_2 + 0xe) = puVar7;
      param_2[0xd] = iVar9;
    }
  }
  uVar4 = param_4[1];
  lVar8 = (longlong)param_2[0xc] * 0x2c;
  lVar11 = *(longlong *)(param_2 + 0xe);
  *(undefined8 *)(lVar8 + lVar11) = *param_4;
  ((undefined8 *)(lVar8 + lVar11))[1] = uVar4;
  uVar4 = param_4[3];
  puVar7 = (undefined8 *)(lVar8 + 0x10 + lVar11);
  *puVar7 = param_4[2];
  puVar7[1] = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_4 + 0x24);
  puVar7 = (undefined8 *)(lVar8 + 0x1c + lVar11);
  *puVar7 = *(undefined8 *)((longlong)param_4 + 0x1c);
  puVar7[1] = uVar4;
  param_2[0xc] = param_2[0xc] + 1;
  puVar10 = (uint *)((longlong)iVar2 * 0x2c + *(longlong *)(param_2 + 0xe));
  if (puVar10[10] != 0xffffffff) {
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x68);
    lVar8 = (longlong)
            (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0xa0) + 0x78) +
                     (ulonglong)(puVar10[10] & 0x7ffff) * 4) << 0xc) >> 0xc;
    puVar10[6] = (uint)((float)*(ushort *)(lVar11 + lVar8 * 8) * *(float *)(param_1 + 0x54));
    puVar10[7] = (uint)((float)*(ushort *)(lVar11 + 2 + lVar8 * 8) * *(float *)(param_1 + 0x58));
    puVar10[8] = (uint)((float)((uint)*(ushort *)(lVar11 + 4 + lVar8 * 8) +
                               (uint)*(ushort *)(lVar11 + lVar8 * 8)) * *(float *)(param_1 + 0x54));
    puVar10[9] = (uint)((float)((uint)*(ushort *)(lVar11 + 6 + lVar8 * 8) +
                               (uint)*(ushort *)(lVar11 + 2 + lVar8 * 8)) *
                       *(float *)(param_1 + 0x58));
    uVar6 = param_2[0x13];
    param_2[0x13] =
         ((uint)*(ushort *)(lVar11 + 6 + lVar8 * 8) * (uint)*(ushort *)(lVar11 + 4 + lVar8 * 8) +
          uVar6 ^ uVar6) & 0x3ffffff ^ uVar6;
  }
  if (param_3 != 0) {
    fVar13 = *(float *)(**(longlong **)(*(longlong *)(param_2 + 0x16) + 0x28) + 0x3c);
    if (fVar13 == 0.0) {
      fVar13 = 1.0;
    }
    else {
      fVar13 = (float)param_2[5] / fVar13;
    }
    fVar1 = (float)puVar10[1];
    fVar12 = fVar13 * *(float *)(param_3 + 0x58);
    if ((fVar12 <= fVar1) && (fVar12 = fVar13 * *(float *)(param_3 + 0x5c), fVar1 <= fVar12)) {
      fVar12 = fVar1;
    }
    if (fVar12 != fVar1) {
      fVar13 = (fVar12 - fVar1) * 0.5;
      if (*(char *)(param_3 + 0x36) != '\0') {
        fVar13 = (float)(int)fVar13;
      }
      puVar10[2] = (uint)(fVar13 + (float)puVar10[2]);
      puVar10[4] = (uint)(fVar13 + (float)puVar10[4]);
    }
    if (*(char *)(param_3 + 0x36) != '\0') {
      fVar12 = (float)(int)(fVar12 + 0.5);
    }
    puVar10[1] = (uint)(fVar12 + *(float *)(param_3 + 0x60));
  }
  if ((*puVar10 & 1) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x38) + 0x5e) = 1;
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  uVar6 = *puVar10 >> 6;
  FUN_14007ca80(param_2,uVar6 + 1);
  *(uint *)(*(longlong *)(param_2 + 2) + (ulonglong)uVar6 * 4) = puVar10[1];
  *(short *)(*(longlong *)(param_2 + 10) + (ulonglong)uVar6 * 2) = (short)iVar2;
  lVar11 = (longlong)((int)uVar6 >> 0xd) >> 3;
  *(byte *)(lVar11 + 0x34 + *(longlong *)(param_2 + 0x16)) =
       *(byte *)(lVar11 + 0x34 + *(longlong *)(param_2 + 0x16)) |
       (byte)(1 << ((int)uVar6 >> 0xd & 7U));
  return puVar10;
}


