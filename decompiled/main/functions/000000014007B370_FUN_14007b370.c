// FUN_14007b370 @ 14007b370  size=0x2f5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_14007b370(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  longlong lVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint *puVar12;
  uint uVar13;
  undefined1 auStack_a8 [32];
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong local_60;
  
  local_60 = DAT_14013bd80 ^ (ulonglong)auStack_a8;
  piVar1 = *(int **)(param_1 + 0x28);
  local_7c = param_1[2];
  iVar10 = 3;
  local_88 = param_2 + local_7c;
  uVar6 = param_2;
  if ((int)param_2 <= piVar1[0x2a]) {
    uVar6 = piVar1[0x2a];
  }
  piVar1[0x2a] = uVar6;
  uVar6 = param_3;
  if ((int)param_3 <= piVar1[0x2b]) {
    uVar6 = piVar1[0x2b];
  }
  piVar1[0x2b] = uVar6;
  local_80 = param_3 + local_7c;
  puVar12 = param_4;
  local_84 = param_3;
  do {
    uVar6 = local_88;
    local_68 = 0;
    local_78 = (ulonglong)local_88 << 0x20;
    uVar11 = 1;
    uStack_70 = (ulonglong)local_80;
    FUN_14008c190(piVar1,(undefined1 *)&local_78,1);
    uVar4 = uStack_70._4_2_;
    uVar5 = (ushort)local_68;
    if (local_68._4_4_ != 0) break;
    if ((iVar10 == 0) || ((char)piVar1[0x2e] != '\0')) {
      if ((DAT_14014c000 != 0) && ((*(uint *)(DAT_14014c000 + 0x28bc) & 0x100) != 0)) {
        FUN_14005a440(0x140102020,(ulonglong)param_2,(ulonglong)local_84,(ulonglong)puVar12);
      }
      return 0xffffffff;
    }
    lVar2 = *(longlong *)(param_1 + 0x28);
    FUN_140078e20((longlong)param_1,2,uVar11,(ulonglong)puVar12);
    if ((float)*(int *)(lVar2 + 0x98) * 0.2 <= (float)*(int *)(lVar2 + 0xa0)) {
      FUN_14007c230(param_1,(undefined8 *)(ulonglong)*(uint *)(*(longlong *)(param_1 + 0xe) + 0x24),
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xe) + 0x28),puVar12);
    }
    else {
      FUN_14007c130(param_1,0xffffffff,0xffffffff);
    }
    iVar10 = iVar10 + -1;
    uVar6 = local_88;
  } while (-1 < iVar10);
  uVar3 = (undefined2)local_84;
  iVar10 = local_7c + (param_2 & 0xffff) + (uint)uVar4;
  if (iVar10 <= piVar1[0x2c]) {
    iVar10 = piVar1[0x2c];
  }
  piVar1[0x2c] = iVar10;
  iVar10 = piVar1[0x19];
  iVar9 = local_7c + (local_84 & 0xffff) + (uint)uVar5;
  if (iVar9 <= piVar1[0x2d]) {
    iVar9 = piVar1[0x2d];
  }
  piVar1[0x25] = piVar1[0x25] + 1;
  piVar1[0x2d] = iVar9;
  piVar1[0x26] = piVar1[0x26] + uVar6 * local_80;
  puVar12 = (uint *)(piVar1 + 0x18);
  if (piVar1[0x18] == iVar10) {
    iVar9 = piVar1[0x18] + 1;
    if (iVar10 == 0) {
      iVar10 = 8;
    }
    else {
      iVar10 = iVar10 / 2 + iVar10;
    }
    if (iVar9 < iVar10) {
      iVar9 = iVar10;
    }
    FUN_1400861f0((int *)puVar12,iVar9);
  }
  lVar2 = *(longlong *)(piVar1 + 0x1a);
  lVar8 = (longlong)(int)*puVar12;
  *(ushort *)(lVar2 + lVar8 * 8) = uVar4;
  *(ushort *)(lVar2 + 2 + lVar8 * 8) = uVar5;
  *(short *)(lVar2 + 4 + lVar8 * 8) = (short)param_2;
  *(undefined2 *)(lVar2 + 6 + lVar8 * 8) = uVar3;
  uVar6 = *puVar12;
  *puVar12 = uVar6 + 1;
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (param_4 == (uint *)0x0) {
    uVar13 = *(uint *)(lVar2 + 0x90);
    if ((int)uVar13 < 0) {
      FUN_140086450((int *)(lVar2 + 0x70),*(int *)(lVar2 + 0x70) + 1);
      uVar13 = *(int *)(lVar2 + 0x70) - 1;
      puVar12 = (uint *)(*(longlong *)(lVar2 + 0x78) + (longlong)(int)uVar13 * 4);
      uVar7 = 0;
    }
    else {
      puVar12 = (uint *)(*(longlong *)(lVar2 + 0x78) + (longlong)(int)uVar13 * 4);
      *(int *)(lVar2 + 0x90) =
           (*(int *)(*(longlong *)(lVar2 + 0x78) + (longlong)(int)uVar13 * 4) << 0xc) >> 0xc;
      uVar7 = *puVar12;
    }
    uVar6 = (uVar7 ^ uVar6) & 0xfff00000 ^ uVar6;
    *puVar12 = uVar6 | 0x40000000;
    uVar13 = uVar6 & 0x3ff00000 | uVar13;
  }
  else {
    uVar6 = *(int *)(lVar2 + 0x60) - 1;
    uVar6 = (uVar6 ^ *param_4) & 0xfff00000 ^ uVar6;
    *param_4 = uVar6;
    uVar13 = (uint)((longlong)param_4 - *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x78) >> 2) |
             (uVar6 >> 0x14 & 0x3ff) << 0x14;
  }
  return uVar13;
}


