// FUN_140054980 @ 140054980  size=0x26c3

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140054bbe) */

undefined1 FUN_140054980(byte *param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  char cVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  bool bVar12;
  undefined8 uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  longlong lVar18;
  byte *_Str;
  undefined1 uVar19;
  char cVar20;
  char cVar21;
  int iVar22;
  uint uVar23;
  undefined1 (*pauVar24) [32];
  undefined1 (*pauVar25) [32];
  size_t sVar26;
  char *_Str2;
  undefined8 uVar27;
  float *pfVar28;
  longlong lVar29;
  byte bVar30;
  uint uVar31;
  longlong lVar32;
  longlong lVar33;
  bool bVar34;
  undefined8 *puVar35;
  int iVar36;
  undefined2 *puVar37;
  ulonglong uVar38;
  uint uVar39;
  ulonglong uVar40;
  uint uVar41;
  longlong lVar42;
  bool bVar43;
  bool bVar44;
  float fVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auStackY_238 [32];
  bool local_1f7;
  undefined4 local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined8 local_1d0;
  longlong local_1c8;
  undefined1 (*local_1c0) [32];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  uint local_1a8 [2];
  byte *local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float local_184;
  undefined1 *local_180;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  longlong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  float local_120 [2];
  float local_118 [2];
  float local_110 [2];
  float local_108 [2];
  float local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  uint local_e8 [4];
  ulonglong local_d8;
  
  lVar18 = DAT_14014c000;
  local_d8 = DAT_14013bd80 ^ (ulonglong)auStackY_238;
  local_1a0 = param_1;
  local_180 = param_2;
  pauVar24 = (undefined1 (*) [32])FUN_14005cc60(param_1);
  bVar43 = pauVar24 == (undefined1 (*) [32])0x0;
  local_1c0 = pauVar24;
  if (pauVar24 == (undefined1 (*) [32])0x0) {
    pauVar24 = FUN_140059a70(param_1,param_3);
  }
  if (*(int *)(lVar18 + 0x14b8) == *(int *)(*pauVar24 + 0x10)) {
    pcVar11 = (code *)swi(3);
    uVar19 = (*pcVar11)();
    return uVar19;
  }
  if ((*(uint *)(lVar18 + 0x1f00) & 0x100) != 0) {
    param_3 = (param_3 | *(uint *)(lVar18 + 0x1f38)) & ~*(uint *)(lVar18 + 0x1f3c);
  }
  iVar9 = *(int *)(pauVar24[0x14] + 0x10);
  uVar41 = param_3 | 6;
  if ((param_3 & 0x30200) != 0x30200) {
    uVar41 = param_3;
  }
  iVar10 = *(int *)(lVar18 + 4);
  if ((*(int *)(lVar18 + 0x1490) == 0) && (*(char *)(lVar18 + 2) != '\0')) {
    uVar19 = 1;
  }
  else {
    uVar19 = 0;
  }
  pauVar24[6][0x15] = uVar19;
  bVar34 = iVar9 < iVar10 + -1;
  if (((uVar41 >> 0x1a & 1) != 0) &&
     (lVar32 = (longlong)*(int *)(lVar18 + 0x1ff8) * 0x38,
     bVar34 = pauVar24 != *(undefined1 (**) [32])(lVar32 + 8 + *(longlong *)(lVar18 + 0x1ff0)) ||
              *(int *)(pauVar24[4] + 0x14) != *(int *)(lVar32 + *(longlong *)(lVar18 + 0x1ff0)),
     iVar9 < iVar10 + -1)) {
    bVar34 = true;
  }
  pauVar24[6][0x13] = bVar34;
  if (bVar34 != false) {
    pauVar24[7][0x11] = pauVar24[7][0x11] | 8;
    pauVar24[7][0x12] = pauVar24[7][0x12] | 8;
    pauVar24[7][0x13] = (byte)((uint)*(undefined4 *)(pauVar24[7] + 0x10) >> 0x18) | 8;
  }
  if (iVar9 == iVar10) {
    uVar41 = *(uint *)(*pauVar24 + 0x14);
  }
  else {
    FUN_140070550((longlong)pauVar24,bVar43,uVar41);
    *(uint *)(*pauVar24 + 0x14) = uVar41;
    if ((*(uint *)(lVar18 + 0x1f00) & 0x200) == 0) {
      uVar49 = 0;
    }
    else {
      uVar49 = *(undefined4 *)(lVar18 + 8000);
    }
    *(undefined4 *)(*pauVar24 + 0x18) = uVar49;
    *(int *)(pauVar24[0x14] + 0x10) = iVar10;
    dVar5 = *(double *)(lVar18 + 0x10);
    *(undefined2 *)(pauVar24[6] + 0x1e) = 0;
    *(float *)(pauVar24[0x14] + 0x14) = (float)dVar5;
    uVar8 = *(undefined2 *)(lVar18 + 0x14b0);
    *(int *)(lVar18 + 0x14b0) = *(int *)(lVar18 + 0x14b0) + 1;
    *(undefined2 *)pauVar24[7] = uVar8;
  }
  if (*(int *)(lVar18 + 0x1490) == 0) {
    lVar32 = 0;
  }
  else {
    lVar32 = *(longlong *)
              (((longlong)*(int *)(lVar18 + 0x1490) + -1) * 0x88 + *(longlong *)(lVar18 + 0x1498));
  }
  if (iVar9 == iVar10) {
    local_1c8 = *(longlong *)(pauVar24[0x1e] + 8);
  }
  else {
    local_1c8 = 0;
    if ((uVar41 & 0x7000000) != 0) {
      local_1c8 = lVar32;
    }
  }
  local_1d0 = lVar32;
  if (*(int *)(pauVar24[8] + 8) == 0) {
    if (*(int *)(pauVar24[8] + 0xc) == 0) {
      FUN_140072760((int *)(pauVar24[8] + 8),8);
    }
    *(undefined4 *)(*(longlong *)(pauVar24[8] + 0x10) + (longlong)*(int *)(pauVar24[8] + 8) * 4) =
         *(undefined4 *)(*pauVar24 + 0x10);
    *(int *)(pauVar24[8] + 8) = *(int *)(pauVar24[8] + 8) + 1;
  }
  *(undefined1 (**) [32])(lVar18 + 0x14c0) = pauVar24;
  FUN_140073040((int *)(lVar18 + 0x1490),*(int *)(lVar18 + 0x1490) + 1);
  lVar29 = *(longlong *)(lVar18 + 0x1498);
  lVar42 = (longlong)*(int *)(lVar18 + 0x1490) * 0x88;
  *(undefined1 (**) [32])(lVar42 + -0x88 + lVar29) = pauVar24;
  uVar27 = *(undefined8 *)(lVar18 + 0x1eb8);
  puVar35 = (undefined8 *)(lVar42 + -0x80 + lVar29);
  *puVar35 = *(undefined8 *)(lVar18 + 0x1eb0);
  puVar35[1] = uVar27;
  uVar27 = *(undefined8 *)(lVar18 + 0x1ec8);
  puVar35 = (undefined8 *)(lVar42 + -0x70 + lVar29);
  *puVar35 = *(undefined8 *)(lVar18 + 0x1ec0);
  puVar35[1] = uVar27;
  uVar27 = *(undefined8 *)(lVar18 + 0x1ed8);
  puVar35 = (undefined8 *)(lVar42 + -0x60 + lVar29);
  *puVar35 = *(undefined8 *)(lVar18 + 0x1ed0);
  puVar35[1] = uVar27;
  uVar27 = *(undefined8 *)(lVar18 + 0x1ee8);
  puVar35 = (undefined8 *)(lVar42 + -0x50 + lVar29);
  *puVar35 = *(undefined8 *)(lVar18 + 0x1ee0);
  puVar35[1] = uVar27;
  uVar27 = *(undefined8 *)(lVar18 + 0x1ef8);
  puVar35 = (undefined8 *)(lVar42 + -0x40 + lVar29);
  *puVar35 = *(undefined8 *)(lVar18 + 0x1ef0);
  puVar35[1] = uVar27;
  uVar39 = uVar41 & 0x2000000;
  uVar40 = (ulonglong)uVar39;
  if ((uVar39 == 0) || ((*(byte *)(lVar18 + 0x1e70) & 0x40) == 0)) {
    uVar19 = 0;
  }
  else {
    uVar19 = 1;
  }
  *(undefined1 *)(lVar42 + -0x1a + lVar29) = uVar19;
  *(undefined4 *)(lVar42 + -0x18 + lVar29) = 0;
  lVar33 = DAT_14014c000;
  puVar37 = (undefined2 *)(lVar29 + -0x30 + lVar42);
  *puVar37 = *(undefined2 *)(DAT_14014c000 + 0x1490);
  *(undefined2 *)(lVar42 + -0x2e + lVar29) = *(undefined2 *)(*(longlong *)(lVar33 + 0x14c0) + 0x108)
  ;
  *(undefined2 *)(lVar42 + -0x2c + lVar29) = *(undefined2 *)(*(longlong *)(lVar33 + 0x14c0) + 0x1a0)
  ;
  *(undefined2 *)(lVar42 + -0x2a + lVar29) = *(undefined2 *)(lVar33 + 0x1f88);
  *(undefined2 *)(lVar42 + -0x28 + lVar29) = *(undefined2 *)(lVar33 + 0x1f98);
  *(undefined2 *)(lVar42 + -0x26 + lVar29) = *(undefined2 *)(lVar33 + 0x1fa8);
  *(undefined2 *)(lVar42 + -0x24 + lVar29) = *(undefined2 *)(lVar33 + 0x1fb8);
  *(undefined2 *)(lVar42 + -0x22 + lVar29) = *(undefined2 *)(lVar33 + 0x1fd8);
  *(undefined2 *)(lVar42 + -0x20 + lVar29) = *(undefined2 *)(lVar33 + 0x1fc8);
  *(undefined2 *)(lVar42 + -0x1e + lVar29) = *(undefined2 *)(lVar33 + 0x1ff8);
  *(undefined2 *)(lVar42 + -0x1c + lVar29) = *(undefined2 *)(lVar33 + 0x2698);
  *(undefined2 **)(lVar18 + 0x28b0) = puVar37;
  if ((uVar41 & 0x10000000) != 0) {
    *(int *)(lVar18 + 0x2604) = *(int *)(lVar18 + 0x2604) + 1;
  }
  if (iVar9 != iVar10) {
    *(longlong *)(pauVar24[0x1e] + 8) = local_1c8;
    *(undefined1 (**) [32])(pauVar24[0x1f] + 0x10) = pauVar24;
    *(undefined1 (**) [32])(pauVar24[0x1f] + 8) = pauVar24;
    *(undefined1 (**) [32])pauVar24[0x1f] = pauVar24;
    *(undefined1 (**) [32])(pauVar24[0x1e] + 0x18) = pauVar24;
    if (local_1c8 != 0) {
      if (((uVar41 >> 0x18 & 1) != 0) && (uVar39 == 0)) {
        *(undefined8 *)(pauVar24[0x1e] + 0x18) = *(undefined8 *)(local_1c8 + 0x3d8);
      }
      if ((uVar41 >> 0x1a & 1) != 0) {
        *(undefined8 *)pauVar24[0x1f] = *(undefined8 *)(local_1c8 + 0x3e0);
      }
      if (((uVar41 >> 0x1b & 1) == 0) && ((uVar41 & 0x7000000) != 0)) {
        *(undefined8 *)(pauVar24[0x1f] + 8) = *(undefined8 *)(local_1c8 + 1000);
      }
    }
    if ((*(uint *)(*pauVar24 + 0x18) & 0x100) != 0) {
      pauVar25 = pauVar24;
      do {
        pauVar25 = *(undefined1 (**) [32])(pauVar25[0x1e] + 8);
        *(undefined1 (**) [32])(pauVar24[0x1f] + 0x10) = pauVar25;
      } while ((*(uint *)(*pauVar25 + 0x18) & 0x100) != 0);
    }
    *(longlong *)(pauVar24[0x1e] + 0x10) = lVar32;
    lVar33 = 0;
    if ((uVar41 >> 0x18 & 1) != 0) {
      lVar33 = lVar32;
    }
    *(longlong *)(pauVar24[0x1f] + 0x18) = lVar33;
    if (local_1c8 == 0) {
      fVar45 = 1.0;
    }
    else {
      fVar45 = *(float *)(local_1c8 + 700) * *(float *)(local_1c8 + 0x2b8);
    }
    *(float *)(pauVar24[0x15] + 0x1c) = fVar45;
  }
  lVar32 = DAT_14014c000;
  if ((*(uint *)(*pauVar24 + 0x18) & 0x100) == 0) {
    local_1e0 = *(undefined4 *)(*pauVar24 + 0x10);
  }
  else {
    local_1e0 = *(undefined4 *)(lVar18 + 0x1e6c);
  }
  iVar22 = *(int *)(DAT_14014c000 + 0x1fbc);
  local_1dc = *(uint *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x10);
  if (*(int *)(DAT_14014c000 + 0x1fb8) == iVar22) {
    iVar36 = *(int *)(DAT_14014c000 + 0x1fb8) + 1;
    if (iVar22 == 0) {
      iVar22 = 8;
    }
    else {
      iVar22 = iVar22 / 2 + iVar22;
    }
    if (iVar36 < iVar22) {
      iVar36 = iVar22;
    }
    FUN_140072800((int *)(DAT_14014c000 + 0x1fb8),iVar36);
  }
  iVar22 = *(int *)(lVar32 + 0x1fb8);
  lVar33 = *(longlong *)(lVar32 + 0x1fc0);
  uVar38 = (ulonglong)local_1dc;
  *(undefined4 *)(lVar33 + (longlong)iVar22 * 8) = local_1e0;
  *(uint *)(lVar33 + 4 + (longlong)iVar22 * 8) = local_1dc;
  *(int *)(lVar32 + 0x1fb8) = *(int *)(lVar32 + 0x1fb8) + 1;
  *(undefined4 *)(lVar32 + 0x1e6c) = local_1e0;
  *(undefined4 *)pauVar24[0x22] = *(undefined4 *)(lVar18 + 0x1e6c);
  if ((uVar41 >> 0x1a & 1) != 0) {
    puVar35 = (undefined8 *)
              ((longlong)*(int *)(lVar18 + 0x1ff8) * 0x38 + *(longlong *)(lVar18 + 0x1ff0));
    puVar35[1] = pauVar24;
    *(undefined4 *)(puVar35 + 3) = *(undefined4 *)(local_1d0 + 0x170);
    FUN_1400723c0((int *)(lVar18 + 0x1ff8),puVar35);
    *(undefined4 *)(pauVar24[4] + 0x14) = *(undefined4 *)puVar35;
  }
  bVar44 = false;
  bVar12 = false;
  bVar16 = false;
  if ((*(byte *)(lVar18 + 0x1f00) & 1) != 0) {
    uVar31 = (uint)(char)pauVar24[7][0x11];
    uVar39 = *(uint *)(lVar18 + 0x1f04);
    uVar38 = (ulonglong)uVar39;
    bVar44 = (uVar39 & uVar31) != 0;
    if (((uVar39 & uVar31) == 0) ||
       (*(float *)(lVar18 + 0x1f1c) * *(float *)(lVar18 + 0x1f1c) +
        *(float *)(lVar18 + 0x1f18) * *(float *)(lVar18 + 0x1f18) <= 1e-05)) {
      FUN_14006cdd0((longlong)pauVar24,(undefined8 *)(lVar18 + 0x1f10),uVar39);
    }
    else {
      *(undefined8 *)(pauVar24[7] + 0x14) = *(undefined8 *)(lVar18 + 0x1f10);
      uVar27 = *(undefined8 *)(lVar18 + 0x1f18);
      *(uint *)(pauVar24[7] + 0x10) = *(uint *)(pauVar24[7] + 0x10) & 0xffff00ff;
      *(uint *)(pauVar24[7] + 0x10) = *(uint *)(pauVar24[7] + 0x10) | (uVar31 & 0xf1) << 8;
      *(undefined8 *)(pauVar24[7] + 0x1c) = uVar27;
    }
  }
  if ((*(byte *)(lVar18 + 0x1f00) & 2) != 0) {
    uVar39 = *(uint *)(lVar18 + 0x1f08);
    uVar38 = (ulonglong)uVar39;
    if (((int)(char)pauVar24[7][0x12] & uVar39) == 0) {
      bVar12 = false;
LAB_140055038:
      bVar16 = false;
    }
    else {
      bVar12 = 0.0 < *(float *)(lVar18 + 0x1f20);
      if (*(float *)(lVar18 + 0x1f24) <= 0.0) goto LAB_140055038;
      bVar16 = true;
    }
    if ((((*pauVar24)[0x18] & 4) != 0) && (((int)(char)pauVar24[7][0x12] & 4U) == 0)) {
      *(undefined4 *)(lVar18 + 0x1f20) = *(undefined4 *)(pauVar24[1] + 0x18);
    }
    if ((((*pauVar24)[0x18] & 8) != 0) && ((pauVar24[7][0x12] & 4) == 0)) {
      *(undefined4 *)(lVar18 + 0x1f24) = *(undefined4 *)(pauVar24[1] + 0x1c);
    }
    FUN_14006ced0((longlong)pauVar24,(float *)(lVar18 + 0x1f20),uVar39);
  }
  if ((*(byte *)(lVar18 + 0x1f00) & 0x80) != 0) {
    if (0.0 <= *(float *)(lVar18 + 0x1f30)) {
      *(float *)(pauVar24[5] + 8) = *(float *)(lVar18 + 0x1f30);
      *(undefined4 *)(pauVar24[5] + 0x10) = 0;
    }
    if (0.0 <= *(float *)(lVar18 + 0x1f34)) {
      *(float *)(pauVar24[5] + 0xc) = *(float *)(lVar18 + 0x1f34);
      *(undefined4 *)(pauVar24[5] + 0x14) = 0;
    }
  }
  if ((*(byte *)(lVar18 + 0x1f00) & 4) == 0) {
    if (iVar9 != iVar10) {
      *(undefined4 *)(pauVar24[2] + 0x10) = 0;
      *(undefined4 *)(pauVar24[2] + 0x14) = 0;
    }
  }
  else {
    *(undefined8 *)(pauVar24[2] + 0x10) = *(undefined8 *)(lVar18 + 0x1f28);
  }
  if (((*(byte *)(lVar18 + 0x1f00) & 8) != 0) &&
     ((*(uint *)(lVar18 + 0x1f0c) == 0 ||
      ((*(uint *)(lVar18 + 0x1f0c) & *(int *)(pauVar24[7] + 0x10) >> 0x18) != 0)))) {
    cVar21 = *(char *)(lVar18 + 0x1f48);
    cVar20 = pauVar24[6][0x10];
    pauVar24[7][0x13] = (byte)((uint)*(undefined4 *)(pauVar24[7] + 0x10) >> 0x18) & 0xf1;
    if (cVar20 != '\0') {
      pauVar24[6][0xf] = pauVar24[6][0xf] ^ 1;
    }
    pauVar24[6][0x10] = pauVar24[6][0xf] != cVar21;
  }
  if ((*(byte *)(lVar18 + 0x1f00) & 0x20) != 0) {
    FUN_14005cf50((longlong)pauVar24,0,uVar38,uVar40);
  }
  cVar21 = pauVar24[6][0x13];
  if (cVar21 != '\0') {
    pauVar24[7][0x11] = pauVar24[7][0x11] & 0xf7;
    pauVar24[7][0x12] = pauVar24[7][0x12] & 0xf7;
    pauVar24[7][0x13] = (byte)((uint)*(undefined4 *)(pauVar24[7] + 0x10) >> 0x18) & 0xf7;
  }
  lVar32 = DAT_14014c000;
  pauVar24[6][0x12] = 0;
  if (((((*(uint *)(lVar32 + 0x1f00) & 0x400) != 0) &&
       (uVar39 = *(uint *)(lVar32 + 0x1f7c), (uVar39 & 1) != 0)) && (cVar21 == '\0')) &&
     (pauVar24[6][0x14] == '\0')) {
    if (((uVar39 & 2) != 0) && (*(longlong *)(lVar32 + 0x14c8) != 0)) {
      pauVar25 = *(undefined1 (**) [32])(*(longlong *)(lVar32 + 0x14c8) + 0x3d8);
      if ((*(undefined1 (**) [32])(pauVar24[0x1e] + 0x18) == pauVar25) ||
         (*(undefined1 (**) [32])(pauVar25[0x1e] + 0x18) == pauVar24)) goto LAB_140055258;
      for (; pauVar25 != (undefined1 (*) [32])0x0;
          pauVar25 = *(undefined1 (**) [32])(pauVar25[0x1e] + 0x10)) {
        if (pauVar25 == pauVar24) goto LAB_140055258;
      }
    }
    if (((uVar39 & 4) != 0) && (*(longlong *)(lVar32 + 0x2030) != 0)) {
      pauVar25 = *(undefined1 (**) [32])(*(longlong *)(lVar32 + 0x2030) + 0x3d8);
      if ((*(undefined1 (**) [32])(pauVar24[0x1e] + 0x18) == pauVar25) ||
         (*(undefined1 (**) [32])(pauVar25[0x1e] + 0x18) == pauVar24)) goto LAB_140055258;
      for (; pauVar25 != (undefined1 (*) [32])0x0;
          pauVar25 = *(undefined1 (**) [32])(pauVar25[0x1e] + 0x10)) {
        if (pauVar25 == pauVar24) goto LAB_140055258;
      }
    }
    *(undefined8 *)(pauVar24[0x16] + 8) = 0;
    pauVar24[6][0x12] = 1;
  }
LAB_140055258:
  lVar32 = DAT_14014c000;
  if ((*(char *)(lVar42 + -0x1a + lVar29) != '\0') &&
     (*(undefined1 (**) [32])(pauVar24[0x1e] + 0x18) == pauVar24)) {
    *(undefined4 *)
     (((longlong)*(int *)(DAT_14014c000 + 0x1490) + -1) * 0x88 + 0x70 +
     *(longlong *)(DAT_14014c000 + 0x1498)) = *(undefined4 *)(DAT_14014c000 + 0xc84);
    *(uint *)(lVar32 + 0x1e70) = *(uint *)(lVar32 + 0x1e70) & 0xffffffbf;
    iVar22 = *(int *)(lVar32 + 0x1fcc);
    *(undefined4 *)(lVar32 + 0xc84) = *(undefined4 *)(lVar32 + 0x2694);
    if (*(int *)(lVar32 + 0x1fc8) == iVar22) {
      iVar36 = *(int *)(lVar32 + 0x1fc8) + 1;
      if (iVar22 == 0) {
        iVar22 = 8;
      }
      else {
        iVar22 = iVar22 / 2 + iVar22;
      }
      if (iVar36 < iVar22) {
        iVar36 = iVar22;
      }
      FUN_140072760((int *)(lVar32 + 0x1fc8),iVar36);
    }
    *(undefined4 *)(*(longlong *)(lVar32 + 0x1fd0) + (longlong)*(int *)(lVar32 + 0x1fc8) * 4) =
         *(undefined4 *)(lVar32 + 0x1e70);
    *(int *)(lVar32 + 0x1fc8) = *(int *)(lVar32 + 0x1fc8) + 1;
    *(short *)(lVar32 + 0x2698) = *(short *)(lVar32 + 0x2698) + 1;
  }
  *(undefined8 *)(lVar18 + 0x14c0) = 0;
  if (iVar9 == iVar10) {
    if (pauVar24[6][0x12] != '\0') goto LAB_140056e02;
LAB_140056e0a:
    FUN_14006bee0((longlong)pauVar24);
    lVar32 = DAT_14014c000;
    fVar45 = *(float *)(pauVar24[1] + 0xc);
    uVar27 = *(undefined8 *)(pauVar24[1] + 8);
    fVar47 = *(float *)(pauVar24[3] + 8);
    uVar49 = *(undefined4 *)pauVar24[0xf];
    uVar46 = *(undefined4 *)(DAT_14014c000 + 0x1e70);
    uVar3 = *(undefined4 *)(pauVar24[4] + 0xc);
    *(float *)(DAT_14014c000 + 0x1ed4) =
         *(float *)(pauVar24[1] + 0x18) + *(float *)(pauVar24[1] + 8);
    *(float *)(lVar32 + 0x1ed8) = fVar45 + fVar47;
    *(undefined8 *)(lVar32 + 0x1ecc) = uVar27;
    *(undefined4 *)(lVar32 + 0x1eb0) = uVar3;
    *(undefined4 *)(lVar32 + 0x1eb4) = uVar46;
    *(undefined8 *)(lVar32 + 0x1ebc) = *(undefined8 *)(lVar32 + 0x1ecc);
    *(undefined8 *)(lVar32 + 0x1ec4) = *(undefined8 *)(lVar32 + 0x1ed4);
    *(undefined4 *)(lVar32 + 0x1eb8) = uVar49;
    lVar32 = local_1c8;
  }
  else {
    if (pauVar24[6][0x12] != '\0') {
LAB_140056e02:
      FUN_14006cd60((longlong)pauVar24);
      goto LAB_140056e0a;
    }
    local_1d8 = uVar41 & 0x3000000;
    pauVar24[6][0xc] = 1;
    cVar21 = pauVar24[7][0xc];
    pauVar24[6][0x17] = local_180 != (undefined1 *)0x0;
    *(undefined4 *)(pauVar24[0x13] + 8) = 0xff7fffff;
    *(undefined4 *)(pauVar24[0x13] + 0xc) = 0xff7fffff;
    *(undefined4 *)(pauVar24[0x13] + 0x10) = 0x7f7fffff;
    *(undefined4 *)(pauVar24[0x13] + 0x14) = 0x7f7fffff;
    iVar22 = *(int *)(pauVar24[8] + 0xc);
    if (iVar22 < 1) {
      if (iVar22 == 0) {
        iVar22 = 8;
      }
      else {
        iVar22 = iVar22 / 2 + iVar22;
      }
      iVar36 = 1;
      if (1 < iVar22) {
        iVar36 = iVar22;
      }
      FUN_140072760((int *)(pauVar24[8] + 8),iVar36);
    }
    *(undefined4 *)(pauVar24[8] + 8) = 1;
    FUN_140085ef0(*(uint **)(pauVar24[0x16] + 8));
    *(undefined4 *)(pauVar24[0xe] + 0x10) = 0xffffffff;
    if (pauVar24[0x22][0xc] != '\0') {
      lVar32 = *(longlong *)(pauVar24[0x16] + 8);
      iVar22 = *(int *)(pauVar24[0x22] + 4);
      pauVar24[0x22][0xc] = 0;
      FUN_1400726c0((int *)(lVar32 + 0x10),iVar22);
      lVar32 = *(longlong *)(pauVar24[0x16] + 8);
      iVar22 = *(int *)(pauVar24[0x22] + 8);
      if (*(int *)(lVar32 + 0x24) < iVar22) {
        puVar35 = (undefined8 *)
                  (*(code *)PTR__malloc_base_14013bc40)((longlong)iVar22 * 0x14,DAT_14014c010);
        if (DAT_14014c000 != 0) {
          FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),puVar35,
                        (longlong)iVar22 * 0x14);
        }
        if (*(undefined8 **)(lVar32 + 0x28) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar35,*(undefined8 **)(lVar32 + 0x28),
                        (longlong)*(int *)(lVar32 + 0x20) * 0x14);
          FUN_1400611d0(*(longlong *)(lVar32 + 0x28));
        }
        *(undefined8 **)(lVar32 + 0x28) = puVar35;
        *(int *)(lVar32 + 0x24) = iVar22;
      }
      *(undefined8 *)(pauVar24[0x22] + 4) = 0;
    }
    _Str = local_1a0;
    if (((((*(longlong *)(lVar18 + 0x2228) != 0) &&
          (*(char *)(*(longlong *)(lVar18 + 0x2228) + 0xcd) != '\0')) && ((uVar41 >> 0x11 & 1) == 0)
         ) || (((uVar41 & 0x10000000) != 0 || (bVar34 != false)))) &&
       (local_1c0 != (undefined1 (*) [32])0x0)) {
      _Str2 = *(char **)(*pauVar24 + 8);
      iVar22 = strcmp((char *)local_1a0,_Str2);
      if (iVar22 != 0) {
        iVar22 = *(int *)(pauVar24[4] + 8);
        sVar26 = strlen((char *)_Str);
        uVar40 = sVar26 + 1;
        uVar38 = (longlong)iVar22;
        if ((ulonglong)(longlong)iVar22 < uVar40) {
          FUN_1400611d0((longlong)_Str2);
          _Str2 = (char *)(*(code *)PTR__malloc_base_14013bc40)(uVar40,DAT_14014c010);
          if (DAT_14014c000 != 0) {
            FUN_140059e50((int *)(DAT_14014c000 + 0x297c),*(int *)(DAT_14014c000 + 4),_Str2,uVar40);
          }
          uVar38 = uVar40;
        }
        uVar27 = FUN_1400d9b40((undefined8 *)_Str2,(undefined8 *)local_1a0,uVar40);
        lVar32 = *(longlong *)(pauVar24[0x16] + 8);
        *(undefined8 *)(*pauVar24 + 8) = uVar27;
        *(int *)(pauVar24[4] + 8) = (int)uVar38;
        *(undefined8 *)(lVar32 + 0xf0) = uVar27;
      }
    }
    pauVar25 = local_1c0;
    FUN_140058890((longlong)pauVar24,(float *)(pauVar24 + 2),(float *)(pauVar24[2] + 8));
    if ('\0' < (char)pauVar24[7][0xb]) {
      pauVar24[7][0xb] = pauVar24[7][0xb] + -1;
    }
    if ('\0' < (char)pauVar24[7][0xc]) {
      pauVar24[7][0xc] = pauVar24[7][0xc] + -1;
    }
    if ('\0' < (char)pauVar24[7][0xd]) {
      pauVar24[7][0xd] = pauVar24[7][0xd] + -1;
    }
    if ((pauVar25 == (undefined1 (*) [32])0x0) && ((!bVar12 || (!bVar16)))) {
      pauVar24[7][0xc] = 1;
    }
    if (((bVar34 != false) && ((uVar41 & 0x6000000) != 0)) &&
       (pauVar24[7][0xc] = 1, (uVar41 & 0x40) != 0)) {
      if (!bVar12) {
        *(undefined4 *)(pauVar24[1] + 0x18) = 0;
        *(undefined4 *)(pauVar24[1] + 0x10) = 0;
      }
      if (!bVar16) {
        *(undefined4 *)(pauVar24[1] + 0x1c) = 0;
        *(undefined4 *)(pauVar24[1] + 0x14) = 0;
      }
      *(undefined8 *)pauVar24[2] = 0;
      *(undefined8 *)(pauVar24[2] + 8) = 0;
    }
    local_158 = **(longlong **)(DAT_14014c000 + 0x2020);
    *(longlong *)pauVar24[1] = local_158;
    FUN_14006bee0((longlong)pauVar24);
    if ((uVar41 >> 0x18 & 1) == 0) {
      if (((uVar41 & 0x6000000) == 0) || ((uVar41 >> 0x1b & 1) != 0)) {
        fVar45 = *(float *)(lVar18 + 0xc98);
      }
      else {
        fVar45 = *(float *)(lVar18 + 0xcc0);
      }
    }
    else {
      fVar45 = *(float *)(lVar18 + 0xcb8);
    }
    *(float *)(pauVar24[3] + 4) = fVar45;
    *(undefined8 *)(pauVar24[2] + 0x18) = *(undefined8 *)(lVar18 + 0xc8c);
    if ((((uVar41 & 0x5000000) == 0x1000000) && (((*pauVar24)[0x18] & 2) == 0)) && (fVar45 == 0.0))
    {
      if ((uVar41 >> 10 & 1) == 0) {
        uVar49 = 0;
      }
      else {
        uVar49 = *(undefined4 *)(lVar18 + 0xc90);
      }
      *(undefined4 *)(pauVar24[2] + 0x18) = 0;
      *(undefined4 *)(pauVar24[2] + 0x1c) = uVar49;
    }
    fVar45 = *(float *)(pauVar24[2] + 0x18);
    if (*(float *)(pauVar24[2] + 0x18) <= *(float *)(lVar18 + 0xcd4)) {
      fVar45 = *(float *)(lVar18 + 0xcd4);
    }
    if (fVar45 <= *(float *)(lVar18 + 0x1f74)) {
      fVar45 = *(float *)(lVar18 + 0x1f74);
    }
    *(float *)(pauVar24[0xb] + 0x1c) = fVar45;
    fVar45 = *(float *)(lVar18 + 0x1f78);
    *(float *)pauVar24[0xc] = fVar45;
    if ((uVar41 & 1) == 0) {
      fVar47 = *(float *)(lVar18 + 0xcc8) + *(float *)(lVar18 + 0xcc8) + *(float *)(lVar18 + 0x11d0)
      ;
    }
    else {
      fVar47 = 0.0;
    }
    *(float *)(pauVar24[3] + 8) = fVar47;
    if ((uVar41 >> 10 & 1) == 0) {
      fVar45 = 0.0;
    }
    else {
      fVar45 = fVar45 + *(float *)(lVar18 + 0x11d0) +
               *(float *)(lVar18 + 0xcc8) + *(float *)(lVar18 + 0xcc8);
    }
    *(float *)(pauVar24[3] + 0xc) = fVar45;
    *(undefined4 *)pauVar24[0x16] = *(undefined4 *)(lVar18 + 0x11d0);
    bVar17 = bVar43;
    if ((bVar12) && (*(float *)(pauVar24[2] + 0x10) != 0.0)) {
      bVar17 = true;
    }
    if ((bVar16) && (*(float *)(pauVar24[2] + 0x14) != 0.0)) {
      bVar43 = true;
    }
    if ((uVar41 & 0x21) == 0) {
      if ((((*(undefined1 (**) [32])(lVar18 + 0x14c8) == pauVar24) &&
           (*(int *)(lVar18 + 0x1528) == 0)) && (*(int *)(lVar18 + 0x152c) == 0)) &&
         (*(int *)(lVar18 + 0x1540) == 0)) {
        fVar45 = *(float *)(pauVar24[1] + 8);
        lVar32 = *(longlong *)(DAT_14014c000 + 0x14c0);
        fVar53 = fVar45;
        if (fVar45 <= *(float *)(lVar32 + 0x268)) {
          fVar53 = *(float *)(lVar32 + 0x268);
        }
        if (fVar53 - *(float *)(DAT_14014c000 + 0xcec) <= *(float *)(DAT_14014c000 + 0x110)) {
          fVar53 = *(float *)(pauVar24[1] + 0xc);
          if (*(float *)(pauVar24[1] + 0xc) <= *(float *)(lVar32 + 0x26c)) {
            fVar53 = *(float *)(lVar32 + 0x26c);
          }
          if (fVar53 - *(float *)(DAT_14014c000 + 0xcf0) <= *(float *)(DAT_14014c000 + 0x114)) {
            fVar45 = fVar45 + *(float *)(pauVar24[1] + 0x18);
            if (*(float *)(lVar32 + 0x270) <= fVar45) {
              fVar45 = *(float *)(lVar32 + 0x270);
            }
            if (*(float *)(DAT_14014c000 + 0x110) < *(float *)(DAT_14014c000 + 0xcec) + fVar45) {
              fVar47 = fVar47 + *(float *)(pauVar24[1] + 0xc);
              if (*(float *)(lVar32 + 0x274) <= fVar47) {
                fVar47 = *(float *)(lVar32 + 0x274);
              }
              if (((*(float *)(DAT_14014c000 + 0x114) < *(float *)(DAT_14014c000 + 0xcf0) + fVar47)
                  && (*(short *)(lVar18 + 0xb4a) == 2)) && (*(int *)(DAT_14014c000 + 0x1c84) == -1))
              {
                uVar49 = *(undefined4 *)(pauVar24[4] + 0xc);
                pauVar24[6][0x10] = 1;
                lVar32 = DAT_14014c000;
                *(undefined4 *)(DAT_14014c000 + 0x1c88) = uVar49;
                *(undefined4 *)(lVar32 + 0x1c84) = uVar49;
                *(undefined2 *)(lVar32 + 0x1c8c) = 0;
              }
            }
          }
        }
      }
      if (pauVar24[6][0x10] != '\0') {
        cVar20 = pauVar24[6][0xf];
        pauVar24[6][0xf] = cVar20 == '\0';
        if (cVar20 != '\0') {
          bVar43 = true;
        }
        FUN_1400610c0((longlong)pauVar24);
      }
    }
    else {
      pauVar24[6][0xf] = 0;
    }
    fVar45 = *(float *)(pauVar24[3] + 0xc);
    fVar53 = *(float *)pauVar24[6];
    fVar47 = *(float *)(pauVar24[6] + 4);
    *(undefined4 *)pauVar24[6] = 0;
    *(undefined4 *)(pauVar24[6] + 4) = 0;
    pauVar24[6][0x10] = 0;
    *(undefined4 *)(pauVar24[3] + 0x10) = 0;
    *(undefined8 *)(pauVar24[3] + 0x18) = 0;
    *(float *)(pauVar24[3] + 0x14) = fVar45 + *(float *)(pauVar24[3] + 8);
    if (((bVar12) || ((uVar41 & 0x40) == 0)) || (pauVar24[6][0xf] != '\0')) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if (((bVar16) || ((uVar41 & 0x40) == 0)) || (pauVar24[6][0xf] != '\0')) {
      bVar15 = false;
    }
    else {
      bVar15 = true;
    }
    if ((bVar12) || ((char)pauVar24[7][8] < '\x01')) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar16) || ((char)pauVar24[7][9] < '\x01')) {
      bVar16 = false;
    }
    else {
      bVar16 = true;
    }
    if ((bVar14) || (uVar39 = 0, bVar12)) {
      uVar39 = 1;
    }
    if ((bVar15) || (bVar16)) {
      uVar39 = uVar39 | 2;
    }
    FUN_1400585f0((float *)&local_1d0,(longlong)pauVar24,(float *)(pauVar24[2] + 8),uVar39);
    fVar45 = *(float *)(pauVar24[1] + 0x18);
    fVar48 = *(float *)(pauVar24[1] + 0x1c);
    if (bVar14) {
LAB_140055a26:
      fVar56 = (float)local_1d0;
LAB_140055a2c:
      *(float *)(pauVar24[1] + 0x18) = fVar56;
      bVar17 = true;
    }
    else {
      fVar56 = fVar45;
      if (bVar12) {
        if (pauVar24[7][10] == '\0') goto LAB_140055a26;
        if (fVar45 <= (float)local_1d0) {
          fVar56 = (float)local_1d0;
        }
        goto LAB_140055a2c;
      }
    }
    if (bVar15) {
LAB_140055a5f:
      bVar43 = true;
      *(float *)(pauVar24[1] + 0x1c) = local_1d0._4_4_;
    }
    else if (bVar16) {
      if (pauVar24[7][10] == '\0') goto LAB_140055a5f;
      bVar43 = true;
      fVar57 = *(float *)(pauVar24[1] + 0x1c);
      if (*(float *)(pauVar24[1] + 0x1c) <= local_1d0._4_4_) {
        fVar57 = local_1d0._4_4_;
      }
      *(float *)(pauVar24[1] + 0x1c) = fVar57;
    }
    if ((((fVar45 != fVar56) || (fVar48 != *(float *)(pauVar24[1] + 0x1c))) &&
        ((*(uint *)(*pauVar24 + 0x14) & 0x100) == 0)) && (*(float *)(DAT_14014c000 + 0x276c) <= 0.0)
       ) {
      *(undefined4 *)(DAT_14014c000 + 0x276c) = *(undefined4 *)(DAT_14014c000 + 0x44);
    }
    pfVar28 = FUN_140058ad0(local_100,(longlong)pauVar24,(float *)(pauVar24[1] + 0x18));
    lVar32 = local_1c8;
    cVar20 = pauVar24[6][0xf];
    fVar48 = (float)*(undefined8 *)pfVar28;
    fVar45 = (float)((ulonglong)*(undefined8 *)pfVar28 >> 0x20);
    *(float *)(pauVar24[1] + 0x18) = fVar48;
    *(float *)(pauVar24[1] + 0x1c) = fVar45;
    if ((cVar20 != '\0') && ((uVar41 >> 0x18 & 1) == 0)) {
      fVar48 = (*(float *)(pauVar24[1] + 8) + *(float *)(pauVar24[1] + 0x18)) -
               *(float *)(pauVar24[1] + 8);
      fVar45 = (*(float *)(pauVar24[1] + 0xc) + *(float *)(pauVar24[3] + 8)) -
               *(float *)(pauVar24[1] + 0xc);
    }
    *(float *)(pauVar24[1] + 0x10) = fVar48;
    *(float *)(pauVar24[1] + 0x14) = fVar45;
    if (((bVar34 != false) &&
        (*(undefined4 *)(pauVar24[7] + 4) = 0xffffffff, (uVar41 & 0xc000000) == 0x4000000)) &&
       (!bVar44)) {
      *(undefined8 *)(pauVar24[1] + 8) =
           *(undefined8 *)
            (((longlong)*(int *)(lVar18 + 0x1ff8) + -1) * 0x38 + 0x24 +
            *(longlong *)(lVar18 + 0x2000));
    }
    if ((uVar41 >> 0x18 & 1) != 0) {
      piVar1 = (int *)(local_1c8 + 0x1b0);
      *(undefined2 *)(pauVar24[6] + 0x1e) = *(undefined2 *)piVar1;
      iVar22 = *(int *)(local_1c8 + 0x1b4);
      if (*piVar1 == iVar22) {
        iVar36 = *piVar1 + 1;
        if (iVar22 == 0) {
          iVar22 = 8;
        }
        else {
          iVar22 = iVar22 / 2 + iVar22;
        }
        if (iVar36 < iVar22) {
          iVar36 = iVar22;
        }
        FUN_140072800(piVar1,iVar36);
      }
      *(undefined1 (**) [32])(*(longlong *)(lVar32 + 0x1b8) + (longlong)*piVar1 * 8) = pauVar24;
      *piVar1 = *piVar1 + 1;
      if (((uVar41 & 0x4000000) == 0 && !bVar44) && (local_1d8 != 0x3000000)) {
        *(undefined8 *)(pauVar24[1] + 8) = *(undefined8 *)(lVar32 + 0x118);
      }
    }
    uVar39 = local_1d8;
    if ((*(float *)(pauVar24[7] + 0x14) == 3.4028235e+38) || (pauVar24[7][0xc] != '\0')) {
      if ((uVar41 >> 0x1c & 1) == 0) {
        if ((((uVar41 >> 0x1a & 1) == 0) || (bVar44)) || (cVar21 < '\x01')) {
          if ((((uVar41 >> 0x19 & 1) == 0) || (bVar44)) || (local_1d8 == 0x3000000))
          goto LAB_140055c9e;
          pfVar28 = local_110;
        }
        else {
          pfVar28 = local_118;
        }
      }
      else {
        pfVar28 = local_120;
      }
      pfVar28 = FUN_14005c190(pfVar28,(longlong)pauVar24);
      *(undefined8 *)(pauVar24[1] + 8) = *(undefined8 *)pfVar28;
    }
    else {
      local_188 = *(float *)(pauVar24[7] + 0x14) -
                  *(float *)(pauVar24[7] + 0x1c) * *(float *)(pauVar24[1] + 0x10);
      local_184 = *(float *)(pauVar24[7] + 0x18) -
                  *(float *)pauVar24[8] * *(float *)(pauVar24[1] + 0x14);
      FUN_14006cdd0((longlong)pauVar24,(undefined8 *)&local_188,0);
    }
