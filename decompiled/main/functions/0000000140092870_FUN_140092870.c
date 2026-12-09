// FUN_140092870 @ 140092870  size=0x31b

void FUN_140092870(longlong param_1)

{
  uint uVar1;
  byte *pbVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  int *piVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char local_res8 [8];
  char local_res10 [24];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  
  lVar6 = DAT_14014c000;
  if (*(short *)(param_1 + 0x78) == 0) {
    lVar11 = param_1 + 0x1a8;
  }
  else {
    lVar11 = *(longlong *)(param_1 + 0x1c8) + (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18;
  }
  lVar8 = 0xf4;
  if (*(short *)(param_1 + 0x226) < 1) {
    lVar8 = 0x114;
  }
  uVar16 = 0;
  fVar21 = (float)(int)(*(float *)(DAT_14014c000 + 0x11e0) * 4.0);
  fVar20 = *(float *)(param_1 + 0xe8) + *(float *)(param_1 + lVar8);
  fVar3 = *(float *)(lVar11 + 8);
  fVar17 = (fVar20 + *(float *)(lVar11 + 4)) - *(float *)(param_1 + 0xe8);
  fVar19 = *(float *)(param_1 + 0xfc);
  if (*(float *)(param_1 + 0xfc) <= fVar17) {
    fVar19 = fVar17;
  }
  if (0 < *(int *)(param_1 + 0x6c)) {
    do {
      if ((*(uint *)(*(longlong *)(param_1 + 0x48) + ((longlong)(int)uVar16 >> 5) * 4) >>
           (uVar16 & 0x1f) & 1) != 0) {
        lVar11 = *(longlong *)(param_1 + 0x18);
        sVar4 = *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)(int)uVar16 * 2);
        lVar8 = (longlong)sVar4 * 0x78;
        if ((*(uint *)(lVar8 + lVar11) & 0x40000020) == 0) {
          if ((*(uint *)(param_1 + 4) & 0x800) == 0) {
            local_9c = fVar19;
          }
          else {
            if (*(char *)(param_1 + 0x23b) == '\0') goto LAB_140092b33;
            local_9c = fVar20 + fVar3;
          }
          if ((*(char *)(lVar8 + 0x6d + lVar11) != '\0') || (*(short *)(param_1 + 0x210) == sVar4))
          {
            if (*(short *)(param_1 + 0x78) == 0) {
              piVar9 = (int *)(param_1 + 0x1a8);
            }
            else {
              piVar9 = (int *)(*(longlong *)(param_1 + 0x1c8) +
                              (longlong)(*(short *)(param_1 + 0x78) + -1) * 0x18);
            }
            local_a0 = *(float *)(lVar8 + 0xc + lVar11);
            iVar5 = *piVar9;
            local_a8 = local_a0 - fVar21;
            local_a0 = local_a0 + fVar21;
            local_a4 = fVar20;
            FUN_1400602f0(&local_a8,(float *)(ulonglong)(sVar4 + iVar5 + 1),(float *)0x0,2);
            pcVar15 = local_res8;
            local_res10[0] = '\0';
            pcVar14 = local_res10;
            local_res8[0] = '\0';
            uVar1 = sVar4 + iVar5 + 1;
            uVar13 = (ulonglong)uVar1;
            cVar7 = FUN_140095f60(&local_a8,uVar1,pcVar14,pcVar15,0x40910);
            if (cVar7 != '\0') {
              uVar12 = 0;
              uVar10 = FUN_14005fc20(0);
              if ((char)uVar10 != '\0') {
                lVar11 = *(longlong *)(param_1 + 0x18);
                if (*(char *)(lVar8 + 0x6a + lVar11) != '\0') {
                  pbVar2 = (byte *)(lVar8 + 0x73 + lVar11);
                  *pbVar2 = *pbVar2 & 0xf;
                  pbVar2 = (byte *)(lVar8 + 0x73 + lVar11);
                  *pbVar2 = *pbVar2 | 0x10;
                  *(short *)(param_1 + 0x20c) = sVar4;
                }
                FUN_140058fc0(uVar12,uVar13,pcVar14,(ulonglong)pcVar15);
                local_res8[0] = '\0';
              }
            }
            if (local_res8[0] != '\0') {
              if (*(short *)(param_1 + 0x210) == -1) {
                if (*(short *)(param_1 + 0x21c) == -1) {
                  uVar18 = 0xff7fffff;
                }
                else {
                  uVar18 = *(undefined4 *)
                            (*(longlong *)(param_1 + 0x18) + 0xc +
                            (longlong)*(short *)(param_1 + 0x21c) * 0x78);
                }
                *(undefined4 *)(param_1 + 0xe0) = uVar18;
              }
              *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_1 + 0x78);
              *(short *)(param_1 + 0x20e) = sVar4;
            }
            if (((local_res10[0] != '\0') && (0.06 < *(float *)(lVar6 + 0x1534))) ||
               (local_res8[0] != '\0')) {
              *(short *)(param_1 + 0x208) = sVar4;
              FUN_14006c420(4);
            }
          }
        }
      }
LAB_140092b33:
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < *(int *)(param_1 + 0x6c));
  }
  return;
}


