// FUN_140086e90 @ 140086e90  size=0x3ce

longlong FUN_140086e90(longlong param_1,int param_2,float param_3,longlong *param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  undefined2 uVar12;
  ulonglong uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  int local_res10 [2];
  uint local_res18;
  
  local_res10[0] = 0;
  iVar10 = 0;
  uVar7 = 0;
  if (0 < param_2) {
    do {
      iVar4 = iVar10 + 1;
      if (*(char *)(param_1 + 0xc + uVar7 * 0xe) != '\x01') {
        iVar4 = iVar10;
      }
      iVar10 = iVar4;
      uVar9 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar9;
    } while ((int)uVar9 < param_2);
  }
  *param_5 = iVar10;
  if (iVar10 != 0) {
    lVar5 = FUN_140061180((longlong)iVar10 << 2);
    *param_4 = lVar5;
    if (lVar5 != 0) {
      lVar5 = 0;
      lVar11 = 0;
      local_res18 = 0;
      do {
        if ((local_res18 == 1) && (lVar5 = FUN_140061180((longlong)local_res10[0] << 3), lVar5 == 0)
           ) {
          FUN_1400611d0(0);
          FUN_1400611d0(*param_4);
          *param_4 = 0;
          *param_5 = 0;
          return 0;
        }
        uVar7 = 0;
        local_res10[0] = 0;
        auVar15 = ZEXT816(0);
        fVar14 = 0.0;
        iVar10 = -1;
        if (0 < param_2) {
          do {
            lVar8 = uVar7 * 0xe;
            cVar1 = *(char *)(param_1 + 0xc + lVar8);
            if (cVar1 == '\x01') {
              if (-1 < iVar10) {
                *(int *)(*param_4 + (longlong)iVar10 * 4) = local_res10[0] - (int)lVar11;
              }
              lVar11 = (longlong)local_res10[0];
              iVar10 = iVar10 + 1;
              uVar3 = *(undefined4 *)(param_1 + lVar8);
              uVar12 = (undefined2)((uint)uVar3 >> 0x10);
              local_res10[0] = local_res10[0] + 1;
              fVar14 = (float)(int)((longlong)CONCAT26(uVar12,CONCAT24(uVar12,uVar3)) >> 0x30);
              uVar13 = CONCAT44(fVar14,(float)(int)(short)uVar3);
              auVar15._8_8_ = 0;
              auVar15._0_8_ = uVar13;
              if (lVar5 != 0) {
                *(ulonglong *)(lVar5 + lVar11 * 8) = uVar13;
              }
            }
            else if (cVar1 == '\x02') {
              lVar6 = (longlong)local_res10[0];
              uVar3 = *(undefined4 *)(param_1 + lVar8);
              uVar12 = (undefined2)((uint)uVar3 >> 0x10);
              local_res10[0] = local_res10[0] + 1;
              fVar14 = (float)(int)((longlong)CONCAT26(uVar12,CONCAT24(uVar12,uVar3)) >> 0x30);
              auVar15._0_8_ = CONCAT44(fVar14,(float)(int)(short)uVar3);
              auVar15._8_8_ = 0;
              if (lVar5 != 0) {
                *(ulonglong *)(lVar5 + lVar6 * 8) = auVar15._0_8_;
              }
            }
            else {
              if (cVar1 == '\x03') {
                FUN_14008bb00(lVar5,local_res10,auVar15._0_4_,fVar14,
                              (float)(int)*(short *)(param_1 + 4 + lVar8),
                              (float)(int)*(short *)(param_1 + 6 + lVar8),
                              (float)(int)*(short *)(param_1 + lVar8),
                              (float)(int)*(short *)(lVar8 + 2 + param_1),param_3 * param_3,0);
                sVar2 = *(short *)(param_1 + lVar8);
              }
              else {
                if (cVar1 != '\x04') goto LAB_1400871aa;
                FUN_14008b660(lVar5,local_res10,auVar15._0_4_,fVar14,
                              (float)(int)*(short *)(param_1 + 4 + lVar8),
                              (float)(int)*(short *)(param_1 + 6 + lVar8),
                              (float)(int)*(short *)(param_1 + 8 + lVar8),
                              (float)(int)*(short *)(param_1 + 10 + lVar8),
                              (float)(int)*(short *)(param_1 + lVar8),
                              (float)(int)*(short *)(lVar8 + 2 + param_1),param_3 * param_3,0);
                sVar2 = *(short *)(param_1 + lVar8);
              }
              auVar15 = ZEXT416((uint)(float)(int)sVar2);
              fVar14 = (float)(int)*(short *)(lVar8 + 2 + param_1);
            }
LAB_1400871aa:
            uVar9 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar9;
          } while ((int)uVar9 < param_2);
        }
        *(int *)(*param_4 + (longlong)iVar10 * 4) = local_res10[0] - (int)lVar11;
        local_res18 = local_res18 + 1;
        if (1 < local_res18) {
          return lVar5;
        }
      } while( true );
    }
    *param_5 = 0;
  }
  return 0;
}


