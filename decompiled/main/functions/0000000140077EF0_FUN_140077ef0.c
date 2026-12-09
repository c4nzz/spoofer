// FUN_140077ef0 @ 140077ef0  size=0x422

/* WARNING: Removing unreachable block (ram,0x000140078111) */
/* WARNING: Removing unreachable block (ram,0x0001400780f9) */
/* WARNING: Removing unreachable block (ram,0x000140078126) */

int * FUN_140077ef0(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                   int param_5)

{
  longlong *plVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  longlong lVar10;
  uint uVar11;
  longlong *plVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint *puVar16;
  longlong lVar17;
  uint uVar18;
  float in_XMM2_Da;
  int in_XMM3_Da;
  undefined4 local_108;
  float local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
    FUN_14005a440(0x140101f50,(double)in_XMM2_Da,param_3,param_4);
  }
  lVar17 = *(longlong *)(param_1 + 0xa0);
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_98 = 0xffffffff;
  iVar3 = *(int *)(lVar17 + 0xc0);
  iVar5 = *(int *)(lVar17 + 0xc4);
  if (iVar3 == iVar5) {
    uVar18 = iVar5 + 0x3fU & 0xffffffe0;
    iVar13 = (int)((iVar5 >> 0x1f & 0x1fU) + iVar5) >> 5;
    iVar5 = (int)(uVar18 + ((int)(iVar5 + 0x3fU) >> 0x1f & 0x1fU)) >> 5;
    if (iVar13 < iVar5) {
      iVar4 = *(int *)(lVar17 + 0xcc);
      if (iVar4 < iVar5) {
        if (iVar4 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar4 / 2 + iVar4;
        }
        iVar15 = iVar5;
        if (iVar5 < iVar6) {
          iVar15 = iVar6;
        }
        if (iVar4 < iVar15) {
          puVar7 = (undefined8 *)FUN_140061180((longlong)iVar15 << 3);
          if (*(undefined8 **)(lVar17 + 0xd0) != (undefined8 *)0x0) {
            FUN_1400d9b40(puVar7,*(undefined8 **)(lVar17 + 0xd0),
                          (longlong)*(int *)(lVar17 + 200) << 3);
            FUN_1400611d0(*(longlong *)(lVar17 + 0xd0));
          }
          *(undefined8 **)(lVar17 + 0xd0) = puVar7;
          *(int *)(lVar17 + 0xcc) = iVar15;
        }
      }
      *(int *)(lVar17 + 200) = iVar5;
      do {
        uVar8 = FUN_140061180(0xd00);
        *(undefined8 *)(*(longlong *)(lVar17 + 0xd0) + (longlong)iVar13 * 8) = uVar8;
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar5);
      *(uint *)(lVar17 + 0xc4) = uVar18;
    }
  }
  uVar11 = iVar3 >> 0x1f & 0x1f;
  uVar18 = iVar3 + uVar11;
  piVar14 = (int *)(*(longlong *)(*(longlong *)(lVar17 + 0xd0) + (longlong)((int)uVar18 >> 5) * 8) +
                   (longlong)(int)((uVar18 & 0x1f) - uVar11) * 0x68);
  piVar14[0] = 0;
  piVar14[1] = 0;
  piVar14[2] = 0;
  piVar14[3] = 0;
  piVar14[4] = 0;
  piVar14[5] = 0;
  piVar14[6] = 0;
  piVar14[7] = 0;
  piVar14[8] = 0;
  piVar14[9] = 0;
  piVar14[10] = 0;
  piVar14[0xb] = 0;
  piVar14[0xc] = 0;
  piVar14[0xd] = 0;
  piVar14[0xe] = 0;
  piVar14[0xf] = 0;
  *(undefined8 *)(piVar14 + 0x10) = local_98;
  *(undefined8 *)(piVar14 + 0x12) = uStack_90;
  piVar14[0x14] = 0;
  piVar14[0x15] = 0;
  piVar14[0x16] = 0;
  piVar14[0x17] = 0;
  piVar14[0x18] = 0;
  piVar14[0x19] = 0;
  *(int *)(lVar17 + 0xc0) = *(int *)(lVar17 + 0xc0) + 1;
  piVar14[5] = (int)in_XMM2_Da;
  piVar14[6] = in_XMM3_Da;
  piVar14[0x15] = param_5;
  *(longlong *)(piVar14 + 0x16) = param_2;
  piVar14[0x14] = *(int *)(*(longlong *)(param_1 + 0xa0) + 0xa4);
  lVar17 = 0;
  plVar12 = *(longlong **)(param_2 + 0x28);
  plVar1 = plVar12 + *(int *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x20) == 0) {
LAB_1400781a5:
    lVar17 = 0;
  }
  else {
    do {
      lVar10 = *(longlong *)(*plVar12 + 0x88);
      if (lVar10 == 0) {
        lVar10 = *(longlong *)(param_1 + 0xa8);
      }
      lVar17 = lVar17 + *(longlong *)(lVar10 + 0x50);
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
    if (lVar17 == 0) goto LAB_1400781a5;
    lVar17 = FUN_140061180(lVar17);
  }
  *(longlong *)(piVar14 + 0x18) = lVar17;
  plVar12 = *(longlong **)(param_2 + 0x28);
  plVar1 = plVar12 + *(int *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x20) != 0) {
    do {
      lVar10 = *(longlong *)(*plVar12 + 0x88);
      if (lVar10 == 0) {
        lVar10 = *(longlong *)(param_1 + 0xa8);
      }
      if (*(code **)(lVar10 + 0x38) != (code *)0x0) {
        (**(code **)(lVar10 + 0x38))(param_1,*plVar12,piVar14,lVar17);
      }
      lVar17 = lVar17 + *(longlong *)(lVar10 + 0x50);
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
  }
  if ((uint)piVar14[8] < 0x21) {
LAB_140078222:
    piVar14[0x13] = piVar14[0x13] | 0x8000000;
    puVar16 = FUN_14007ccd0(piVar14,0x20,(float *)0x0);
    piVar14[0x13] = piVar14[0x13] & 0xf7ffffff;
LAB_140078243:
    if (puVar16 != (uint *)0x0) {
      *puVar16 = *puVar16 & 0xfffffffd;
    }
    if (9 < (uint)piVar14[8]) goto LAB_140078253;
LAB_140078273:
    piVar14[0x13] = piVar14[0x13] | 0x8000000;
    puVar9 = FUN_14007ccd0(piVar14,9,(float *)0x0);
    piVar14[0x13] = piVar14[0x13] & 0xf7ffffff;
  }
  else {
    uVar2 = *(ushort *)(*(longlong *)(piVar14 + 10) + 0x40);
    if (uVar2 != 0xfffe) {
      if (uVar2 == 0xffff) goto LAB_140078222;
      puVar16 = (uint *)((ulonglong)uVar2 * 0x2c + *(longlong *)(piVar14 + 0xe));
      goto LAB_140078243;
    }
    puVar16 = (uint *)0x0;
LAB_140078253:
    uVar2 = *(ushort *)(*(longlong *)(piVar14 + 10) + 0x12);
    if (uVar2 == 0xfffe) goto LAB_140078296;
    if (uVar2 == 0xffff) goto LAB_140078273;
    puVar9 = (uint *)((ulonglong)uVar2 * 0x2c + *(longlong *)(piVar14 + 0xe));
  }
  if (puVar9 != (uint *)0x0) {
    return piVar14;
  }
LAB_140078296:
  if (puVar16 != (uint *)0x0) {
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0xffffffff;
    local_108 = 0x240;
    local_104 = (float)puVar16[1] * 4.0;
    FUN_140078320(param_1,piVar14,0,(undefined8 *)&local_108);
  }
  return piVar14;
}


