// FUN_14008bf70 @ 14008bf70  size=0x21c

void FUN_14008bf70(int *param_1,int param_2,int param_3,longlong param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 in_XMM2 [16];
  ulonglong uVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  iVar2 = 0;
  uVar1 = param_5 - 1;
  if (0 < (int)uVar1) {
    iVar3 = iVar2;
    if ((7 < uVar1) && (1 < DAT_14013bdd8)) {
      uVar4 = uVar1 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      do {
        auVar6._4_4_ = iVar3 + 2;
        auVar6._0_4_ = iVar3 + 1;
        lVar5 = (longlong)iVar3;
        auVar6._8_8_ = 0;
        auVar6 = pmovsxdq(in_XMM2,auVar6);
        uVar13 = auVar6._8_8_ * 0x10 + param_4;
        *(longlong *)(param_4 + 8 + lVar5 * 0x10) = auVar6._0_8_ * 0x10 + param_4;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar13;
        *(ulonglong *)(param_4 + 0x18 + lVar5 * 0x10) = uVar13;
        auVar7._4_4_ = iVar3 + 4;
        auVar7._0_4_ = iVar3 + 3;
        auVar7._8_8_ = 0;
        auVar6 = pmovsxdq(auVar10,auVar7);
        uVar13 = auVar6._8_8_ * 0x10 + param_4;
        *(longlong *)(param_4 + 0x28 + lVar5 * 0x10) = auVar6._0_8_ * 0x10 + param_4;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar13;
        *(ulonglong *)(param_4 + 0x38 + lVar5 * 0x10) = uVar13;
        iVar2 = iVar3 + 8;
        auVar8._4_4_ = iVar3 + 6;
        auVar8._0_4_ = iVar3 + 5;
        auVar8._8_8_ = 0;
        auVar6 = pmovsxdq(auVar11,auVar8);
        uVar13 = auVar6._8_8_ * 0x10 + param_4;
        *(longlong *)(param_4 + 0x48 + lVar5 * 0x10) = auVar6._0_8_ * 0x10 + param_4;
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar13;
        *(ulonglong *)(param_4 + 0x58 + lVar5 * 0x10) = uVar13;
        auVar9._4_4_ = iVar3 + 8;
        auVar9._0_4_ = iVar3 + 7;
        auVar9._8_8_ = 0;
        auVar6 = pmovsxdq(auVar12,auVar9);
        uVar13 = auVar6._8_8_ * 0x10 + param_4;
        *(longlong *)(param_4 + 0x68 + lVar5 * 0x10) = auVar6._0_8_ * 0x10 + param_4;
        in_XMM2._8_8_ = 0;
        in_XMM2._0_8_ = uVar13;
        *(ulonglong *)(param_4 + 0x78 + lVar5 * 0x10) = uVar13;
        iVar3 = iVar2;
      } while (iVar2 < (int)(uVar1 - uVar4));
      if ((int)uVar1 <= iVar2) goto LAB_14008c131;
    }
    do {
      iVar2 = iVar3 + 1;
      *(longlong *)(param_4 + 8 + (longlong)iVar3 * 0x10) = (longlong)iVar2 * 0x10 + param_4;
      iVar3 = iVar2;
    } while (iVar2 < (int)uVar1);
  }
LAB_14008c131:
  *(undefined8 *)(param_4 + 8 + (longlong)iVar2 * 0x10) = 0;
  param_1[2] = (param_5 + -1 + param_2) / param_5;
  *(int **)(param_1 + 0xc) = param_1 + 0xe;
  param_1[0xe] = param_2;
  param_1[3] = 1;
  param_1[4] = 0;
  *(longlong *)(param_1 + 8) = param_4;
  *(int **)(param_1 + 6) = param_1 + 10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[5] = param_5;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0x40000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}


