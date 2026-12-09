// FUN_14008cc60 @ 14008cc60  size=0x4b5

void FUN_14008cc60(void)

{
  uint uVar1;
  longlong lVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char local_res8 [8];
  char local_res10 [8];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  
  lVar11 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar2 = *(longlong *)(lVar11 + 0x14c0);
  piVar3 = *(int **)(lVar2 + 0x1c8);
  FUN_140067870();
  if (1 < piVar3[4]) {
    FUN_140067660();
    FUN_14007eda0(piVar3 + 0x1c,*(uint **)(lVar2 + 0x2c8));
  }
  fVar16 = (float)piVar3[8];
  if ((float)piVar3[8] <= *(float *)(lVar2 + 0x11c)) {
    fVar16 = *(float *)(lVar2 + 0x11c);
  }
  uVar1 = piVar3[1];
  piVar3[8] = (int)fVar16;
  *(float *)(lVar2 + 0x11c) = fVar16;
  if ((uVar1 & 0x10) == 0) {
    *(int *)(lVar2 + 0x130) = piVar3[10];
  }
  cVar7 = '\0';
  if (((uVar1 & 1) == 0) && (*(char *)(lVar2 + 0xd1) == '\0')) {
    iVar14 = 1;
    if (1 < piVar3[4]) {
      if (*(float *)(lVar2 + 0x274) <= fVar16) {
        fVar16 = *(float *)(lVar2 + 0x274);
      }
      iVar12 = -1;
      fVar15 = (float)piVar3[9];
      if ((float)piVar3[9] <= *(float *)(lVar2 + 0x26c)) {
        fVar15 = *(float *)(lVar2 + 0x26c);
      }
      do {
        lVar4 = *(longlong *)(piVar3 + 0x1a);
        lVar5 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x1c8);
        if (lVar5 == 0) {
          fVar17 = 0.0;
        }
        else {
          if (iVar14 < 0) {
            iVar8 = *(int *)(lVar5 + 0xc);
          }
          else {
            iVar8 = iVar14;
          }
          fVar17 = (*(float *)(lVar5 + 0x18) - *(float *)(lVar5 + 0x14)) *
                   *(float *)(*(longlong *)(lVar5 + 0x68) + (longlong)iVar8 * 0x1c) +
                   *(float *)(lVar5 + 0x14);
        }
        fVar17 = fVar17 + *(float *)(lVar2 + 0x28);
        iVar8 = *piVar3;
        local_b0 = (float)(int)(*(float *)(lVar11 + 0x11e0) * 4.0);
        local_b8 = fVar17 - local_b0;
        local_b0 = local_b0 + fVar17;
        local_b4 = fVar15;
        local_ac = fVar16;
        uVar10 = FUN_1400602f0(&local_b8,(float *)(ulonglong)(uint)(iVar8 + iVar14),(float *)0x0,2);
        if ((char)uVar10 != '\0') {
          local_res10[0] = '\0';
          local_res8[0] = '\0';
          iVar13 = iVar12;
          if ((uVar1 & 2) == 0) {
            FUN_140095f60(&local_b8,iVar8 + iVar14,local_res10,local_res8,0);
            if (((local_res10[0] != '\0') || (local_res8[0] != '\0')) &&
               (FUN_14006c420(4), local_res8[0] != '\0')) {
              iVar13 = iVar14;
              if ((*(byte *)(lVar4 + 8 + (longlong)iVar14 * 0x1c) & 2) != 0) {
                iVar13 = iVar12;
              }
              goto LAB_14008cec0;
            }
LAB_14008cecc:
            iVar12 = (local_res10[0] != '\0') + 0x1c;
          }
          else {
LAB_14008cec0:
            if (local_res8[0] == '\0') goto LAB_14008cecc;
            iVar12 = 0x1e;
          }
          uVar9 = FUN_14005d290(iVar12,1.0);
          FUN_140076430(*(int **)(lVar2 + 0x2c8),(float)(int)fVar17,fVar15 + 1.0,fVar16,uVar9,1.0,0)
          ;
          iVar12 = iVar13;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < piVar3[4]);
      if (iVar12 == -1) {
        cVar7 = '\0';
      }
      else {
        if ((*(char *)((longlong)piVar3 + 9) == '\0') && (iVar14 = 0, 0 < piVar3[4] + 1)) {
          do {
            lVar11 = (longlong)iVar14;
            iVar14 = iVar14 + 1;
            *(undefined4 *)(*(longlong *)(piVar3 + 0x1a) + 4 + lVar11 * 0x1c) =
                 *(undefined4 *)(*(longlong *)(piVar3 + 0x1a) + lVar11 * 0x1c);
          } while (iVar14 < piVar3[4] + 1);
        }
        *(undefined1 *)((longlong)piVar3 + 9) = 1;
        local_res8[0] = '\x01';
        lVar11 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x1c8);
        fVar16 = ((*(float *)(DAT_14014c000 + 0x110) - *(float *)(DAT_14014c000 + 0x155c)) +
                 (float)(int)(*(float *)(DAT_14014c000 + 0x11e0) * 4.0)) -
                 *(float *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x28);
        if (lVar11 == 0) {
          fVar15 = 0.0;
        }
        else {
          iVar14 = iVar12 + -1;
          if (iVar14 < 0) {
            iVar14 = *(int *)(lVar11 + 0xc);
          }
          fVar15 = (*(float *)(lVar11 + 0x18) - *(float *)(lVar11 + 0x14)) *
                   *(float *)((longlong)iVar14 * 0x1c + *(longlong *)(lVar11 + 0x68)) +
                   *(float *)(lVar11 + 0x14);
        }
        fVar15 = *(float *)(DAT_14014c000 + 0xcf8) + fVar15;
        if (fVar16 <= fVar15) {
          fVar16 = fVar15;
        }
        if ((*(byte *)(piVar3 + 1) & 4) != 0) {
          if (lVar11 == 0) {
            fVar15 = 0.0;
          }
          else {
            iVar14 = iVar12 + 1;
            if (iVar14 < 0) {
              iVar14 = *(int *)(lVar11 + 0xc);
            }
            fVar15 = (*(float *)(lVar11 + 0x18) - *(float *)(lVar11 + 0x14)) *
                     *(float *)((longlong)iVar14 * 0x1c + *(longlong *)(lVar11 + 0x68)) +
                     *(float *)(lVar11 + 0x14);
          }
          fVar15 = fVar15 - *(float *)(DAT_14014c000 + 0xcf8);
          if (fVar15 <= fVar16) {
            fVar16 = fVar15;
          }
        }
        FUN_14008df60(iVar12,fVar16);
        cVar7 = local_res8[0];
      }
    }
  }
  *(char *)((longlong)piVar3 + 9) = cVar7;
  *(undefined8 *)(lVar2 + 0x248) = *(undefined8 *)(lVar2 + 600);
  *(undefined8 *)(lVar2 + 0x250) = *(undefined8 *)(lVar2 + 0x260);
  uVar10 = *(undefined8 *)(piVar3 + 0x13);
  uVar6 = *(undefined8 *)(piVar3 + 0x15);
  *(undefined8 *)(lVar2 + 0x1c8) = 0;
  *(undefined8 *)(lVar2 + 600) = uVar10;
  *(undefined8 *)(lVar2 + 0x260) = uVar6;
  *(undefined4 *)(lVar2 + 0x160) = 0;
  *(float *)(lVar2 + 0x118) =
       (float)(int)(*(float *)(lVar2 + 0x15c) + *(float *)(lVar2 + 0x28) + 0.0);
  FUN_140064480();
  return;
}