LAB_140055c9e:
    local_16c = *(float *)(lVar18 + 0xda0);
    if (*(float *)(lVar18 + 0xda0) <= *(float *)(lVar18 + 0xda8)) {
      local_16c = *(float *)(lVar18 + 0xda8);
    }
    local_150 = *(undefined8 *)(local_158 + 8);
    fVar45 = (float)((ulonglong)local_150 >> 0x20);
    local_178 = *(float *)(lVar18 + 0xd9c);
    if (*(float *)(lVar18 + 0xd9c) <= *(float *)(lVar18 + 0xda4)) {
      local_178 = *(float *)(lVar18 + 0xda4);
    }
    fVar48 = (float)*(undefined8 *)(local_158 + 0x10) + (float)local_150;
    fVar56 = (float)((ulonglong)*(undefined8 *)(local_158 + 0x10) >> 0x20) + fVar45;
    local_174 = *(float *)(local_158 + 0x24) + local_16c;
    local_16c = (*(float *)(local_158 + 0x24) + *(float *)(local_158 + 0x2c)) - local_16c;
    local_170 = (*(float *)(local_158 + 0x20) + *(float *)(local_158 + 0x28)) - local_178;
    local_178 = *(float *)(local_158 + 0x20) + local_178;
    uStack_148 = CONCAT44(fVar56,fVar48);
    if (((!bVar44 && (uVar41 & 0x1000000) == 0) && (0.0 < fVar48 - (float)local_150)) &&
       (0.0 < fVar56 - fVar45)) {
      fVar45 = *(float *)(pauVar24[1] + 0x14);
      if (((pauVar24[7][0x10] & 1) == 0) && (((*pauVar24)[0x14] & 1) == 0)) {
        fVar45 = *(float *)(pauVar24[3] + 8);
      }
      fVar48 = *(float *)(pauVar24[1] + 0xc);
      fVar56 = local_178 - *(float *)(pauVar24[1] + 0x10);
      fVar57 = local_174 - fVar45;
      if ((local_174 - fVar45 <= fVar48) && (fVar57 = local_16c, fVar48 <= local_16c)) {
        fVar57 = fVar48;
      }
      fVar45 = *(float *)(pauVar24[1] + 8);
      if ((fVar56 <= fVar45) && (fVar56 = local_170, fVar45 <= local_170)) {
        fVar56 = fVar45;
      }
      *(float *)(pauVar24[1] + 8) = fVar56;
      *(float *)(pauVar24[1] + 0xc) = fVar57;
    }
    *(ulonglong *)(pauVar24[1] + 8) =
         CONCAT44((float)(int)(float)((ulonglong)*(undefined8 *)(pauVar24[1] + 8) >> 0x20),
                  (float)(int)(float)*(undefined8 *)(pauVar24[1] + 8));
    if ((uVar41 >> 0x18 & 1) == 0) {
      if ((uVar41 & 0xc000000) == 0x4000000) {
        fVar45 = *(float *)(lVar18 + 0xcbc);
      }
      else {
        fVar45 = *(float *)(lVar18 + 0xc94);
      }
    }
    else {
      fVar45 = *(float *)(lVar18 + 0xcb4);
    }
    bVar12 = false;
    *(float *)pauVar24[3] = fVar45;
    if ((bVar34 != false) && ((uVar41 >> 0xc & 1) == 0)) {
      if ((uVar41 >> 0x1a & 1) == 0) {
        if ((uVar41 & 0x3000000) == 0) {
          bVar12 = true;
        }
      }
      else {
        bVar12 = true;
      }
    }
    local_1f7 = true;
    if ((uVar41 >> 0x18 & 1) != 0) {
      local_1f7 = *(char *)(*(longlong *)(pauVar24[0x1e] + 8) + 0xd1) == '\0';
    }
    local_1a8[0] = 0xffffffff;
    local_1dc = 0xffffffff;
    local_e8[0] = 0;
    local_e8[1] = 0;
    local_e8[2] = 0;
    local_e8[3] = 0;
    if ((uVar41 & 0x5000000) == 0x1000000) {
      uVar31 = (uint)(((*pauVar24)[0x18] & 0xc) == 0xc);
    }
    else {
      uVar31 = (*(char *)(lVar18 + 0x81) != '\0') + 1;
    }
    fVar48 = *(float *)(lVar18 + 0x11d0) * 1.1;
    fVar45 = fVar45 + 1.0 + *(float *)(lVar18 + 0x11d0) * 0.2;
    if (fVar48 <= fVar45) {
      fVar48 = fVar45;
    }
    if (((local_1f7) && (pauVar24[6][0xf] == '\0')) &&
       (uVar23 = FUN_1400706f0((longlong *)pauVar24,local_1a8,&local_1dc,uVar31,local_e8,&local_178)
       , uVar23 != 0)) {
      if ((uVar23 & 1) != 0) {
        bVar17 = true;
      }
      if ((uVar23 & 2) != 0) {
        bVar43 = true;
      }
    }
    lVar32 = local_1c8;
    cVar21 = pauVar24[6][0xf];
    pauVar24[6][0x18] = (undefined1)local_1a8[0];
    pauVar24[6][0x19] = (undefined1)local_1dc;
    if (cVar21 == '\0') {
      if (local_1c0 == (undefined1 (*) [32])0x0) {
        fVar45 = 0.0;
        fVar56 = 0.0;
      }
      else {
        fVar45 = *(float *)(pauVar24[2] + 0x18) + *(float *)(pauVar24[2] + 0x18) +
                 *(float *)pauVar24[2];
        fVar56 = *(float *)(pauVar24[2] + 0x1c) + *(float *)(pauVar24[2] + 0x1c) +
                 *(float *)(pauVar24[2] + 4);
      }
      if (bVar17) {
        fVar53 = *(float *)(pauVar24[1] + 0x18);
      }
      else {
        fVar53 = (*(float *)(pauVar24[0x11] + 0x10) - *(float *)(pauVar24[0x11] + 8)) + fVar53;
      }
      if (bVar43) {
        fVar47 = *(float *)(pauVar24[1] + 0x1c) -
                 (*(float *)(pauVar24[3] + 0x1c) + *(float *)(pauVar24[3] + 0x14));
      }
      else {
        fVar47 = (*(float *)(pauVar24[0x11] + 0x14) - *(float *)(pauVar24[0x11] + 0xc)) + fVar47;
      }
      cVar21 = pauVar24[6][8];
      if (((uVar41 >> 0xe & 1) != 0) || ((fVar47 < fVar56 && ((uVar41 & 8) == 0)))) {
        cVar20 = '\x01';
      }
      else {
        cVar20 = '\0';
      }
      pauVar24[6][9] = cVar20;
      if ((uVar41 >> 0xf & 1) == 0) {
        if (cVar20 == '\0') {
          fVar57 = 0.0;
        }
        else {
          fVar57 = *(float *)(lVar18 + 0xcfc);
        }
        if ((fVar53 - fVar57 < fVar45) && ((uVar41 & 0x808) == 0x800)) goto LAB_140056003;
        cVar20 = '\0';
      }
      else {
LAB_140056003:
        cVar20 = '\x01';
      }
      cVar7 = pauVar24[6][0xb];
      pauVar24[6][8] = cVar20;
      bVar30 = cVar21 != cVar20 | cVar7 * '\x02';
      pauVar24[6][0xb] = bVar30;
      if (bVar30 == 0) {
LAB_140056049:
        uVar19 = 0;
      }
      else {
        uVar23 = 0;
        do {
          uVar23 = uVar23 + 1;
          bVar30 = bVar30 & bVar30 - 1;
        } while (bVar30 != 0);
        if (uVar23 < 4) goto LAB_140056049;
        pauVar24[6][8] = 1;
        uVar19 = 1;
      }
      cVar21 = pauVar24[6][8];
      pauVar24[6][10] = uVar19;
      if (cVar21 == '\0') {
        uVar49 = 0;
      }
      else {
        if (pauVar24[6][9] == '\0') {
          if ((fVar47 - *(float *)(lVar18 + 0xcfc) < fVar56) && ((uVar41 & 8) == 0)) {
            pauVar24[6][9] = 1;
            uVar49 = *(undefined4 *)(lVar18 + 0xcfc);
            goto LAB_14005609d;
          }
          pauVar24[6][9] = 0;
        }
        uVar49 = *(undefined4 *)(lVar18 + 0xcfc);
      }
LAB_14005609d:
      if (pauVar24[6][9] == '\0') {
        uVar46 = 0;
      }
      else {
        uVar46 = *(undefined4 *)(lVar18 + 0xcfc);
      }
      *(undefined4 *)pauVar24[6] = uVar46;
      uVar27 = *(undefined8 *)(pauVar24[3] + 0x18);
      *(undefined4 *)(pauVar24[6] + 4) = uVar49;
      *(ulonglong *)(pauVar24[3] + 0x18) =
           CONCAT44((float)((ulonglong)*(undefined8 *)pauVar24[6] >> 0x20) +
                    (float)((ulonglong)uVar27 >> 0x20),
                    (float)*(undefined8 *)pauVar24[6] + (float)uVar27);
    }
    if (((uVar41 & 0x5000000) == 0x1000000) && (uVar39 != 0x3000000)) {
      puVar35 = (undefined8 *)(local_1c8 + 0x268);
    }
    else {
      puVar35 = &local_150;
    }
    uVar27 = *puVar35;
    uVar13 = puVar35[1];
    fStack_1b4 = *(float *)(pauVar24[1] + 0xc);
    fVar47 = (float)*(undefined8 *)(pauVar24[1] + 8);
    fVar53 = (float)((ulonglong)*(undefined8 *)(pauVar24[1] + 8) >> 0x20);
    fVar56 = (float)*(undefined8 *)(pauVar24[1] + 0x10) + fVar47;
    fVar57 = (float)((ulonglong)*(undefined8 *)(pauVar24[1] + 0x10) >> 0x20) + fVar53;
    fStack_1ac = fVar53 + *(float *)(pauVar24[3] + 8);
    local_1b8 = *(float *)(pauVar24[1] + 8);
    fStack_1b0 = fVar47 + *(float *)(pauVar24[1] + 0x18);
    *(float *)pauVar24[0x11] = fVar56;
    *(float *)(pauVar24[0x11] + 4) = fVar57;
    local_198._0_4_ = (float)uVar27;
    local_198._4_4_ = (float)((ulonglong)uVar27 >> 0x20);
    fVar45 = fVar47;
    if (fVar47 <= (float)local_198) {
      fVar45 = (float)local_198;
    }
    uStack_190._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
    fVar50 = fVar53;
    if (fVar53 <= local_198._4_4_) {
      fVar50 = local_198._4_4_;
    }
    uStack_190._0_4_ = (float)uVar13;
    *(float *)(pauVar24[0x10] + 0x18) = fVar45;
    *(float *)(pauVar24[0x10] + 0x1c) = fVar50;
    fVar45 = *(float *)pauVar24[0x11];
    if ((float)uStack_190 <= *(float *)pauVar24[0x11]) {
      fVar45 = (float)uStack_190;
    }
    fVar50 = *(float *)(pauVar24[0x11] + 4);
    if (uStack_190._4_4_ <= *(float *)(pauVar24[0x11] + 4)) {
      fVar50 = uStack_190._4_4_;
    }
    *(float *)pauVar24[0x11] = fVar45;
    *(float *)(pauVar24[0x11] + 4) = fVar50;
    uVar6 = *(undefined8 *)(pauVar24[3] + 0x18);
    fVar47 = (float)*(undefined8 *)(pauVar24[3] + 0x10) + fVar47;
    fVar53 = (float)((ulonglong)*(undefined8 *)(pauVar24[3] + 0x10) >> 0x20) + fVar53;
    fVar56 = fVar56 - (float)uVar6;
    *(ulonglong *)(pauVar24[0x11] + 8) = CONCAT44(fVar53,fVar47);
    *(ulonglong *)(pauVar24[0x11] + 0x10) =
         CONCAT44(fVar57 - (float)((ulonglong)uVar6 >> 0x20),fVar56);
    if ((uVar41 & 0x401) == 1) {
      fVar45 = *(float *)(pauVar24[3] + 4);
    }
    else {
      fVar45 = *(float *)(lVar18 + 0xcd0);
    }
    fVar57 = *(float *)(pauVar24[3] + 4) * 0.5;
    fVar47 = fVar47 + 0.5 + fVar57;
    iVar22 = (int)fVar47;
    if ((fVar47 < 0.0) && ((float)iVar22 != fVar47)) {
      iVar22 = iVar22 + -1;
    }
    fVar45 = fVar45 * 0.5 + fVar53 + 0.5;
    *(float *)(pauVar24[0x11] + 0x18) = (float)iVar22;
    iVar22 = (int)fVar45;
    if ((fVar45 < 0.0) && ((float)iVar22 != fVar45)) {
      iVar22 = iVar22 + -1;
    }
    fVar56 = fVar56 - fVar57;
    fVar45 = (float)iVar22;
    *(float *)(pauVar24[0x11] + 0x1c) = fVar45;
    iVar22 = (int)fVar56;
    if ((fVar56 < 0.0) && ((float)iVar22 != fVar56)) {
      iVar22 = iVar22 + -1;
    }
    fVar57 = *(float *)(pauVar24[0x11] + 0x14) - fVar57;
    *(float *)pauVar24[0x12] = (float)iVar22;
    iVar22 = (int)fVar57;
    if ((fVar57 < 0.0) && ((float)iVar22 != fVar57)) {
      iVar22 = iVar22 + -1;
    }
    *(float *)(pauVar24[0x12] + 4) = (float)iVar22;
    if (local_198._4_4_ <= fVar45) {
      fVar47 = uStack_190._4_4_;
      if (fVar45 <= uStack_190._4_4_) {
        fVar47 = fVar45;
      }
    }
    else {
      fVar47 = local_198._4_4_;
    }
    fVar45 = *(float *)(pauVar24[0x11] + 0x18);
    if ((float)local_198 <= fVar45) {
      fVar53 = (float)uStack_190;
      if (fVar45 <= (float)uStack_190) {
        fVar53 = fVar45;
      }
    }
    else {
      fVar53 = (float)local_198;
    }
    *(float *)(pauVar24[0x11] + 0x18) = fVar53;
    *(float *)(pauVar24[0x11] + 0x1c) = fVar47;
    fVar45 = *(float *)(pauVar24[0x12] + 4);
    if ((local_198._4_4_ <= fVar45) &&
       (local_198._4_4_ = uStack_190._4_4_, fVar45 <= uStack_190._4_4_)) {
      local_198._4_4_ = fVar45;
    }
    fVar45 = *(float *)pauVar24[0x12];
    if (((float)local_198 <= fVar45) &&
       (local_198._0_4_ = (float)uStack_190, fVar45 <= (float)uStack_190)) {
      local_198._0_4_ = fVar45;
    }
    *(float *)pauVar24[0x12] = (float)local_198;
    *(float *)(pauVar24[0x12] + 4) = local_198._4_4_;
    fVar47 = (*(float *)(pauVar24[2] + 0x18) + *(float *)(pauVar24[2] + 0x18) +
             *(float *)pauVar24[2]) -
             (*(float *)(pauVar24[0x11] + 0x10) - *(float *)(pauVar24[0x11] + 8));
    fVar45 = 0.0;
    if (0.0 <= fVar47) {
      fVar45 = fVar47;
    }
    *(float *)pauVar24[5] = fVar45;
    fVar47 = (*(float *)(pauVar24[2] + 0x1c) + *(float *)(pauVar24[2] + 0x1c) +
             *(float *)(pauVar24[2] + 4)) -
             (*(float *)(pauVar24[0x11] + 0x14) - *(float *)(pauVar24[0x11] + 0xc));
    fVar45 = 0.0;
    if (0.0 <= fVar47) {
      fVar45 = fVar47;
    }
    *(float *)(pauVar24[5] + 4) = fVar45;
    local_198 = uVar27;
    uStack_190 = uVar13;
    pfVar28 = FUN_1400580b0(local_108,(longlong)pauVar24);
    *(undefined8 *)(pauVar24[4] + 0x18) = *(undefined8 *)pfVar28;
    *(undefined4 *)(pauVar24[5] + 8) = 0x7f7fffff;
    *(undefined4 *)(pauVar24[5] + 0xc) = 0x7f7fffff;
    *(undefined8 *)pauVar24[4] = 0;
    FUN_140086120(*(longlong *)(pauVar24[0x16] + 8),*(float *)(*(longlong *)pauVar24[1] + 0x18));
    lVar29 = *(longlong *)(*(longlong *)(lVar18 + 0x11c0) + 8);
    local_f8 = *(undefined8 *)(lVar29 + 0x28);
    uStack_f0 = *(undefined8 *)(lVar29 + 0x30);
    FUN_14007fe50(*(int **)(pauVar24[0x16] + 8),&local_f8);
    lVar29 = DAT_14014c000;
    *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
    lVar29 = *(longlong *)(lVar29 + 0x14c0);
    FUN_14007fd10(*(int **)(lVar29 + 0x2c8),(float *)&local_198,(float *)&uStack_190,'\0');
    lVar33 = (longlong)*(int *)(*(longlong *)(lVar29 + 0x2c8) + 0xa0);
    lVar42 = *(longlong *)(*(longlong *)(lVar29 + 0x2c8) + 0xa8);
    uVar49 = *(undefined4 *)(lVar42 + -0xc + lVar33 * 0x10);
    uVar46 = *(undefined4 *)(lVar42 + -8 + lVar33 * 0x10);
    uVar3 = *(undefined4 *)(lVar42 + -4 + lVar33 * 0x10);
    *(undefined4 *)(lVar29 + 0x268) = *(undefined4 *)(lVar42 + -0x10 + lVar33 * 0x10);
    *(undefined4 *)(lVar29 + 0x26c) = uVar49;
    *(undefined4 *)(lVar29 + 0x270) = uVar46;
    *(undefined4 *)(lVar29 + 0x274) = uVar3;
    bVar43 = false;
    if (((uVar41 & 0x5000000) == 0x1000000) && (local_1d8 != 0x3000000)) {
      if ((*(int *)(lVar32 + 0x1b0) < 2) ||
         (lVar29 = *(longlong *)
                    (*(longlong *)(lVar32 + 0x1b8) + -0x10 + (longlong)*(int *)(lVar32 + 0x1b0) * 8)
         , lVar29 == 0)) {
        cVar21 = '\0';
      }
      else {
        local_130 = *(undefined8 *)(lVar29 + 0x28);
        local_128 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar29 + 0x30) >> 0x20) +
                             (float)((ulonglong)local_130 >> 0x20),
                             (float)*(undefined8 *)(lVar29 + 0x30) + (float)local_130);
        local_140 = *(undefined8 *)(pauVar24[1] + 8);
        local_138 = CONCAT44((float)((ulonglong)*(undefined8 *)(pauVar24[1] + 0x10) >> 0x20) +
                             (float)((ulonglong)local_140 >> 0x20),
                             (float)*(undefined8 *)(pauVar24[1] + 0x10) + (float)local_140);
        cVar21 = FUN_1400670b0((float *)&local_130,(float *)&local_140);
      }
      if (((*(int *)(*(longlong *)(*(int **)(pauVar24[0x16] + 8) + 2) + 0x28 +
                    ((longlong)**(int **)(pauVar24[0x16] + 8) + -1) * 0x48) == 0) &&
          (*(int *)(*(longlong *)(lVar32 + 0x2c8) + 0x20) != 0)) && (cVar21 == '\0')) {
        *(longlong *)(pauVar24[0x16] + 8) = *(longlong *)(lVar32 + 0x2c8);
        bVar43 = true;
      }
    }
    lVar29 = *(longlong *)(lVar18 + 0x2218);
    if (lVar29 == 0) {
      lVar29 = *(longlong *)(lVar18 + 0x2030);
    }
    if ((bVar12) ||
       ((lVar29 != 0 && (*(longlong *)(pauVar24[0x1f] + 8) == *(longlong *)(lVar29 + 1000))))) {
      bVar30 = 1;
    }
    else {
      bVar30 = 0;
    }
    uVar40 = (ulonglong)local_1f7;
    FUN_14006a530((longlong)pauVar24,&local_1b8,bVar30,local_1f7,uVar31,(longlong)local_e8,
                  (float)(int)fVar48);
    if (bVar43) {
      *(undefined1 **)(pauVar24[0x16] + 8) = pauVar24[0x16] + 0x10;
    }
    if (((uVar41 & 8) == 0) && ((uVar41 >> 0xb & 1) != 0)) {
      bVar43 = true;
    }
    else {
      bVar43 = false;
    }
    fVar45 = *(float *)(pauVar24[2] + 0x10);
    if (fVar45 == 0.0) {
      fVar53 = (*(float *)(pauVar24[1] + 0x10) -
               (*(float *)(pauVar24[2] + 0x18) + *(float *)(pauVar24[2] + 0x18))) -
               (*(float *)(pauVar24[3] + 0x18) + *(float *)(pauVar24[3] + 0x10));
      if (bVar43) {
        fVar47 = *(float *)pauVar24[2];
        if (*(float *)pauVar24[2] <= fVar53) {
          fVar47 = fVar53;
        }
      }
      else {
        fVar47 = 0.0;
        if (0.0 <= fVar53) {
          fVar47 = fVar53;
        }
      }
    }
    else {
      fVar47 = fVar45;
    }
    fVar53 = *(float *)(pauVar24[2] + 0x14);
    if (fVar53 == 0.0) {
      fVar56 = (*(float *)(pauVar24[1] + 0x14) -
               (*(float *)(pauVar24[2] + 0x1c) + *(float *)(pauVar24[2] + 0x1c))) -
               (*(float *)(pauVar24[3] + 0x1c) + *(float *)(pauVar24[3] + 0x14));
      if ((uVar41 & 8) == 0) {
        fVar48 = *(float *)(pauVar24[2] + 4);
        if (*(float *)(pauVar24[2] + 4) <= fVar56) {
          fVar48 = fVar56;
        }
      }
      else {
        fVar48 = 0.0;
        if (0.0 <= fVar56) {
          fVar48 = fVar56;
        }
      }
    }
    else {
      fVar48 = fVar53;
    }
    fVar56 = *(float *)(pauVar24[3] + 4);
    fVar57 = *(float *)(pauVar24[2] + 0x18);
    fVar50 = *(float *)(pauVar24[4] + 0x18);
    fVar51 = fVar57;
    if (fVar57 <= fVar56) {
      fVar51 = fVar56;
    }
    fVar54 = (float)(int)((*(float *)(pauVar24[0x11] + 8) - fVar50) + fVar51);
    *(float *)(pauVar24[0x12] + 8) = fVar54;
    fVar51 = *(float *)(pauVar24[2] + 0x1c);
    fVar4 = *(float *)(pauVar24[4] + 0x1c);
    fVar52 = fVar51;
    if (fVar51 <= fVar56) {
      fVar52 = fVar56;
    }
    fVar56 = (float)(int)((*(float *)(pauVar24[0x11] + 0xc) - fVar4) + fVar52);
    *(float *)(pauVar24[0x12] + 0xc) = fVar56;
    *(float *)(pauVar24[0x12] + 0x10) = fVar54 + fVar47;
    *(float *)(pauVar24[0x12] + 0x14) = fVar56 + fVar48;
    uVar27 = *(undefined8 *)(pauVar24[0x12] + 0x10);
    *(undefined8 *)(pauVar24[0x12] + 0x18) = *(undefined8 *)(pauVar24[0x12] + 8);
    *(undefined8 *)pauVar24[0x13] = uVar27;
    fVar47 = *(float *)(pauVar24[1] + 8);
    fVar48 = *(float *)(pauVar24[3] + 0x10);
    fVar54 = (fVar47 - fVar50) + fVar57 + fVar48;
    *(float *)(pauVar24[0x13] + 0x18) = fVar54;
    fVar56 = *(float *)(pauVar24[1] + 0xc);
    fVar52 = *(float *)(pauVar24[3] + 0x14);
    fVar55 = (fVar56 - fVar4) + fVar51 + fVar52;
    *(float *)(pauVar24[0x13] + 0x1c) = fVar55;
    if (fVar45 == 0.0) {
      fVar45 = (*(float *)(pauVar24[1] + 0x10) - (fVar57 + fVar57)) -
               (fVar48 + *(float *)(pauVar24[3] + 0x18));
    }
    *(float *)pauVar24[0x14] = fVar54 + fVar45;
    if (fVar53 == 0.0) {
      fVar53 = (*(float *)(pauVar24[1] + 0x14) - (fVar51 + fVar51)) -
               (fVar52 + *(float *)(pauVar24[3] + 0x1c));
    }
    uVar38 = (ulonglong)bVar34;
    *(float *)(pauVar24[0x14] + 4) = fVar55 + fVar53;
    *(float *)(pauVar24[10] + 0x1c) = (fVar57 + fVar48) - fVar50;
    *(undefined8 *)pauVar24[0xb] = 0;
    fVar45 = ((fVar57 + fVar47) - fVar50) + fVar48 + 0.0;
    fVar52 = ((fVar51 + fVar56) - fVar4) + fVar52;
    *(float *)(pauVar24[9] + 8) = fVar45;
    *(float *)(pauVar24[9] + 0xc) = fVar52;
    *(ulonglong *)(pauVar24[0xb] + 8) =
         CONCAT44(fVar52 - *(float *)(pauVar24[9] + 0xc),fVar45 - *(float *)(pauVar24[9] + 8));
    uVar49 = *(undefined4 *)(pauVar24[9] + 8);
    uVar46 = *(undefined4 *)(pauVar24[9] + 0xc);
    *(undefined4 *)(pauVar24[8] + 0x18) = uVar49;
    *(undefined4 *)(pauVar24[8] + 0x1c) = uVar46;
    *(undefined4 *)pauVar24[9] = uVar49;
    *(undefined4 *)(pauVar24[9] + 4) = uVar46;
    *(undefined4 *)(pauVar24[9] + 0x10) = uVar49;
    *(undefined4 *)(pauVar24[9] + 0x14) = uVar46;
    *(undefined4 *)(pauVar24[9] + 0x18) = uVar49;
    *(undefined4 *)(pauVar24[9] + 0x1c) = uVar46;
    *(undefined8 *)pauVar24[10] = 0;
    *(undefined8 *)(pauVar24[10] + 8) = 0;
    *(undefined8 *)(pauVar24[10] + 0x10) = 0;
    *(undefined2 *)(pauVar24[10] + 0x18) = 0;
    *(undefined4 *)(pauVar24[0xb] + 0x10) = 0;
    *(undefined2 *)(pauVar24[0xb] + 0x14) = *(undefined2 *)(pauVar24[0xb] + 0x16);
    *(undefined4 *)(pauVar24[0xb] + 0x16) = 0x10000;
    pauVar24[0xb][0x1a] = 0.0 < *(float *)(pauVar24[5] + 4);
    pauVar24[0xb][0x1b] = 0;
    FUN_1400a1720((undefined4 *)(pauVar24[0xc] + 4),*(float *)(lVar18 + 0xcd4),bVar34);
    *(undefined8 *)pauVar24[0xd] = 0;
    *(undefined4 *)(pauVar24[0xd] + 8) = 0;
    iVar22 = *(int *)(pauVar24[0xd] + 0x14);
    if (iVar22 < 0) {
      iVar22 = iVar22 / 2 + iVar22;
      iVar36 = 0;
      if (0 < iVar22) {
        iVar36 = iVar22;
      }
      FUN_140072800((int *)(pauVar24[0xd] + 0x10),iVar36);
    }
    *(undefined4 *)(pauVar24[0xd] + 0x10) = 0;
    *(undefined1 **)pauVar24[0xe] = pauVar24[0x14] + 0x18;
    uVar49 = 1;
    *(undefined8 *)(pauVar24[0xe] + 8) = 0;
    *(undefined4 *)(pauVar24[0xe] + 0x14) = 1;
    if (lVar32 != 0) {
      uVar49 = *(undefined4 *)(lVar32 + 0x1d4);
    }
    *(undefined4 *)(pauVar24[0xe] + 0x18) = uVar49;
    fVar45 = *(float *)(pauVar24[1] + 0x10);
    if ((uVar41 >> 0x18 & 1) == 0) {
      if ((fVar45 <= 0.0) || ((uVar41 & 0x40) != 0)) goto LAB_1400569bd;
LAB_140056c4d:
      fVar45 = fVar45 * 0.65;
    }
    else {
      if ((0.0 < fVar45) && (((*pauVar24)[0x18] & 0x50) == 0)) goto LAB_140056c4d;
LAB_1400569bd:
      fVar45 = *(float *)(lVar18 + 0x11d0) * 16.0;
    }
    *(float *)(pauVar24[0xf] + 0xc) = (float)(int)fVar45;
    *(float *)(pauVar24[0xf] + 8) = (float)(int)fVar45;
    iVar22 = *(int *)(pauVar24[0xf] + 0x1c);
    if (iVar22 < 0) {
      iVar22 = iVar22 / 2 + iVar22;
      iVar36 = 0;
      if (0 < iVar22) {
        iVar36 = iVar22;
      }
      FUN_140072760((int *)(pauVar24[0xf] + 0x18),iVar36);
    }
    *(undefined4 *)(pauVar24[0xf] + 0x18) = 0;
    *(undefined4 *)(pauVar24[0xf] + 0x10) = 0xbf800000;
    iVar22 = *(int *)(pauVar24[0x10] + 0xc);
    if (iVar22 < 0) {
      iVar22 = iVar22 / 2 + iVar22;
      iVar36 = 0;
      if (0 < iVar22) {
        iVar36 = iVar22;
      }
      FUN_140072760((int *)(pauVar24[0x10] + 8),iVar36);
    }
    *(undefined4 *)(pauVar24[0x10] + 8) = 0;
    if ((uVar41 >> 0x1b & 1) != 0) {
      uVar39 = FUN_1400595e0((float *)(DAT_14014c000 + 0x117c));
      *(uint *)(pauVar24[0xe] + 0x1c) = uVar39;
    }
    if ('\0' < (char)pauVar24[7][8]) {
      pauVar24[7][8] = pauVar24[7][8] + -1;
    }
    if ('\0' < (char)pauVar24[7][9]) {
      pauVar24[7][9] = pauVar24[7][9] + -1;
    }
    if ((bVar12) &&
       (FUN_14005cf50((longlong)pauVar24,2,uVar38,uVar40),
       pauVar24 == *(undefined1 (**) [32])(lVar18 + 0x2030))) {
      FUN_140061520((longlong)pauVar24,'\0');
    }
    if ((((*(char *)(lVar18 + 0x83) != '\0') && (*(longlong *)(lVar18 + 0x2030) != 0)) &&
        (*(undefined1 (**) [32])(*(longlong *)(lVar18 + 0x2030) + 0x3d8) == pauVar24)) &&
       ((*(int *)(lVar18 + 0x1540) == 0 && ((*(byte *)(DAT_14014c000 + 0x1e70) & 0x40) == 0)))) {
      uVar39 = *(uint *)(DAT_14014c000 + 0x1e6c);
      cVar21 = FUN_14006c9c0(0x1224,0x800,(ulonglong)uVar39,uVar40);
      if (cVar21 != '\0') {
        bVar43 = FUN_14005f8a0(0x1224,0,uVar39);
        lVar29 = DAT_14014c000;
        if (bVar43) {
          *(uint *)(DAT_14014c000 + 0x1cdc) = uVar39;
          *(uint *)(lVar29 + 0x1cd8) = uVar39;
          *(undefined2 *)(lVar29 + 0x1ce0) = 0;
          lVar29 = DAT_14014c000;
          if (*(char *)(DAT_14014c000 + 0x2830) == '\0') {
            lVar42 = *(longlong *)(DAT_14014c000 + 0x14c0);
            *(undefined1 *)(DAT_14014c000 + 0x153e) = 1;
            *(undefined1 *)(lVar29 + 0x2830) = 1;
            *(undefined4 *)(lVar29 + 0x2834) = 8;
            *(longlong *)(lVar29 + 0x2838) = lVar42;
            *(undefined8 *)(lVar29 + 0x2860) = 0;
            *(undefined8 *)(lVar29 + 0x2858) = 0;
            *(undefined4 *)(lVar29 + 0x286c) = *(undefined4 *)(lVar42 + 0x1a0);
            *(undefined4 *)(lVar29 + 0x2870) = 0;
            *(undefined4 *)(lVar29 + 0x2868) = 0x7f7fffff;
            *(undefined1 *)(lVar29 + 0x2831) = 1;
          }
        }
      }
    }
    if ((uVar41 & 1) == 0) {
      local_168 = local_1b8 + *(float *)(pauVar24[3] + 4);
      local_160 = fStack_1b0 - *(float *)(pauVar24[3] + 4);
      local_164 = fStack_1b4;
      local_15c = fStack_1ac;
      FUN_14006aff0((longlong *)pauVar24,&local_168,local_1a0,local_180);
    }
    *(undefined4 *)(pauVar24[0x14] + 8) = 0;
    if ((uVar41 >> 0x19 & 1) != 0) {
      *(undefined1 (**) [32])(lVar18 + 0x26a0) = pauVar24;
    }
    if ((uVar41 >> 0x18 & 1) == 0) {
      uVar19 = *(char *)(lVar18 + 0x82) == '\0';
    }
    else {
      uVar19 = *(undefined1 *)(lVar32 + 0xf0);
    }
    pauVar24[7][0x10] = uVar19;
    *(undefined4 *)pauVar24[0xf] = 0;
    if (*(float *)(DAT_14014c000 + 0x110) < local_1b8 - *(float *)(DAT_14014c000 + 0xcec)) {
LAB_140056cce:
      uVar49 = 0;
    }
    else if (((*(float *)(DAT_14014c000 + 0x114) < fStack_1b4 - *(float *)(DAT_14014c000 + 0xcf0))
             || (*(float *)(DAT_14014c000 + 0xcec) + fStack_1b0 <= *(float *)(DAT_14014c000 + 0x110)
                )) || (uVar49 = 1,
                      *(float *)(DAT_14014c000 + 0xcf0) + fStack_1ac <=
                      *(float *)(DAT_14014c000 + 0x114))) goto LAB_140056cce;
    *(undefined4 *)pauVar24[0xf] = uVar49;
    lVar29 = DAT_14014c000;
    puVar2 = (undefined4 *)(DAT_14014c000 + 0x1e70);
    *(undefined4 *)(DAT_14014c000 + 0x1eb0) = *(undefined4 *)(pauVar24[4] + 0xc);
    *(undefined4 *)(lVar29 + 0x1eb4) = *puVar2;
    *(undefined4 *)(lVar29 + 0x1eb8) = uVar49;
    *(ulonglong *)(lVar29 + 0x1ecc) = CONCAT44(fStack_1b4,local_1b8);
    *(ulonglong *)(lVar29 + 0x1ed4) = CONCAT44(fStack_1ac,fStack_1b0);
    *(ulonglong *)(lVar29 + 0x1ebc) = CONCAT44(fStack_1b4,local_1b8);
    *(ulonglong *)(lVar29 + 0x1ec4) = CONCAT44(fStack_1ac,fStack_1b0);
    iVar22 = *(int *)(lVar18 + 0x1e74);
    if ((iVar22 != 0) &&
       ((*(int *)(*pauVar24 + 0x10) == iVar22 || (*(int *)(pauVar24[4] + 0xc) == iVar22)))) {
      FUN_14005a2d0();
    }
  }
  if (pauVar24[6][0x12] == '\0') {
    FUN_140067bf0((float *)(pauVar24[0x11] + 0x18),(float *)(pauVar24 + 0x12),'\x01');
  }
  pauVar24[6][0xe] = 0;
  *(short *)(pauVar24[6] + 0x1a) = *(short *)(pauVar24[6] + 0x1a) + 1;
  *(undefined4 *)(lVar18 + 0x1f00) = 0;
  if (iVar9 == iVar10) goto LAB_140056fae;
  if (pauVar24[6][0x12] != '\0') {
    pauVar24[6][0x11] = 1;
    goto LAB_140056fae;
  }
  if ((uVar41 & 0x11000000) == 0x1000000) {
    if (((((*(uint *)(*pauVar24 + 0x18) & 0x100) == 0) || (*(char *)(lVar18 + 0x2091) == '\0')) ||
        (*(longlong *)(lVar18 + 0x2030) == 0)) ||
       (*(longlong *)(*(longlong *)(lVar18 + 0x2030) + 0x3f0) !=
        *(longlong *)(pauVar24[0x1f] + 0x10))) {
      bVar43 = false;
    }
    else {
      bVar43 = true;
    }
    if ((!bVar43 && *(char *)(lVar18 + 0x2830) == '\0') &&
       ((*(float *)pauVar24[0x11] <= *(float *)(pauVar24[0x10] + 0x18) ||
        (*(float *)(pauVar24[0x11] + 4) <= *(float *)(pauVar24[0x10] + 0x1c))))) {
      if (((char)pauVar24[7][8] < '\x01') && ((char)pauVar24[7][9] < '\x01')) {
        pauVar24[7][0xb] = 1;
      }
      else {
        pauVar24[7][0xc] = 1;
      }
    }
    if (lVar32 != 0) {
      if ((*(char *)(lVar32 + 0xcf) != '\0') || ('\0' < *(char *)(lVar32 + 0xeb))) {
        pauVar24[7][0xb] = 1;
      }
      if ('\0' < *(char *)(lVar32 + 0xec)) {
        pauVar24[7][0xc] = 1;
      }
    }
  }
  if (*(float *)(lVar18 + 0xc84) <= 0.0) {
    pauVar24[7][0xb] = 1;
  }
  if (((char)pauVar24[7][0xb] < '\x01') && ((char)pauVar24[7][0xc] < '\x01')) {
    bVar34 = false;
    bVar43 = false;
    if ('\0' < (char)pauVar24[7][0xd]) goto LAB_140056f43;
    uVar19 = 0;
  }
  else {
    bVar43 = true;
LAB_140056f43:
    bVar34 = bVar43;
    uVar19 = 1;
  }
  pauVar24[6][0x14] = uVar19;
  if ('\0' < (char)pauVar24[7][0xe]) {
    pauVar24[7][0xe] = pauVar24[7][0xe] + -1;
    *(uint *)(*pauVar24 + 0x14) = *(uint *)(*pauVar24 + 0x14) | 0x30200;
  }
  uVar19 = 0;
  if ((((pauVar24[6][0xf] != '\0') || (pauVar24[6][0xc] == '\0')) || (bVar34)) &&
     (((char)pauVar24[7][8] < '\x01' && ((char)pauVar24[7][9] < '\x01')))) {
    if ((char)pauVar24[7][0xc] < '\x01') {
      uVar19 = 1;
    }
  }
  pauVar24[6][0x11] = uVar19;
LAB_140056fae:
  if ((pauVar24[6][0x15] == '\0') &&
     (((*(char *)(lVar18 + 0xb3) != '\0' && (local_1c0 == (undefined1 (*) [32])0x0)) ||
      ((*(char *)(lVar18 + 0xb4) != '\0' &&
       ((int)*(char *)(lVar18 + 0x28f8) == *(int *)(lVar18 + 0x1490))))))) {
    if ('\0' < (char)pauVar24[7][8]) {
      pauVar24[7][8] = pauVar24[7][8] + '\x01';
    }
    if ('\0' < (char)pauVar24[7][9]) {
      pauVar24[7][9] = pauVar24[7][9] + '\x01';
    }
    bVar43 = false;
  }
  else {
    bVar43 = pauVar24[6][0x11] == '\0';
  }
  return bVar43;
}


