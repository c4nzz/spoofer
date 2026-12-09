// FUN_140066e90 @ 140066e90  size=0x211

ulonglong FUN_140066e90(uint param_1,byte param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong in_RAX;
  float *pfVar10;
  float *pfVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  float local_res18 [2];
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar8 = DAT_14014c000;
  uVar3 = *(uint *)(DAT_14014c000 + 0x1ff8);
  puVar1 = (uint *)(DAT_14014c000 + 0x1fe8);
  if (((char)param_2 < '\0') && ((int)uVar3 < (int)*puVar1)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar7 = *(undefined8 *)(DAT_14014c000 + 0x2030);
  uVar4 = *(undefined4 *)(DAT_14014c000 + 4);
  fStack_34 = 0.0;
  uStack_30 = 0;
  uVar5 = *(undefined4 *)
           (*(longlong *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x110) + -4 +
           (longlong)*(int *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x108) * 4);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  pfVar10 = FUN_140061260(local_res18,0x4000000);
  pfVar11 = (float *)(lVar8 + 0x110);
  fStack_34 = (float)*(undefined8 *)pfVar10;
  uStack_30 = (undefined4)((ulonglong)*(undefined8 *)pfVar10 >> 0x20);
  pfVar10 = pfVar11;
  if (pfVar11 == (float *)0x0) {
    pfVar10 = (float *)(DAT_14014c000 + 0x110);
  }
  if ((*pfVar10 < -256000.0) || (pfVar10[1] < -256000.0)) {
    pfVar11 = &fStack_34;
  }
  uStack_2c = (undefined4)*(undefined8 *)pfVar11;
  uStack_28 = (undefined4)((ulonglong)*(undefined8 *)pfVar11 >> 0x20);
  if ((*(byte *)(lVar8 + 0x28bc) & 8) != 0) {
    FUN_14005a440(0x1400fa7c0,(ulonglong)param_1,param_3,param_4);
  }
  uVar6 = *puVar1;
  if ((int)uVar6 < (int)(uVar3 + 1)) {
    uVar3 = *(uint *)(lVar8 + 0x1fec);
    if (uVar6 != uVar3) goto LAB_140067049;
    iVar14 = uVar6 + 1;
    if (uVar3 == 0) {
LAB_140067032:
      iVar9 = 8;
    }
    else {
      iVar9 = (int)uVar3 / 2 + uVar3;
    }
  }
  else {
    lVar13 = *(longlong *)(lVar8 + 0x1ff0);
    lVar12 = (longlong)(int)uVar3 * 0x38;
    if ((*(uint *)(lVar12 + lVar13) == param_1) &&
       ((iVar14 = *(int *)(lVar8 + 4) + -1, *(int *)(lVar12 + 0x1c + lVar13) == iVar14 ||
        ((param_2 & 0x20) != 0)))) {
      *(undefined4 *)(lVar12 + 0x1c + lVar13) = uVar4;
      return (ulonglong)(uint3)((uint)iVar14 >> 8) << 8;
    }
    FUN_140059330(uVar3,1,(ulonglong)uVar6,param_4);
    uVar3 = *(uint *)(lVar8 + 0x1fec);
    if (*puVar1 != uVar3) goto LAB_140067049;
    iVar14 = *puVar1 + 1;
    if (uVar3 == 0) goto LAB_140067032;
    iVar9 = (int)uVar3 / 2 + uVar3;
  }
  if (iVar14 < iVar9) {
    iVar14 = iVar9;
  }
  FUN_140072a80((int *)puVar1,iVar14);
LAB_140067049:
  lVar13 = (longlong)(int)*puVar1 * 0x38;
  lVar8 = *(longlong *)(lVar8 + 0x1ff0);
  *(ulonglong *)(lVar13 + lVar8) = (ulonglong)param_1;
  ((ulonglong *)(lVar13 + lVar8))[1] = 0;
  puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar8);
  *puVar2 = uVar7;
  puVar2[1] = CONCAT44(uVar4,0xffffffff);
  puVar2 = (undefined8 *)(lVar13 + 0x20 + lVar8);
  *puVar2 = CONCAT44(fStack_34,uVar5);
  puVar2[1] = CONCAT44(uStack_2c,uStack_30);
  *(ulonglong *)(lVar13 + 0x30 + lVar8) = CONCAT44(uStack_24,uStack_28);
  *puVar1 = *puVar1 + 1;
  return CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
}


