// FUN_140098180 @ 140098180  size=0x3522

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140098180(byte *param_1,float *param_2,float *param_3,float param_4,ulonglong *param_5
                       ,float param_6,float *param_7,undefined8 param_8)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  longlong lVar17;
  char cVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  size_t sVar27;
  undefined8 uVar28;
  longlong lVar29;
  byte *_Str;
  int **ppiVar30;
  float *pfVar31;
  char cVar32;
  char *pcVar33;
  uint7 uVar37;
  longlong *plVar34;
  float *pfVar35;
  undefined7 uVar38;
  float **ppfVar36;
  int iVar39;
  int **ppiVar40;
  int *piVar41;
  uint uVar42;
  uint uVar43;
  undefined1 (*pauVar44) [32];
  int **ppiVar45;
  float *pfVar46;
  uint uVar47;
  float *pfVar48;
  float *pfVar49;
  uint7 uVar50;
  longlong *plVar51;
  byte *pbVar52;
  float *pfVar53;
  float *pfVar54;
  int iVar55;
  uint *puVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auStackY_308 [32];
  byte local_2a7;
  byte local_2a6;
  byte local_2a5;
  byte local_2a4;
  char local_2a3;
  float local_280;
  uint local_27c;
  undefined8 local_278;
  uint local_270 [2];
  float *local_268;
  float *local_260;
  char local_258;
  float local_254;
  char local_250;
  float local_248;
  float local_244;
  float *local_240;
  undefined8 local_238;
  undefined8 local_230;
  uint local_228;
  uint local_224;
  undefined8 local_220;
  float afStack_218 [4];
  int *local_208;
  float local_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  uint local_1f0;
  undefined4 local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined2 local_1b8;
  undefined1 uStack_1b6;
  uint uStack_1b5;
  undefined4 uStack_1b1;
  undefined5 uStack_1ad;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  longlong *local_188;
  undefined4 local_180;
  uint local_17c;
  int *local_178;
  float *local_170;
  float *local_168;
  longlong *local_160;
  float *local_158;
  float local_150 [2];
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  byte *local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  byte *local_120;
  int *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 local_104;
  int *local_100;
  ulonglong local_f8;
  
  lVar29 = DAT_14014c000;
  local_f8 = DAT_14013bd80 ^ (ulonglong)auStackY_308;
  local_240 = param_7;
  local_260 = (float *)param_8;
  uVar26 = *(ulonglong *)(DAT_14014c000 + 0x14c0);
  *(undefined1 *)(uVar26 + 0xce) = 1;
  lVar17 = DAT_14014c000;
  pfVar48 = *(float **)(lVar29 + 0x14c0);
  if (*(char *)((longlong)pfVar48 + 0xd1) != '\0') goto LAB_14009856c;
  uVar42 = (uint)param_6 & 0x4000000;
  local_220 = param_3;
  afStack_218[2] = param_4;
  local_170 = pfVar48;
  local_168 = param_2;
  local_138 = param_1;
  if (uVar42 != 0) {
    FUN_140057800();
  }
  fVar21 = (float)FUN_14005d490((longlong *)pfVar48,param_1,0);
  local_120 = (byte *)FUN_14005cb10((char *)param_1,(char *)0x0);
  pfVar49 = (float *)0x0;
  FUN_1400584a0((undefined8 *)&local_140,param_1,local_120,(byte *)0x0,-1.0);
  if (uVar42 == 0) {
    fVar66 = local_13c;
  }
  else {
    fVar66 = *(float *)(lVar17 + 0x11d0) * 8.0;
  }
  fVar60 = *(float *)(lVar17 + 0xcc8);
  fVar57 = (float)FUN_140058030();
  FUN_140057f20((ulonglong *)&local_148,*param_5,fVar57,fVar60 + fVar60 + fVar66);
  fVar66 = local_148;
  if (local_140 <= 0.0) {
    fVar60 = 0.0;
  }
  else {
    fVar60 = local_140 + *(float *)(lVar17 + 0xcdc);
  }
  local_1f8 = local_148 + pfVar48[0x46];
  fStack_1f4 = local_144 + pfVar48[0x47];
  _local_200 = *(undefined8 *)(pfVar48 + 0x46);
  local_130 = (float)_local_200;
  local_12c = SUB84(_local_200,4);
  local_124 = local_144 + local_12c;
  local_128 = local_130 + fVar60 + local_148;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b5 = 0;
  uStack_1b1._0_1_ = 0;
  uStack_1b1._1_3_ = 0;
  uStack_1ad = 0;
  fStack_1a8 = 0.0;
  fStack_1a4 = 0.0;
  fStack_1a0 = 0.0;
  fStack_19c = 0.0;
  local_198 = 0.0;
  uStack_194 = 0;
  uStack_190 = 0;
  plVar51 = (longlong *)0x8;
  local_278._4_4_ = local_124 - local_12c;
  local_278._0_4_ = local_128 - local_130;
  if (uVar42 != 0) {
    uVar28 = *(undefined8 *)(pfVar48 + 0x46);
    FUN_140060860((float *)&local_278,*(float *)(lVar17 + 0xcc8));
    if (((*(float *)(lVar17 + 0x2570) == fVar21) || (*(float *)(lVar17 + 0x1540) == fVar21)) ||
       (fVar21 == *(float *)(lVar17 + 0x2044))) {
      bVar19 = true;
    }
    else {
      bVar19 = false;
    }
    pfVar48 = (float *)0x100000;
    pauVar44 = (undefined1 (*) [32])&local_200;
    uVar25 = FUN_1400602f0(&local_130,(float *)(ulonglong)(uint)fVar21,(float *)pauVar44,0x100000);
    if ((char)uVar25 != '\0' || bVar19) {
      uVar24 = *(undefined4 *)(lVar17 + 0x1eb4);
      uVar22 = *(uint *)(lVar17 + 0x1eb8);
      local_1c8 = *(undefined8 *)(lVar17 + 0x1ec0);
      uStack_1c0 = *(ulonglong *)(lVar17 + 0x1ec8);
      uVar25 = *(undefined8 *)(lVar17 + 0x1ed0);
      local_1b8 = (undefined2)uVar25;
      uStack_1b6 = (undefined1)((ulonglong)uVar25 >> 0x10);
      uStack_1b5 = (uint)((ulonglong)uVar25 >> 0x18);
      uStack_1b1._0_1_ = (undefined1)((ulonglong)uVar25 >> 0x38);
      uStack_1b1._1_3_ = (undefined3)*(undefined8 *)(lVar17 + 0x1ed8);
      uStack_1ad = (undefined5)((ulonglong)*(undefined8 *)(lVar17 + 0x1ed8) >> 0x18);
      fStack_1a8 = (float)*(undefined8 *)(lVar17 + 0x1ee0);
      fStack_1a4 = (float)((ulonglong)*(undefined8 *)(lVar17 + 0x1ee0) >> 0x20);
      fStack_1a0 = (float)*(undefined8 *)(lVar17 + 0x1ee8);
      fStack_19c = (float)((ulonglong)*(undefined8 *)(lVar17 + 0x1ee8) >> 0x20);
      uStack_190 = *(undefined8 *)(lVar17 + 0x1ef8);
      local_198 = (float)*(undefined8 *)(lVar17 + 0x1ef0);
      uStack_194 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x1ef0) >> 0x20);
      *(undefined8 *)(local_170 + 0x46) = uVar28;
      fVar60 = *(float *)(lVar17 + 0x2044);
      if (((fVar60 == fVar21) && (((byte)*(undefined4 *)(lVar17 + 0x2050) & 0x28) == 8)) &&
         (((uint)param_6 & 0x20) != 0)) {
        *(undefined4 *)(lVar17 + 0x2044) = 0;
        fVar60 = 0.0;
      }
      if (*(float *)(lVar17 + 0x1540) == fVar21) {
        *(undefined4 *)(lVar17 + 0x2044) = 0;
      }
      FUN_140067dd0(3,(undefined8 *)(lVar17 + 0xe2c));
      FUN_140067fa0(7,*(undefined4 *)(lVar17 + 0xccc));
      FUN_140067fa0(8,*(undefined4 *)(lVar17 + 0xcd0));
      local_278 = (float *)0x0;
      FUN_140067f00(2,&local_278,pauVar44,pfVar48);
      local_278._4_4_ = fStack_1f4 - fStack_1fc;
      local_278._0_4_ = local_1f8 - local_200;
      pfVar49 = (float *)0x1;
      cVar18 = FUN_1400570e0((longlong)local_138,(uint)fVar21,(undefined1 (*) [32])&local_278,
                             (float *)0x1,4);
      *(float *)(lVar17 + 0x2044) = fVar60;
      FUN_140067940(3);
      FUN_1400678c0(1);
      if (cVar18 != '\0' || bVar19) {
        local_268 = *(float **)(lVar17 + 0x14c0);
        *(ushort *)((longlong)local_268 + 0x176) =
             *(ushort *)((longlong)local_268 + 0x176) |
             (ushort)(1 << ((uint)local_268[0x5c] & 0x1f));
        local_268[0x46] = *(float *)(lVar17 + 0xcc4) + local_268[0x46];
        local_268[0x47] = *(float *)(lVar17 + 0xcc8) + local_268[0x47];
        fVar66 = fVar66 - local_268[0x30];
        *(float *)(lVar17 + 0x1eb0) = fVar21;
        *(undefined4 *)(lVar17 + 0x1eb4) = uVar24;
        *(uint *)(lVar17 + 0x1eb8) = uVar22;
        local_180 = uVar24;
        local_17c = uVar22;
        goto LAB_1400986a5;
      }
      FUN_14005ad60();
    }
    uVar26 = FUN_14005b660();
LAB_14009856c:
    return uVar26 & 0xffffffffffffff00;
  }
  local_268 = pfVar48;
  FUN_140060860((float *)&local_278,*(float *)(lVar17 + 0xcc8));
  if (((uint)param_6 >> 0x1b & 1) == 0) {
    pfVar49 = (float *)0x100000;
    uVar26 = FUN_1400602f0(&local_130,(float *)(ulonglong)(uint)fVar21,&local_200,0x100000);
    if ((char)uVar26 == '\0') goto LAB_14009856c;
  }
  local_17c = (uint)uStack_1d0;
  local_180 = local_1d8._4_4_;
LAB_1400986a5:
  bVar19 = FUN_140060560(&local_200,(int)fVar21,
                         (float *)(ulonglong)(*(uint *)(lVar17 + 0x1eb4) | 0x8000),pfVar49);
  if (bVar19) {
    FUN_14006c420(1);
    uVar22 = 0;
    if (*(char *)(lVar17 + 0x2029) == '\0') {
      uVar22 = (uint)bVar19;
    }
  }
  else {
    uVar22 = (uint)bVar19;
  }
  if ((fVar21 == 0.0) || (*(float *)(DAT_14014c000 + 0x24ec) != fVar21)) {
    pfVar48 = (float *)0x0;
    local_100 = (int *)0x76;
    puVar56 = (uint *)0x10;
    local_208 = (int *)0x18;
    local_188 = (longlong *)0x30;
    local_178 = (int *)0x28;
    local_158 = (float *)0x78;
    local_238 = (float *)0x7c;
  }
  else {
    pfVar48 = (float *)(DAT_14014c000 + 0x24d8);
    local_100 = (int *)(DAT_14014c000 + 0x254e);
    plVar51 = (longlong *)(DAT_14014c000 + 0x24e0);
    puVar56 = (uint *)(DAT_14014c000 + 0x24e8);
    local_208 = (int *)(DAT_14014c000 + 0x24f0);
    local_188 = (longlong *)(DAT_14014c000 + 0x2508);
    local_178 = (int *)(DAT_14014c000 + 0x2500);
    local_158 = (float *)(DAT_14014c000 + 0x2550);
    local_238 = (float *)(DAT_14014c000 + 0x2554);
  }
  local_1ec = 0x200;
  fVar60 = (float)((uint)param_6 | 0x200);
  if ((*(uint *)(lVar17 + 0x1eb4) >> 0xb & 1) == 0) {
    fVar60 = param_6;
  }
  uVar47 = (uint)fVar60 & 0x200;
  local_224 = (uint)fVar60 & 0x400;
  local_228 = *(uint *)(lVar17 + 0x1eb4) & 0x200;
  local_1f0 = (uint)fVar60 & 0x1000000;
  local_27c = uVar22;
  local_278 = pfVar48;
  local_160 = plVar51;
  if (local_1f0 == 0) {
    fVar57 = 0.0;
  }
  else {
    if (*(char *)((longlong)local_268 + 0xc9) == '\0') {
      fVar65 = -*(float *)(lVar17 + 0xcfc);
    }
    else {
      fVar65 = 0.0;
    }
    pfVar49 = (float *)FUN_14005d2e0((undefined8 *)local_150);
    fVar57 = 1.0;
    if (1.0 <= fVar65 + *pfVar49) {
      fVar57 = fVar65 + *pfVar49;
    }
  }
  pcVar33 = (char *)(ulonglong)(uint)fVar60;
  if (((char)uVar22 == '\0') || (*(char *)(lVar17 + 0xb40) == '\0')) {
    bVar19 = false;
  }
  else {
    bVar19 = true;
  }
  fVar65 = *(float *)(lVar17 + 0x1540);
  if ((fVar65 == fVar21) || (*(float *)(lVar17 + 0x2044) != fVar21)) {
    bVar9 = false;
    local_270[0] = 0;
  }
  else {
    bVar9 = true;
    local_270[0] = 1;
  }
  fVar61 = *(float *)(lVar17 + 0x25f4);
  if ((bVar19) ||
     (((fVar65 == 0.0 && (((uint)fVar60 >> 0x1b & 1) != 0)) &&
      (*(float *)(lVar17 + 0x2570) != fVar21)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  local_150[0] = fVar57;
  if ((uVar42 == 0) || (pfVar48 == (float *)0x0)) {
    pfVar49 = (float *)0x0;
    if ((uVar42 != 0) && (pfVar48 != (float *)0x0)) goto LAB_140098906;
LAB_14009891d:
    bVar20 = false;
    if ((uVar42 != 0) && (pfVar48 != (float *)0x0)) goto LAB_14009892a;
LAB_140098942:
    bVar10 = false;
    if (uVar42 == 0) {
      fVar65 = 3.4028235e+38;
    }
    else {
      fVar65 = local_268[0x27];
    }
  }
  else {
    pcVar33 = "#SCROLLY";
    uVar22 = FUN_14005d490((longlong *)local_268,(byte *)"#SCROLLY",0);
    pfVar49 = (float *)(ulonglong)uVar22;
LAB_140098906:
    fVar65 = *(float *)(lVar17 + 0x1540);
    if ((fVar65 != 0.0) || (*(int *)(lVar17 + 0x1570) != (int)pfVar49)) goto LAB_14009891d;
    bVar20 = true;
LAB_14009892a:
    if (fVar65 != SUB84(pfVar49,0)) goto LAB_140098942;
    bVar10 = true;
    fVar65 = local_268[0x27];
  }
  pfVar46 = local_220;
  pfVar31 = (float *)(ulonglong)uVar42;
  uVar26 = (ulonglong)(uint)fVar21;
  uVar37 = (uint7)((ulonglong)pcVar33 >> 8);
  if ((pfVar48 == (float *)0x0) || ((char)*local_100 == '\0')) {
    plVar34 = (longlong *)((ulonglong)uVar37 << 8);
    if (pfVar48 != (float *)0x0) goto LAB_14009897b;
    bVar6 = false;
LAB_1400989b1:
    bVar7 = false;
  }
  else {
    plVar34 = (longlong *)CONCAT71(uVar37,1);
LAB_14009897b:
    pfVar49 = (float *)(ulonglong)*(byte *)(*plVar51 + 0x17);
    if ((bool)*(byte *)(*plVar51 + 0x17) == (uVar42 == 0)) {
      bVar6 = false;
      if (pfVar48 == (float *)0x0) goto LAB_1400989b1;
    }
    else {
      bVar6 = true;
    }
    if ((((uint)fVar60 ^ *puVar56) >> 9 & 1) == 0) goto LAB_1400989b1;
    bVar7 = true;
  }
  if (((bVar5 || bVar9) || (fVar61 == fVar21)) || (bVar20)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((char)plVar34 == '\0') {
    if (((!bVar5) || (*(float *)(lVar17 + 0x1540) == fVar21)) && ((!bVar6 && (!bVar7))))
    goto LAB_140098a64;
    pfVar48 = (float *)(lVar17 + 0x24d8);
    *(undefined4 *)(lVar17 + 0x2544) = 0xbe99999a;
    lVar29 = DAT_14014c000;
    fVar61 = *(float *)(lVar17 + 0x24ec);
    local_278 = pfVar48;
    if (((fVar61 != fVar21) && (fVar61 == *(float *)(lVar17 + 0x1540))) &&
       ((bVar5 && ((((*(float *)(lVar17 + 0x1540) != fVar21 && (fVar61 != 0.0)) &&
                    (pfVar49 = (float *)(DAT_14014c000 + 0x24ec), *pfVar49 == fVar61)) &&
                   ((*(float *)(DAT_14014c000 + 0x1540) == fVar61 &&
                    (*(char *)(DAT_14014c000 + 0x254b) != '\0')))))))) {
      *(undefined1 *)(DAT_14014c000 + 0x254b) = 0;
      *(float *)(lVar29 + 0x2570) = *pfVar49;
      *(int *)(lVar29 + 0x2574) = *(int *)(lVar29 + 4) + 1;
      if ((*(uint *)(lVar29 + 0x24e8) & 0x200) == 0) {
        FUN_140072bc0((int *)(lVar29 + 0x2578),*(int *)(lVar29 + 0x24f0) + 1);
        FUN_1400d9b40(*(undefined8 **)(lVar29 + 0x2580),*(undefined8 **)(lVar29 + 0x2508),
                      (longlong)(*(int *)(lVar29 + 0x24f0) + 1));
      }
      else {
        FUN_140072bc0((int *)(lVar29 + 0x2578),0);
      }
    }
    pfVar46 = local_220;
    pfVar49 = local_220;
    sVar27 = strlen((char *)local_220);
    iVar39 = (int)sVar27;
    if (!bVar20) {
      FUN_140072bc0((int *)(lVar17 + 0x2510),iVar39 + 1);
      pfVar46 = local_220;
      pfVar49 = *(float **)(lVar17 + 0x2518);
      FUN_1400d9b40((undefined8 *)pfVar49,(undefined8 *)local_220,(longlong)(iVar39 + 1));
    }
    if (((*(float *)(lVar17 + 0x24ec) != fVar21) || (bVar6)) ||
       ((!bVar7 &&
        (((*(int *)(lVar17 + 0x24f0) != iVar39 ||
          (pfVar49 = *(float **)(lVar17 + 0x2508), pfVar49 == (float *)0x0)) ||
         (iVar23 = strncmp((char *)pfVar49,(char *)pfVar46,sVar27 & 0xffffffff), iVar23 != 0)))))) {
      bVar20 = false;
    }
    else {
      bVar20 = true;
    }
    *(float *)(lVar17 + 0x24ec) = fVar21;
    *(int *)(lVar17 + 0x24f0) = iVar39;
    *(undefined1 *)(lVar17 + 0x254b) = 0;
    if (uVar47 == 0) {
      FUN_140072bc0((int *)(lVar17 + 0x2500),(int)afStack_218[2] + 1);
      pfVar46 = local_220;
      pfVar49 = *(float **)(lVar17 + 0x2508);
      FUN_1400d9b40((undefined8 *)pfVar49,(undefined8 *)local_220,
                    (longlong)(*(int *)(lVar17 + 0x24f0) + 1));
    }
    else {
      pfVar46 = local_220;
    }
    *(undefined4 *)(lVar17 + 0x2534) = 0;
    *(undefined4 *)(lVar17 + 0x2538) = 0;
    if (((uint)fVar60 >> 0x11 & 1) != 0) {
      fVar61 = *(float *)(lVar17 + 0xcc4);
      pfVar31 = (float *)0x0;
      pfVar49 = (float *)&local_238;
      pfVar46 = (float *)FUN_1400584a0((undefined8 *)pfVar49,(byte *)pfVar46,(byte *)0x0,(byte *)0x0
                                       ,-1.0);
      fVar69 = (*pfVar46 - local_148) + fVar61 + fVar61;
      fVar61 = 0.0;
      if (0.0 <= fVar69) {
        fVar61 = fVar69;
      }
      *(float *)(lVar17 + 0x2534) = fVar61 + *(float *)(lVar17 + 0x2534);
    }
    uVar26 = (ulonglong)(uint)fVar60;
    plVar34 = (longlong *)(ulonglong)uVar42;
    if (!bVar20) {
      pfVar49 = *(float **)(lVar17 + 0x24e0);
      pfVar31 = (float *)0x0;
      pfVar49[0x28e] = 9.091714e-39;
      pfVar49[0x28f] = 0.0;
      pfVar49[0x290] = 1.3999e-42;
      pfVar49[1] = 0.0;
      pfVar49[2] = 0.0;
      *pfVar49 = 0.0;
      *(undefined2 *)((longlong)pfVar49 + 0x15) = 1;
      pfVar49[7] = 0.0;
      *(undefined1 *)(pfVar49 + 5) = 0;
      *(bool *)((longlong)pfVar49 + 0x17) = uVar42 == 0;
      *(undefined1 *)(pfVar49 + 3) = 0;
      pfVar49[4] = 0.0;
    }
    bVar6 = false;
    if (uVar42 == 0) {
      if ((((uint)fVar60 >> 0xc & 1) != 0) || (local_228 != 0)) {
        bVar6 = true;
      }
      if ((bVar9) && ((!bVar20 || ((*(byte *)(lVar17 + 0x2050) & 4) == 0)))) {
        bVar6 = true;
      }
      if ((bVar19) && (*(char *)(lVar17 + 300) != '\0')) {
        bVar6 = true;
      }
    }
    if (((uint)fVar60 >> 0xb & 1) != 0) {
      *(undefined1 *)(*(longlong *)(lVar17 + 0x24e0) + 0xc) = 1;
    }
  }
  else {
    sVar27 = strlen((char *)local_220);
    plVar51 = local_188;
    piVar4 = local_208;
    *(char *)local_100 = '\0';
    iVar39 = (int)sVar27;
    pfVar31 = pfVar46;
    FUN_14009bc40((longlong)pfVar48,*local_188,*local_208,(longlong)pfVar46,iVar39);
    FUN_140072bc0(local_178,(int)afStack_218[2] + 1);
    *piVar4 = iVar39;
    uVar26 = (ulonglong)(iVar39 + 1);
    FUN_1400d9b40((undefined8 *)*plVar51,(undefined8 *)pfVar46,uVar26);
    *(float *)(*local_160 + 4) = *local_158;
    *(float *)(*local_160 + 8) = *local_238;
    pfVar49 = (float *)*local_160;
    *pfVar49 = pfVar49[2];
    plVar34 = local_160;
LAB_140098a64:
    bVar6 = false;
  }
  cVar18 = *(char *)(lVar17 + 0x78);
  local_250 = cVar18;
  if (bVar5) {
    if (*(float *)(lVar17 + 0x1540) != fVar21) {
      FUN_14006bc20((uint)fVar21,(longlong)local_170,uVar26,(ulonglong)pfVar31);
      FUN_14006c070((int)fVar21,(longlong)local_170,uVar26,(ulonglong)pfVar31);
      plVar34 = (longlong *)0x0;
      pfVar49 = local_170;
      FUN_14005cf50((longlong)local_170,0,uVar26,(ulonglong)pfVar31);
      if (bVar9) {
        FUN_14006c430();
      }
      goto LAB_140098ac0;
    }
LAB_140098acc:
    local_118 = (int *)0x20200000201;
    uStack_110 = 0x20b0000020a;
    local_108 = 0x207;
    local_104 = 0x208;
    ppiVar45 = &local_118;
    do {
      uVar26 = 0;
      plVar34 = (longlong *)(ulonglong)(uint)fVar21;
      FUN_14006c240(*(uint *)ppiVar45,fVar21,0);
      pfVar48 = local_278;
      ppiVar45 = (int **)((longlong)ppiVar45 + 4);
    } while (ppiVar45 != &local_100);
    if (bVar19) {
      uVar26 = 0;
      plVar34 = (longlong *)(ulonglong)(uint)fVar21;
      FUN_14006c240(0x290,fVar21,0);
    }
    uVar22 = *(uint *)(lVar17 + 0x1e60);
    pfVar49 = (float *)(ulonglong)uVar22;
    *(uint *)(lVar17 + 0x1e60) = uVar22 | 3;
    if ((uVar42 != 0) || (((uint)fVar60 & 0x80000) != 0)) {
      *(uint *)(lVar17 + 0x1e60) = uVar22 | 0xf;
      FUN_14006c240(0x203,fVar21,0);
      uVar26 = 0;
      plVar34 = (longlong *)(ulonglong)(uint)fVar21;
      pfVar49 = (float *)0x204;
      FUN_14006c240(0x204,fVar21,0);
      if (uVar42 != 0) {
        FUN_14006c240(0x205,fVar21,0);
        uVar26 = 0;
        plVar34 = (longlong *)(ulonglong)(uint)fVar21;
        pfVar49 = (float *)0x206;
        FUN_14006c240(0x206,fVar21,0);
      }
    }
    if (cVar18 != '\0') {
      uVar26 = 0;
      plVar34 = (longlong *)(ulonglong)(uint)fVar21;
      pfVar49 = (float *)0x4000;
      FUN_14006c240(0x4000,fVar21,0);
    }
    pfVar46 = local_220;
    if (pfVar48 != (float *)0x0) {
      if (uVar42 != 0) {
        pfVar48[0x18] = local_268[0x27];
      }
      if (uVar47 != 0) {
        sVar27 = strlen((char *)local_220);
        pfVar48[6] = (float)sVar27;
      }
      fVar61 = **(float **)(pfVar48 + 2);
      fVar69 = pfVar48[6];
      if ((int)fVar61 < (int)pfVar48[6]) {
        fVar69 = fVar61;
      }
      **(float **)(pfVar48 + 2) = fVar69;
      fVar61 = *(float *)(*(longlong *)(pfVar48 + 2) + 4);
      fVar69 = pfVar48[6];
      if ((int)fVar61 < (int)pfVar48[6]) {
        fVar69 = fVar61;
      }
      *(float *)(*(longlong *)(pfVar48 + 2) + 4) = fVar69;
      pfVar49 = *(float **)(pfVar48 + 2);
      fVar61 = pfVar48[6];
      if ((int)pfVar49[2] < (int)pfVar48[6]) {
        fVar61 = pfVar49[2];
      }
      plVar34 = (longlong *)(ulonglong)(uint)fVar61;
      pfVar49[2] = fVar61;
LAB_140098f19:
      pfVar35 = pfVar46;
      if (uVar47 == 0) {
        pfVar35 = *(float **)(pfVar48 + 0xc);
      }
      *(float **)(pfVar48 + 8) = pfVar35;
    }
  }
  else {
LAB_140098ac0:
    if (*(float *)(lVar17 + 0x1540) == fVar21) goto LAB_140098acc;
    pfVar46 = local_220;
    if (pfVar48 != (float *)0x0) goto LAB_140098f19;
  }
  if ((*(float *)(lVar17 + 0x1540) == fVar21) && (pfVar48 == (float *)0x0)) {
    FUN_140058fc0(pfVar49,plVar34,uVar26,(ulonglong)pfVar31);
  }
  fVar61 = *(float *)(lVar17 + 0x1540);
  pfVar35 = (float *)(ulonglong)(uint)fVar61;
  uVar37 = (uint7)(uVar26 >> 8);
  if (((fVar61 != fVar21) || (*(char *)(lVar17 + 0xb40) == '\0')) || (bVar5)) {
    bVar19 = false;
    bVar9 = false;
    if ((fVar61 == fVar21) || ((pfVar48 != (float *)0x0 && (bVar10)))) goto LAB_140098f63;
    puVar56 = (uint *)((ulonglong)uVar37 << 8);
  }
  else {
    bVar19 = true;
    bVar9 = true;
LAB_140098f63:
    puVar56 = (uint *)CONCAT71(uVar37,1);
  }
  local_2a7 = (byte)puVar56;
  if (((pfVar48 == (float *)0x0) ||
      ((pfVar49 = *(float **)(pfVar48 + 2), pfVar49[1] == pfVar49[2] && (!bVar6)))) ||
     (local_2a7 == 0)) {
    local_2a5 = 0;
    if ((local_2a7 != 0) || (fVar61 == fVar21)) goto LAB_140098fb8;
LAB_140098fc8:
    bVar5 = false;
  }
  else {
    local_2a5 = 1;
LAB_140098fb8:
    if ((uVar47 != 0) || (pfVar48 == (float *)0x0)) goto LAB_140098fc8;
    bVar5 = true;
  }
  if (local_168 == (float *)0x0) {
LAB_140098ff0:
    local_2a3 = '\0';
  }
  else {
    if (bVar5) {
      pfVar46 = *(float **)(pfVar48 + 8);
    }
    if (*(char *)pfVar46 != '\0' || local_228 != 0) goto LAB_140098ff0;
    local_2a3 = '\x01';
  }
  if ((local_224 != 0) && (local_2a3 == '\0')) {
    FUN_14009d050();
  }
  if ((pfVar48 != (float *)0x0) && (pfVar48[5] == fVar21)) {
    pfVar48[4] = fVar60;
    *(undefined2 *)(pfVar48 + 0x1d) = 0;
    if ((local_1f0 != 0) && (pfVar48[0x1a] != fVar57)) {
      *(undefined1 *)((longlong)pfVar48 + 0x71) = 1;
      pfVar48[0x1a] = fVar57;
      local_2a7 = 1;
    }
  }
  if (*(float *)(lVar17 + 0x1540) == fVar21) {
    pfVar48[0x16] = afStack_218[2];
    pfVar48[0x1a] = fVar57;
    bVar1 = *(byte *)(lVar17 + 0x118);
    pfVar35 = (float *)(ulonglong)bVar1;
    *(bool *)(lVar17 + 0x154f) = bVar1 == 0;
    if (uVar42 == 0) {
      fVar61 = *(float *)(lVar17 + 0x11d0) * 0.5;
    }
    else {
      fVar61 = *(float *)(lVar17 + 0x114) - local_268[0x47];
    }
    if (bVar6) {
      *(undefined4 *)(*(longlong *)(pfVar48 + 2) + 4) = 0;
      *(float *)(*(longlong *)(pfVar48 + 2) + 8) = pfVar48[6];
      **(undefined4 **)(pfVar48 + 2) = (*(undefined4 **)(pfVar48 + 2))[2];
      *(undefined1 *)(*(longlong *)(pfVar48 + 2) + 0x16) = 0;
      *(undefined1 *)((longlong)pfVar48 + 0x72) = 1;
LAB_14009929d:
      if (*(char *)(lVar17 + 0x118) == '\0') {
        *(undefined1 *)((longlong)pfVar48 + 0x72) = 0;
      }
    }
    else {
      fVar69 = ((*(float *)(lVar17 + 0x110) - local_200) - *(float *)(lVar17 + 0xcc4)) +
               pfVar48[0x17];
      if ((((char)local_27c == '\0') || (*(ushort *)(lVar17 + 0xb4a) < 2)) ||
         (*(char *)(lVar17 + 0x12d) != '\0')) {
        cVar32 = *(char *)((longlong)pfVar48 + 0x72);
        if ((*(char *)(lVar17 + 0xb40) == '\0') || (cVar32 != '\0')) {
          if (bVar1 == 0) goto LAB_140099299;
          if (cVar32 != '\0') goto LAB_14009929d;
          if ((*(float *)(lVar17 + 0xfc) != 0.0) || (*(float *)(lVar17 + 0x100) != 0.0)) {
            pfVar35 = *(float **)(pfVar48 + 2);
            FUN_1400a2530((longlong *)pfVar48,(int *)pfVar35,fVar69,fVar61);
            pfVar48[0x1b] = -0.3;
            *(undefined1 *)(pfVar48 + 0x1c) = 1;
            goto LAB_140099291;
          }
        }
        else if ((char)local_27c != '\0') {
          pfVar35 = *(float **)(pfVar48 + 2);
          if (*(char *)(lVar17 + 0x12d) == '\0') {
            FUN_1400a22b0((longlong *)pfVar48,(int *)pfVar35,fVar69,fVar61);
          }
          else {
            FUN_1400a2530((longlong *)pfVar48,(int *)pfVar35,fVar69,fVar61);
          }
          pfVar48[0x1b] = -0.3;
LAB_140099291:
          cVar32 = *(char *)((longlong)pfVar48 + 0x72);
          goto LAB_140099299;
        }
      }
      else {
        FUN_1400a22b0((longlong *)pfVar48,*(int **)(pfVar48 + 2),fVar69,fVar61);
        piVar4 = *(int **)(pfVar48 + 2);
        iVar39 = *piVar4;
        if ((*(short *)(lVar17 + 0xb4a) - 2U & 1) == 0) {
          if ((iVar39 == 0) ||
             (*(char *)((longlong)iVar39 + -1 + *(longlong *)(pfVar48 + 8)) == '\n')) {
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          if ((piVar4[1] != piVar4[2]) || (!bVar20)) {
            FUN_14009cf00((longlong *)pfVar48,0x20000c);
          }
          puVar3 = *(undefined4 **)(pfVar48 + 2);
          if (puVar3[1] == puVar3[2]) {
            puVar3[2] = *puVar3;
            puVar3[1] = *puVar3;
          }
          iVar39 = FUN_14009d6b0((longlong)pfVar48,**(int **)(pfVar48 + 2));
          **(int **)(pfVar48 + 2) = iVar39;
          (*(undefined4 **)(pfVar48 + 2))[2] = **(undefined4 **)(pfVar48 + 2);
          pfVar49 = *(float **)(pfVar48 + 2);
          fVar61 = pfVar48[6];
          fVar69 = pfVar49[2];
          puVar56 = (uint *)(ulonglong)(uint)fVar69;
          fVar68 = pfVar49[1];
          pfVar35 = (float *)(ulonglong)(uint)fVar68;
          if (fVar68 != fVar69) {
            if ((int)fVar61 < (int)fVar68) {
              pfVar49[1] = fVar61;
              pfVar35 = (float *)(ulonglong)(uint)fVar61;
            }
            if ((int)fVar61 < (int)fVar69) {
              pfVar49[2] = fVar61;
              puVar56 = (uint *)(ulonglong)(uint)fVar61;
            }
            if (SUB84(pfVar35,0) == SUB84(puVar56,0)) {
              *pfVar49 = SUB84(pfVar35,0);
            }
          }
          if ((int)fVar61 < (int)*pfVar49) {
            *pfVar49 = fVar61;
            pfVar48[0x1b] = -0.3;
            cVar32 = *(char *)((longlong)pfVar48 + 0x72);
            goto LAB_140099299;
          }
        }
        else {
          cVar32 = *(char *)((longlong)iVar39 + *(longlong *)(pfVar48 + 8));
          pfVar48[0x1a] = 0.0;
          FUN_14009cf00((longlong *)pfVar48,0x200004);
          FUN_14009cf00((longlong *)pfVar48,0x600005);
          pfVar35 = (float *)0x600001;
          FUN_14009cf00((longlong *)pfVar48,0x600001);
          pfVar48[0x1a] = fVar57;
          if ((cVar32 != '\n') && (uVar42 != 0)) {
            pfVar35 = *(float **)(pfVar48 + 2);
            fVar61 = pfVar35[1];
            pfVar35[1] = pfVar35[2];
            pfVar35[2] = fVar61;
            **(undefined4 **)(pfVar48 + 2) = (*(undefined4 **)(pfVar48 + 2))[2];
          }
          *(undefined1 *)(pfVar48 + 0x1c) = 0;
        }
        pfVar48[0x1b] = -0.3;
        cVar32 = *(char *)((longlong)pfVar48 + 0x72);
LAB_140099299:
        if (cVar32 != '\0') goto LAB_14009929d;
      }
    }
    if ((((uint)fVar60 & 0x20) == 0) || (uVar47 != 0)) {
      pfVar46 = local_260;
    }
    else {
      puVar56 = (uint *)(ulonglong)(uint)fVar21;
      pfVar35 = (float *)0x1;
      uVar28 = FUN_14006d280(0x200,1,(uint)fVar21,(ulonglong)pfVar31);
      pfVar46 = local_260;
      if ((char)uVar28 != '\0') {
        local_27c = 9;
        puVar56 = &local_27c;
        pfVar35 = pfVar48;
        pfVar31 = local_240;
        bVar20 = FUN_14009b6b0(lVar17,(longlong)pfVar48,puVar56,(undefined *)local_240,local_260,
                               '\0');
        if (bVar20) {
          pfVar35 = (float *)(ulonglong)local_27c;
          FUN_14009cdd0((longlong)pfVar48,local_27c);
        }
      }
    }
    pfVar53 = local_240;
    pfVar49 = (float *)(ulonglong)uVar47;
    if (((*(char *)(lVar17 + 300) == '\0') || (*(char *)(lVar17 + 0x12e) != '\0')) &&
       ((cVar18 == '\0' || (*(char *)(lVar17 + 300) == '\0')))) {
      bVar20 = false;
    }
    else {
      bVar20 = true;
    }
    if (0 < *(int *)(lVar17 + 0xbe0)) {
      if (!bVar20 && (uVar47 == 0 && local_270[0] == 0)) {
        iVar39 = 0;
        do {
          local_270[0] = (uint)*(ushort *)(*(longlong *)(lVar17 + 0xbe8) + (longlong)iVar39 * 2);
          if (local_270[0] != 9) {
            puVar56 = local_270;
            pfVar31 = pfVar53;
            bVar19 = FUN_14009b6b0(lVar17,(longlong)pfVar48,puVar56,(undefined *)pfVar53,pfVar46,
                                   '\0');
            if (bVar19) {
              FUN_14009cdd0((longlong)pfVar48,local_270[0]);
            }
          }
          iVar39 = iVar39 + 1;
          bVar19 = bVar9;
        } while (iVar39 < *(int *)(lVar17 + 0xbe0));
      }
      pfVar35 = (float *)0x0;
      pfVar49 = (float *)(lVar17 + 0xbe0);
      FUN_140072e00((int *)pfVar49,0);
    }
  }
  pfVar46 = (float *)((ulonglong)puVar56 & 0xffffffffffffff00);
  bVar20 = false;
  if ((*(float *)(lVar17 + 0x1540) != fVar21) || (bVar19 || *(char *)(lVar17 + 0x154c) != '\0')) {
    local_2a6 = 0;
  }
  else {
    iVar23 = (int)((local_144 - *(float *)(lVar17 + 0xcc8)) / *(float *)(lVar17 + 0x11d0));
    bVar19 = true;
    iVar39 = 1;
    if (0 < iVar23) {
      iVar39 = iVar23;
    }
    local_188 = (longlong *)CONCAT44(local_188._4_4_,iVar39);
    *(int *)(*(longlong *)(pfVar48 + 2) + 0x10) = iVar39;
    cVar32 = *(char *)(lVar17 + 0x12d);
    local_27c = -(uint)(cVar32 != '\0') & 0x400000;
    lVar29 = 0x12e;
    if (cVar18 == '\0') {
      lVar29 = 300;
    }
    cVar2 = *(char *)(lVar29 + lVar17);
    uVar24 = 0x200007;
    if ((((cVar18 == '\0') || (*(char *)(lVar17 + 300) == '\0')) ||
        (*(char *)(lVar17 + 0x12f) != '\0')) || (*(char *)(lVar17 + 0x12e) != '\0')) {
      bVar10 = false;
      local_270[0] = 0x200002;
      uVar24 = 0x200003;
    }
    else {
      bVar10 = true;
      local_270[0] = 0x200006;
    }
    local_178 = (int *)CONCAT44(local_178._4_4_,uVar24);
    uVar28 = FUN_14006d280(0x1239,1,(uint)fVar21,(ulonglong)pfVar31);
    if ((((char)uVar28 == '\0') &&
        (uVar28 = FUN_14006d280(0x220a,1,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0')) ||
       ((((uint)fVar60 & 0x600) != 0 ||
        ((uVar42 != 0 &&
         (*(int *)(*(longlong *)(pfVar48 + 2) + 4) == *(int *)(*(longlong *)(pfVar48 + 2) + 8)))))))
    {
      bVar6 = false;
      local_208 = (int *)((ulonglong)local_208 & 0xffffffff00000000);
    }
    else {
      bVar6 = true;
      local_208 = (int *)CONCAT44(local_208._4_4_,1);
    }
    uVar28 = FUN_14006d280(0x1224,0,(uint)fVar21,(ulonglong)pfVar31);
    if (((((char)uVar28 == '\0') &&
         (uVar28 = FUN_14006d280(0x1209,0,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0'))
        || (local_224 != 0)) ||
       ((uVar42 != 0 &&
        (*(int *)(*(longlong *)(pfVar48 + 2) + 4) == *(int *)(*(longlong *)(pfVar48 + 2) + 8))))) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    uVar28 = FUN_14006d280(0x1237,1,(uint)fVar21,(ulonglong)pfVar31);
    if ((((char)uVar28 == '\0') &&
        (uVar28 = FUN_14006d280(0x2209,1,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0')) ||
       (bVar13 = true, uVar47 != 0)) {
      bVar13 = false;
    }
    uVar28 = FUN_14006d280(0x123b,1,(uint)fVar21,(ulonglong)pfVar31);
    if (((char)uVar28 == '\0') || (((uint)fVar60 & 0x10200) != 0)) {
      bVar11 = false;
      local_100 = (int *)CONCAT44(local_100._4_4_,0x20000b);
    }
    else {
      bVar11 = true;
      local_100 = (int *)CONCAT44(local_100._4_4_,0x20000a);
    }
    uVar28 = FUN_14006d280(0x123a,1,(uint)fVar21,(ulonglong)pfVar31);
    if ((((char)uVar28 == '\0') &&
        (uVar28 = FUN_14006d280(0x323b,1,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0')) ||
       (bVar12 = true, ((uint)fVar60 & 0x10200) != 0)) {
      bVar12 = false;
    }
    uVar28 = FUN_14006d280(0x1222,0,(uint)fVar21,(ulonglong)pfVar31);
    local_258 = (char)uVar28;
    if (((*(byte *)(lVar17 + 0x28) & 2) == 0) || ((*(byte *)(lVar17 + 0x2c) & 1) == 0)) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    uVar28 = FUN_14006d280(0x20d,1,(uint)fVar21,(ulonglong)pfVar31);
    if ((char)uVar28 == '\0') {
      uVar28 = FUN_14006d280(0x273,1,(uint)fVar21,(ulonglong)pfVar31);
      bVar16 = false;
      if ((char)uVar28 != '\0') goto LAB_140099690;
    }
    else {
LAB_140099690:
      bVar16 = true;
    }
    uVar28 = FUN_14006d280(0x120d,1,(uint)fVar21,(ulonglong)pfVar31);
    if (((char)uVar28 == '\0') &&
       (uVar28 = FUN_14006d280(0x1273,1,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0')) {
      bVar15 = false;
    }
    else {
      bVar15 = true;
    }
    uVar28 = FUN_14006d280(0x220d,1,(uint)fVar21,(ulonglong)pfVar31);
    if (((char)uVar28 == '\0') &&
       (uVar28 = FUN_14006d280(0x2273,1,(uint)fVar21,(ulonglong)pfVar31), (char)uVar28 == '\0')) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if (bVar8) {
      uVar22 = 0x27d;
      if (*(char *)(lVar17 + 0x71) != '\0') {
        uVar22 = 0x27b;
      }
      cVar18 = FUN_14005fb70(uVar22,0);
      if (cVar18 == '\0') goto LAB_140099717;
    }
    else {
LAB_140099717:
      bVar19 = false;
    }
    ppiVar45 = (int **)(ulonglong)(uint)fVar21;
    uVar28 = FUN_14006d280(0x20e,1,(uint)fVar21,(ulonglong)pfVar31);
    if ((char)uVar28 == '\0') {
      if (bVar8) {
        uVar22 = 0x27b;
        if (*(char *)(lVar17 + 0x71) != '\0') {
          uVar22 = 0x27d;
        }
        ppiVar45 = (int **)(ulonglong)(uint)fVar21;
        uVar28 = FUN_14006d280(uVar22,1,(uint)fVar21,(ulonglong)pfVar31);
        if ((char)uVar28 != '\0') goto LAB_14009975b;
      }
      bVar8 = false;
    }
    else {
LAB_14009975b:
      bVar8 = true;
    }
    cVar18 = FUN_14005fb70(0x201,1);
    if (cVar18 == '\0') {
      cVar18 = FUN_14005fb70(0x202,1);
      if (cVar18 != '\0') {
        if (bVar10) {
          uVar22 = 0x200005;
        }
        else {
          uVar22 = 0x200001;
          if (cVar2 != '\0') {
            uVar22 = 0x20000d;
          }
        }
        FUN_14009cf00((longlong *)pfVar48,local_27c | uVar22);
        goto LAB_14009979a;
      }
      cVar18 = FUN_14005fb70(0x203,1);
      if ((cVar18 != '\0') && (uVar42 != 0)) {
        if (*(char *)(lVar17 + 300) == '\0') {
          FUN_14009cf00((longlong *)pfVar48,local_270[0] | local_27c);
          goto LAB_14009979a;
        }
        fVar61 = local_268[0x27] - *(float *)(lVar17 + 0x11d0);
        if (fVar61 <= 0.0) {
          fVar61 = 0.0;
        }
LAB_140099867:
        FUN_14006c9a0((longlong)local_268,fVar61);
LAB_14009986f:
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x204,1);
      if ((cVar18 != '\0') && (uVar42 != 0)) {
        if (*(char *)(lVar17 + 300) != '\0') {
          fVar69 = (float)FUN_14005dbe0();
          fVar61 = local_268[0x27] + *(float *)(lVar17 + 0x11d0);
          if (fVar69 <= fVar61) {
            fVar61 = fVar69;
          }
          goto LAB_140099867;
        }
        FUN_14009cf00((longlong *)pfVar48,(uint)local_178 | local_27c);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x205,1);
      if ((cVar18 != '\0') && (uVar42 != 0)) {
        uVar22 = 0x20000e;
        if (cVar32 != '\0') {
          uVar22 = 0x60000e;
        }
        FUN_14009cf00((longlong *)pfVar48,uVar22);
        fVar65 = fVar65 - (float)(int)local_188 * *(float *)(lVar17 + 0x11d0);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x206,1);
      if ((cVar18 != '\0') && (uVar42 != 0)) {
        uVar22 = 0x20000f;
        if (cVar32 != '\0') {
          uVar22 = 0x60000f;
        }
        FUN_14009cf00((longlong *)pfVar48,uVar22);
        fVar65 = fVar65 + (float)(int)local_188 * *(float *)(lVar17 + 0x11d0);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x207,1);
      if (cVar18 != '\0') {
        if (*(char *)(lVar17 + 300) == '\0') {
          uVar22 = 0x200004;
          if (cVar32 != '\0') {
            uVar22 = 0x600004;
          }
          FUN_14009cf00((longlong *)pfVar48,uVar22);
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        else {
          uVar22 = 0x200006;
          if (cVar32 != '\0') {
            uVar22 = 0x600006;
          }
          FUN_14009cf00((longlong *)pfVar48,uVar22);
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x208,1);
      if (cVar18 != '\0') {
        if (*(char *)(lVar17 + 300) == '\0') {
          uVar22 = 0x200005;
          uVar43 = 0x600005;
        }
        else {
          uVar43 = 0x600007;
          uVar22 = 0x200007;
        }
        if (cVar32 != '\0') {
          uVar22 = uVar43;
        }
        FUN_14009cf00((longlong *)pfVar48,uVar22);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x20a,1);
      if ((cVar18 != '\0') && (uVar47 == 0 && (uint)local_208 == 0)) {
        if ((*(int *)(*(longlong *)(pfVar48 + 2) + 4) == *(int *)(*(longlong *)(pfVar48 + 2) + 8))
           && (cVar2 != '\0')) {
          FUN_14009cf00((longlong *)pfVar48,0x60000d);
        }
        uVar22 = 0x200008;
        if (cVar32 != '\0') {
          uVar22 = 0x600008;
        }
        FUN_14009cf00((longlong *)pfVar48,uVar22);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      cVar18 = FUN_14005fb70(0x20b,1);
      ppiVar45 = (int **)(ulonglong)uVar47;
      if ((cVar18 != '\0') && (uVar47 == 0)) {
        if (*(int *)(*(longlong *)(pfVar48 + 2) + 4) == *(int *)(*(longlong *)(pfVar48 + 2) + 8)) {
          if (cVar2 == '\0') {
            if ((((local_250 == '\0') || (*(char *)(lVar17 + 300) == '\0')) ||
                (*(char *)(lVar17 + 0x12e) != '\0')) || (*(char *)(lVar17 + 0x12f) != '\0'))
            goto LAB_140099b46;
            uVar22 = 0x600004;
          }
          else {
            uVar22 = 0x60000c;
          }
          FUN_14009cf00((longlong *)pfVar48,uVar22);
        }
LAB_140099b46:
        uVar22 = 0x200009;
        if (cVar32 != '\0') {
          uVar22 = 0x600009;
        }
        FUN_14009cf00((longlong *)pfVar48,uVar22);
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_14009979f;
      }
      uVar37 = (uint7)(uint3)(uVar47 >> 8);
      if ((bool)(bVar16 | bVar15) || (bool)(bVar14 | bVar19)) {
        if (((uVar42 == 0) || (bVar19)) ||
           (((!bVar14 && ((!bVar16 || (((uint)fVar60 & 0x100) != 0)))) &&
            ((!bVar15 || (((uint)fVar60 & 0x100) == 0)))))) {
          bVar19 = true;
          local_2a6 = 1;
          if (*(char *)(lVar17 + 0x7b) != '\0') {
            pfVar31 = (float *)(ulonglong)local_2a5;
            pfVar35 = (float *)(ulonglong)local_2a7;
            if (uVar42 == 0 && (!bVar15 && !bVar14)) {
              *(undefined4 *)(*(longlong *)(pfVar48 + 2) + 4) = 0;
              *(float *)(*(longlong *)(pfVar48 + 2) + 8) = pfVar48[6];
              **(undefined4 **)(pfVar48 + 2) = (*(undefined4 **)(pfVar48 + 2))[2];
              *(undefined1 *)(*(longlong *)(pfVar48 + 2) + 0x16) = 0;
              *(float *)(lVar17 + 0x25f4) = fVar21;
            }
            pfVar46 = (float *)((ulonglong)uVar37 << 8);
            goto LAB_1400997b1;
          }
        }
        else {
          if (uVar47 == 0) {
            local_100 = (int *)CONCAT44(local_100._4_4_,10);
            ppiVar45 = &local_100;
            bVar19 = FUN_14009b6b0(lVar17,(longlong)pfVar48,(uint *)ppiVar45,(undefined *)local_240,
                                   local_260,'\0');
            if (bVar19) {
              FUN_14009cdd0((longlong)pfVar48,(uint)local_100._0_4_);
            }
          }
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        goto LAB_14009979f;
      }
      if (!bVar8) {
        if (bVar11 || bVar12) {
          FUN_14009cf00((longlong *)pfVar48,(uint)local_100._0_4_);
          (*(undefined4 **)(pfVar48 + 2))[2] = **(undefined4 **)(pfVar48 + 2);
          *(undefined4 *)(*(longlong *)(pfVar48 + 2) + 4) =
               *(undefined4 *)(*(longlong *)(pfVar48 + 2) + 8);
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        else if (local_258 == '\0') {
          if (bVar6 || bVar7) {
            if (*(longlong *)(lVar17 + 0xc00) != 0) {
              fVar61 = *(float *)(*(longlong *)(pfVar48 + 2) + 8);
              fVar69 = *(float *)(*(longlong *)(pfVar48 + 2) + 4);
              if (fVar69 == fVar61) {
                fVar69 = pfVar48[6];
                fVar68 = 0.0;
              }
              else {
                fVar68 = fVar61;
                if ((int)fVar69 < (int)fVar61) {
                  fVar68 = fVar69;
                  fVar69 = fVar61;
                }
              }
              FUN_140072630((int *)(lVar17 + 0x2ac0),((int)fVar69 - (int)fVar68) + 1);
              ppiVar40 = (int **)(longlong)((int)fVar69 - (int)fVar68);
              ppiVar45 = ppiVar40;
              FUN_1400d9b40(*(undefined8 **)(lVar17 + 0x2ac8),
                            (undefined8 *)((longlong)(int)fVar68 + *(longlong *)(pfVar48 + 8)),
                            (ulonglong)ppiVar40);
              *(undefined1 *)((longlong)ppiVar40 + *(longlong *)(lVar17 + 0x2ac8)) = 0;
              FUN_14006be20(*(undefined8 *)(lVar17 + 0x2ac8));
            }
            if (bVar6) {
              lVar29 = *(longlong *)(pfVar48 + 2);
              if (*(int *)(lVar29 + 4) == *(int *)(lVar29 + 8)) {
                *(undefined4 *)(lVar29 + 4) = 0;
                *(float *)(*(longlong *)(pfVar48 + 2) + 8) = pfVar48[6];
                **(undefined4 **)(pfVar48 + 2) = (*(undefined4 **)(pfVar48 + 2))[2];
                *(undefined1 *)(*(longlong *)(pfVar48 + 2) + 0x16) = 0;
              }
              *(undefined1 *)(pfVar48 + 0x1c) = 1;
              pfVar49 = *(float **)(pfVar48 + 2);
              fVar69 = pfVar49[2];
              fVar61 = pfVar49[1];
              if (fVar61 != fVar69) {
                fVar68 = pfVar48[6];
                if ((int)fVar68 < (int)fVar61) {
                  pfVar49[1] = fVar68;
                  fVar61 = fVar68;
                }
                if ((int)fVar68 < (int)fVar69) {
                  pfVar49[2] = fVar68;
                  fVar69 = fVar68;
                }
                if (fVar61 == fVar69) {
                  *pfVar49 = fVar61;
                }
                if ((int)fVar68 < (int)*pfVar49) {
                  *pfVar49 = fVar68;
                }
                if (fVar61 != fVar69) {
                  if ((int)fVar61 < (int)fVar69) {
                    uVar22 = (int)fVar69 - (int)fVar61;
                    pfVar31 = (float *)FUN_1400a1990((undefined8 *)(pfVar49 + 8),fVar61,uVar22,0);
                    if ((pfVar31 != (float *)0x0) && (0 < (int)uVar22)) {
                      if (0xf < uVar22) {
                        pfVar46 = pfVar48 + 8;
                        pfVar53 = (float *)((longlong)(int)(uVar22 - 1) + (longlong)pfVar31);
                        pfVar35 = (float *)((longlong)(int)fVar61 + *(longlong *)pfVar46);
                        if ((((float *)((longlong)((int)fVar69 + -1) + *(longlong *)pfVar46) <
                              pfVar31) || (pfVar53 < pfVar35)) &&
                           ((pfVar46 < pfVar31 || (pfVar53 < pfVar46)))) {
                          FUN_1400d9b40((undefined8 *)pfVar31,(undefined8 *)pfVar35,
                                        (longlong)(int)uVar22);
                          goto LAB_14009a1eb;
                        }
                      }
                      uVar26 = 0;
                      do {
                        *(undefined1 *)((longlong)pfVar31 + uVar26) =
                             *(undefined1 *)
                              ((longlong)((int)uVar26 + (int)fVar61) + *(longlong *)(pfVar48 + 8));
                        uVar43 = (int)uVar26 + 1;
                        uVar26 = (ulonglong)uVar43;
                      } while ((int)uVar43 < (int)uVar22);
                    }
LAB_14009a1eb:
                    ppiVar45 = (int **)(longlong)
                                       (int)((((int)pfVar48[6] - (int)fVar61) - uVar22) + 1);
                    FUN_1400d9b40((undefined8 *)
                                  ((longlong)(int)fVar61 + *(longlong *)(pfVar48 + 0xc)),
                                  (undefined8 *)
                                  ((longlong)(int)uVar22 +
                                  (longlong)(int)fVar61 + *(longlong *)(pfVar48 + 0xc)),
                                  (ulonglong)ppiVar45);
                    *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
                    pfVar48[6] = (float)((int)pfVar48[6] - uVar22);
                    pfVar49[2] = pfVar49[1];
                    *pfVar49 = pfVar49[1];
                    *(undefined1 *)((longlong)pfVar49 + 0x16) = 0;
                    goto LAB_14009979a;
                  }
                  uVar22 = (int)fVar61 - (int)fVar69;
                  pfVar31 = (float *)FUN_1400a1990((undefined8 *)(pfVar49 + 8),fVar69,uVar22,0);
                  if ((pfVar31 != (float *)0x0) && (0 < (int)uVar22)) {
                    if (0xf < uVar22) {
                      pfVar46 = pfVar48 + 8;
                      pfVar53 = (float *)((longlong)(int)(uVar22 - 1) + (longlong)pfVar31);
                      pfVar35 = (float *)((longlong)(int)fVar69 + *(longlong *)pfVar46);
                      if ((((float *)((longlong)((int)fVar61 + -1) + *(longlong *)pfVar46) < pfVar31
                           ) || (pfVar53 < pfVar35)) && ((pfVar46 < pfVar31 || (pfVar53 < pfVar46)))
                         ) {
                        FUN_1400d9b40((undefined8 *)pfVar31,(undefined8 *)pfVar35,
                                      (longlong)(int)uVar22);
                        goto LAB_14009a2bb;
                      }
                    }
                    uVar26 = 0;
                    do {
                      *(undefined1 *)((longlong)pfVar31 + uVar26) =
                           *(undefined1 *)
                            ((longlong)((int)uVar26 + (int)fVar69) + *(longlong *)(pfVar48 + 8));
                      uVar43 = (int)uVar26 + 1;
                      uVar26 = (ulonglong)uVar43;
                    } while ((int)uVar43 < (int)uVar22);
                  }
LAB_14009a2bb:
                  ppiVar45 = (int **)(longlong)(int)((((int)pfVar48[6] - (int)fVar69) - uVar22) + 1)
                  ;
                  FUN_1400d9b40((undefined8 *)((longlong)(int)fVar69 + *(longlong *)(pfVar48 + 0xc))
                                ,(undefined8 *)
                                 ((longlong)(int)uVar22 +
                                 (longlong)(int)fVar69 + *(longlong *)(pfVar48 + 0xc)),
                                (ulonglong)ppiVar45);
                  *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
                  pfVar48[6] = (float)((int)pfVar48[6] - uVar22);
                  pfVar49[1] = pfVar49[2];
                  *pfVar49 = pfVar49[2];
                }
                *(undefined1 *)((longlong)pfVar49 + 0x16) = 0;
                goto LAB_14009979a;
              }
            }
            local_2a6 = 0;
            pfVar46 = (float *)((ulonglong)ppiVar45 & 0xffffffffffffff00);
            bVar19 = bVar9;
            goto LAB_1400997ac;
          }
          if ((!bVar13) || (_Str = (byte *)FUN_14005d230(), _Str == (byte *)0x0))
          goto LAB_14009986f;
          sVar27 = strlen((char *)_Str);
          pbVar52 = _Str + (int)sVar27;
          local_238 = (float *)0x0;
          lVar29 = 0;
          iVar55 = 0;
          local_230 = (int **)0x0;
          iVar23 = (int)sVar27 + 1;
          iVar39 = 0;
          if (0 < iVar23) {
            local_230 = (int **)FUN_140061180((longlong)iVar23);
            local_238 = (float *)CONCAT44(iVar23,(float)local_238);
            iVar39 = iVar23;
          }
          ppiVar40 = local_230;
          if (*_Str != 0) {
            do {
              iVar39 = FUN_14005e8f0((uint *)&local_208,_Str,pbVar52);
              _Str = _Str + iVar39;
              ppiVar45 = &local_208;
              bVar19 = FUN_14009b6b0(lVar17,(longlong)pfVar48,(uint *)&local_208,
                                     (undefined *)local_240,local_260,'\x01');
              if (bVar19) {
                FUN_14005ea80((byte *)&local_100,(uint)local_208);
                sVar27 = strlen((char *)&local_100);
                FUN_140072bc0((int *)&local_238,(int)lVar29 + (int)sVar27);
                ppiVar40 = local_230;
                ppiVar45 = (int **)(longlong)(int)sVar27;
                lVar29 = (longlong)(int)(float)local_238;
                FUN_1400d9b40((undefined8 *)((lVar29 - (longlong)ppiVar45) + (longlong)local_230),
                              &local_100,(ulonglong)ppiVar45);
              }
              iVar55 = (int)lVar29;
            } while (*_Str != 0);
            iVar39 = local_238._4_4_;
          }
          ppiVar30 = ppiVar40;
          if (0 < iVar55) {
            if (iVar55 == iVar39) {
              if (iVar39 == 0) {
                uVar22 = 8;
              }
              else {
                uVar22 = iVar39 / 2 + iVar39;
              }
              uVar43 = iVar55 + 1U;
              if ((int)(iVar55 + 1U) < (int)uVar22) {
                uVar43 = uVar22;
              }
              if (iVar39 < (int)uVar43) {
                ppiVar30 = (int **)FUN_140061180((longlong)(int)uVar43);
                if (ppiVar40 != (int **)0x0) {
                  FUN_1400d9b40(ppiVar30,ppiVar40,(longlong)iVar55);
                  FUN_1400611d0((longlong)ppiVar40);
                }
                local_238 = (float *)((ulonglong)uVar43 << 0x20);
                local_230 = ppiVar30;
              }
            }
            *(undefined1 *)((longlong)iVar55 + (longlong)ppiVar30) = 0;
            local_238 = (float *)CONCAT44(local_238._4_4_,iVar55 + 1);
            pfVar49 = *(float **)(pfVar48 + 2);
            local_100 = (int *)CONCAT44(local_100._4_4_,iVar55);
            fVar61 = pfVar48[6];
            fVar69 = pfVar49[2];
            fVar68 = pfVar49[1];
            if (fVar68 != fVar69) {
              if ((int)fVar61 < (int)fVar68) {
                pfVar49[1] = fVar61;
                fVar68 = fVar61;
              }
              if ((int)fVar61 < (int)fVar69) {
                pfVar49[2] = fVar61;
                fVar69 = fVar61;
              }
              if (fVar68 == fVar69) {
                *pfVar49 = fVar68;
              }
            }
            fVar67 = *pfVar49;
            if ((int)fVar61 < (int)fVar67) {
              *pfVar49 = fVar61;
              fVar67 = fVar61;
            }
            fVar61 = pfVar48[6];
            if (fVar68 == fVar69) {
LAB_140099e3a:
              if ((int)fVar67 <= (int)fVar61) goto LAB_140099e46;
              *pfVar49 = fVar61;
            }
            else {
              if ((int)fVar61 < (int)fVar68) {
                pfVar49[1] = fVar61;
                fVar68 = fVar61;
              }
              if ((int)fVar61 < (int)fVar69) {
                pfVar49[2] = fVar61;
                fVar69 = fVar61;
              }
              if (fVar68 != fVar69) goto LAB_140099e3a;
              *pfVar49 = fVar68;
              fVar67 = fVar68;
LAB_140099e46:
              fVar61 = fVar67;
            }
            if (fVar68 != fVar69) {
              if ((int)fVar68 < (int)fVar69) {
                uVar22 = (int)fVar69 - (int)fVar68;
                pfVar31 = (float *)FUN_1400a1990((undefined8 *)(pfVar49 + 8),fVar68,uVar22,0);
                if ((pfVar31 != (float *)0x0) && (0 < (int)uVar22)) {
                  if (0xf < uVar22) {
                    pfVar46 = pfVar48 + 8;
                    pfVar53 = (float *)((longlong)(int)(uVar22 - 1) + (longlong)pfVar31);
                    pfVar35 = (float *)((longlong)(int)fVar68 + *(longlong *)pfVar46);
                    if ((((float *)((longlong)((int)fVar69 + -1) + *(longlong *)pfVar46) < pfVar31)
                        || (pfVar53 < pfVar35)) && ((pfVar46 < pfVar31 || (pfVar53 < pfVar46)))) {
                      FUN_1400d9b40((undefined8 *)pfVar31,(undefined8 *)pfVar35,
                                    (longlong)(int)uVar22);
                      goto LAB_140099eeb;
                    }
                  }
                  uVar26 = 0;
                  do {
                    *(undefined1 *)((longlong)pfVar31 + uVar26) =
                         *(undefined1 *)
                          ((longlong)((int)uVar26 + (int)fVar68) + *(longlong *)(pfVar48 + 8));
                    uVar43 = (int)uVar26 + 1;
                    uVar26 = (ulonglong)uVar43;
                  } while ((int)uVar43 < (int)uVar22);
                }
LAB_140099eeb:
                FUN_1400d9b40((undefined8 *)((longlong)(int)fVar68 + *(longlong *)(pfVar48 + 0xc)),
                              (undefined8 *)
                              ((longlong)(int)uVar22 +
                              (longlong)(int)fVar68 + *(longlong *)(pfVar48 + 0xc)),
                              (longlong)(int)((((int)pfVar48[6] - (int)fVar68) - uVar22) + 1));
                *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
                pfVar48[6] = (float)((int)pfVar48[6] - uVar22);
                fVar61 = pfVar49[1];
                pfVar49[2] = fVar61;
              }
              else {
                uVar22 = (int)fVar68 - (int)fVar69;
                pfVar31 = (float *)FUN_1400a1990((undefined8 *)(pfVar49 + 8),fVar69,uVar22,0);
                if ((pfVar31 != (float *)0x0) && (0 < (int)uVar22)) {
                  if (0xf < uVar22) {
                    pfVar46 = pfVar48 + 8;
                    pfVar53 = (float *)((longlong)(int)(uVar22 - 1) + (longlong)pfVar31);
                    pfVar35 = (float *)((longlong)(int)fVar69 + *(longlong *)pfVar46);
                    if ((((float *)((longlong)((int)fVar68 + -1) + *(longlong *)pfVar46) < pfVar31)
                        || (pfVar53 < pfVar35)) && ((pfVar46 < pfVar31 || (pfVar53 < pfVar46)))) {
                      FUN_1400d9b40((undefined8 *)pfVar31,(undefined8 *)pfVar35,
                                    (longlong)(int)uVar22);
                      goto LAB_140099fab;
                    }
                  }
                  uVar26 = 0;
                  do {
                    *(undefined1 *)((longlong)pfVar31 + uVar26) =
                         *(undefined1 *)
                          ((longlong)((int)uVar26 + (int)fVar69) + *(longlong *)(pfVar48 + 8));
                    uVar43 = (int)uVar26 + 1;
                    uVar26 = (ulonglong)uVar43;
                  } while ((int)uVar43 < (int)uVar22);
                }
LAB_140099fab:
                FUN_1400d9b40((undefined8 *)((longlong)(int)fVar69 + *(longlong *)(pfVar48 + 0xc)),
                              (undefined8 *)
                              ((longlong)(int)uVar22 +
                              (longlong)(int)fVar69 + *(longlong *)(pfVar48 + 0xc)),
                              (longlong)(int)((((int)pfVar48[6] - (int)fVar69) - uVar22) + 1));
                *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
                pfVar48[6] = (float)((int)pfVar48[6] - uVar22);
                fVar61 = pfVar49[2];
                pfVar49[1] = fVar61;
              }
              *pfVar49 = fVar61;
              *(undefined1 *)((longlong)pfVar49 + 0x16) = 0;
            }
            ppiVar45 = ppiVar30;
            iVar39 = FUN_14009d170((longlong)pfVar48,(uint)fVar61,(byte *)ppiVar30,
                                   (int)local_100._0_4_);
            if (iVar39 != 0) {
              ppiVar45 = (int **)0x0;
              FUN_1400a1990((undefined8 *)(pfVar49 + 8),*pfVar49,0,iVar39);
              *pfVar49 = (float)((int)*pfVar49 + iVar39);
              *(undefined1 *)((longlong)pfVar49 + 0x16) = 0;
            }
            *(undefined1 *)(pfVar48 + 0x1c) = 1;
          }
          if (ppiVar30 != (int **)0x0) {
            FUN_1400611d0((longlong)ppiVar30);
          }
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        else {
          *(undefined4 *)(*(longlong *)(pfVar48 + 2) + 4) = 0;
          *(float *)(*(longlong *)(pfVar48 + 2) + 8) = pfVar48[6];
          **(undefined4 **)(pfVar48 + 2) = (*(undefined4 **)(pfVar48 + 2))[2];
          *(undefined1 *)(*(longlong *)(pfVar48 + 2) + 0x16) = 0;
          *(undefined1 *)(pfVar48 + 0x1c) = 1;
          local_2a6 = 0;
          bVar19 = bVar9;
        }
        goto LAB_14009979f;
      }
      uVar50 = (uint7)((ulonglong)pfVar31 >> 8);
      if (((uint)fVar60 & 0x80) != 0) {
        if (**(char **)(pfVar48 + 8) == '\0') {
          bVar19 = true;
          pfVar35 = (float *)0x0;
          local_2a7 = 0;
          pfVar31 = (float *)((ulonglong)uVar50 << 8);
          pfVar46 = (float *)((ulonglong)uVar37 << 8);
          bVar20 = false;
          local_2a6 = 0;
          goto LAB_1400997b1;
        }
        pfVar46 = (float *)CONCAT71(uVar37,1);
        bVar20 = true;
        local_2a6 = 0;
        bVar19 = bVar9;
        goto LAB_1400997ac;
      }
      bVar19 = true;
      pfVar35 = (float *)0x0;
      local_2a7 = 0;
      pfVar31 = (float *)((ulonglong)uVar50 << 8);
      pfVar46 = (float *)CONCAT71(uVar37,1);
      bVar20 = true;
      local_2a6 = 0;
    }
    else {
      if (bVar10) {
        uVar22 = 0x200004;
      }
      else {
        uVar22 = 0x200000;
        if (cVar2 != '\0') {
          uVar22 = 0x20000c;
        }
      }
      FUN_14009cf00((longlong *)pfVar48,local_27c | uVar22);
LAB_14009979a:
      local_2a6 = 0;
      bVar19 = bVar9;
LAB_14009979f:
      pfVar46 = (float *)((ulonglong)ppiVar45 & 0xffffffffffffff00);
LAB_1400997ac:
      pfVar31 = (float *)(ulonglong)local_2a5;
      pfVar35 = (float *)(ulonglong)local_2a7;
    }
LAB_1400997b1:
    pfVar49 = *(float **)(pfVar48 + 2);
    local_2a5 = (byte)pfVar31;
    if ((pfVar49[1] != pfVar49[2]) && ((char)pfVar35 != '\0')) {
      pfVar31 = (float *)((ulonglong)pfVar31 | 1);
      local_2a5 = (byte)pfVar31;
    }
  }
  pfVar53 = (float *)0x0;
  fVar61 = 0.0;
  local_2a4 = 0;
  if (*(float *)(lVar17 + 0x1540) == fVar21) {
    local_2a4 = 0;
    if ((char)pfVar46 != '\0') {
      local_2a4 = 0;
      if (uVar47 == 0) {
        if (((uint)fVar60 & 0x80) == 0) {
          pfVar54 = *(float **)(pfVar48 + 0x10);
          pfVar49 = *(float **)(pfVar48 + 8);
          pfVar35 = pfVar54;
          iVar39 = strcmp((char *)pfVar49,(char *)pfVar54);
          local_2a4 = 0;
          if (iVar39 != 0) {
            fVar61 = (float)((int)pfVar48[0xe] + -1);
            local_2a4 = 1;
            pfVar31 = (float *)(ulonglong)(uint)fVar61;
            pfVar35 = *(float **)(pfVar48 + 2);
            pfVar49 = pfVar48;
            pfVar46 = pfVar54;
            FUN_1400a36e0((longlong)pfVar48,(int *)pfVar35,(byte *)pfVar54,(int)fVar61);
            pfVar53 = pfVar54;
          }
        }
        else {
          local_2a4 = 1;
          puVar3 = *(undefined4 **)(pfVar48 + 2);
          pfVar31 = (float *)(ulonglong)(uint)pfVar48[6];
          FUN_1400a1de0((longlong)pfVar48,(longlong)puVar3,0,(uint)pfVar48[6],0);
          fVar69 = pfVar48[6];
          pfVar46 = (float *)(longlong)(int)fVar69;
          pfVar35 = *(float **)(pfVar48 + 0xc);
          pfVar49 = (float *)(ulonglong)*(byte *)((longlong)pfVar46 + (longlong)pfVar35);
          *(byte *)pfVar35 = *(byte *)((longlong)pfVar46 + (longlong)pfVar35);
          *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
          pfVar48[6] = (float)((int)pfVar48[6] - (int)fVar69);
          *(undefined8 *)(puVar3 + 1) = 0;
          *puVar3 = 0;
          pfVar53 = (float *)&DAT_1400e37a0;
        }
      }
    }
    if (((uint)fVar60 & 0x9c0000) != 0) {
      uVar24 = 0x40000;
      if (((uint)fVar60 & 0x40000) == 0) {
LAB_14009a540:
        if (((uint)fVar60 & 0x80000) == 0) {
LAB_14009a583:
          local_1ec = 0;
          uVar24 = 0x800000;
          if ((((uint)fVar60 & 0x800000) == 0) || (*(char *)(pfVar48 + 0x1d) == '\0')) {
            if (((uint)fVar60 >> 0x14 & 1) == 0) goto LAB_14009a702;
            uVar24 = 0x100000;
          }
        }
        else {
          uVar38 = (undefined7)((ulonglong)pfVar35 >> 8);
          cVar18 = FUN_14005fb70(0x203,1);
          if (cVar18 == '\0') {
            pfVar35 = (float *)CONCAT71(uVar38,1);
            pfVar49 = (float *)0x204;
            cVar18 = FUN_14005fb70(0x204,1);
            if (cVar18 == '\0') goto LAB_14009a583;
            uVar24 = 0x80000;
            local_1ec = 0x204;
          }
          else {
            uVar24 = 0x80000;
            local_1ec = 0x203;
          }
        }
      }
      else {
        pfVar46 = (float *)(ulonglong)(uint)fVar21;
        pfVar35 = (float *)0x0;
        pfVar49 = (float *)0x200;
        uVar28 = FUN_14006d280(0x200,0,(uint)fVar21,(ulonglong)pfVar31);
        if ((char)uVar28 == '\0') goto LAB_14009a540;
      }
      local_1b8 = 0;
      uStack_1b5 = 0;
      uStack_1b1 = 0;
      uStack_1ad = 0;
      fStack_1a8 = 0.0;
      fStack_1a4 = 0.0;
      fStack_1a0 = 0.0;
      fStack_19c = 0.0;
      local_198 = 0.0;
      uStack_194 = 0;
      local_1d8 = lVar17;
      uStack_1c0 = (ulonglong)(uint)fVar21;
      uStack_1d0 = CONCAT44(fVar60,uVar24);
      if ((*(float *)(lVar17 + 0x1540) != pfVar48[5]) ||
         (uStack_1b6 = 1, *(char *)(lVar17 + 0x154c) == '\0')) {
        uStack_1b6 = 0;
      }
      local_1c8 = local_260;
      pfVar49 = local_220;
      if (uVar47 == 0) {
        pfVar49 = *(float **)(pfVar48 + 0xc);
      }
      FUN_140072bc0((int *)(pfVar48 + 0x12),(int)pfVar48[6] + 1);
      pfVar46 = (float *)(longlong)((int)pfVar48[6] + 1);
      pfVar35 = pfVar49;
      FUN_1400d9b40(*(undefined8 **)(pfVar48 + 0x14),(undefined8 *)pfVar49,(ulonglong)pfVar46);
      uStack_1c0 = CONCAT44(local_1ec,(undefined4)uStack_1c0);
      uStack_1b1._1_3_ = SUB83(pfVar49,0);
      uStack_1ad = (undefined5)((ulonglong)pfVar49 >> 0x18);
      fStack_1a8 = pfVar48[6];
      fStack_1a4 = pfVar48[0x16];
      uStack_1b5 = uStack_1b5 & 0xffffff00;
      pfVar49 = *(float **)(pfVar48 + 2);
      fStack_1a0 = *pfVar49;
      fStack_19c = pfVar49[1];
      local_198 = pfVar49[2];
      (*(code *)local_240)(&local_1d8);
      if (((char)uStack_1b5 != '\0') || (fStack_1a0 != **(float **)(pfVar48 + 2))) {
        *(undefined1 *)(pfVar48 + 0x1c) = 1;
      }
      if ((int)fStack_1a0 < 0) {
        fVar69 = 0.0;
      }
      else {
        fVar69 = fStack_1a0;
        if ((int)fStack_1a8 < (int)fStack_1a0) {
          fVar69 = fStack_1a8;
        }
      }
      **(float **)(pfVar48 + 2) = fVar69;
      if ((int)fStack_19c < 0) {
        fVar69 = 0.0;
      }
      else {
        fVar69 = fStack_19c;
        if ((int)fStack_1a8 < (int)fStack_19c) {
          fVar69 = fStack_1a8;
        }
      }
      *(float *)(*(longlong *)(pfVar48 + 2) + 4) = fVar69;
      if ((int)local_198 < 0) {
        pfVar49 = (float *)0x0;
      }
      else {
        pfVar49 = (float *)(ulonglong)(uint)local_198;
        if ((int)fStack_1a8 < (int)local_198) {
          pfVar49 = (float *)(ulonglong)(uint)fStack_1a8;
        }
      }
      *(int *)(*(longlong *)(pfVar48 + 2) + 8) = (int)pfVar49;
      if ((char)uStack_1b5 != '\0') {
        pfVar46 = (float *)(ulonglong)((int)pfVar48[0x12] - 1U);
        pfVar31 = (float *)CONCAT53(uStack_1ad,uStack_1b1._1_3_);
        pfVar35 = *(float **)(pfVar48 + 0x14);
        pfVar49 = pfVar48;
        FUN_14009bc40((longlong)pfVar48,(longlong)pfVar35,(int)pfVar48[0x12] - 1U,(longlong)pfVar31,
                      (int)fStack_1a8);
        pfVar48[6] = fStack_1a8;
        *(undefined2 *)((longlong)pfVar48 + 0x73) = 0x101;
        pfVar48[0x1b] = -0.3;
      }
    }
LAB_14009a702:
    if (uVar47 == 0) {
      if ((*(byte *)(lVar17 + 0x1eb4) & 0x80) == 0) {
        if ((local_2a6 != 0 || bVar19) || (bVar20)) {
          pfVar53 = *(float **)(pfVar48 + 8);
          pfVar49 = pfVar53;
          pfVar35 = local_220;
          iVar39 = strcmp((char *)pfVar53,(char *)local_220);
          if ((iVar39 != 0) || ((local_228 != 0 && (local_2a6 != 0)))) {
            fVar61 = pfVar48[6];
            local_2a4 = 1;
            goto LAB_14009a74f;
          }
        }
        fVar61 = 0.0;
        local_2a4 = 0;
        pfVar53 = (float *)0x0;
      }
      else {
        pfVar54 = *(float **)(pfVar48 + 8);
        pfVar49 = pfVar54;
        pfVar35 = local_220;
        iVar39 = strcmp((char *)pfVar54,(char *)local_220);
        if ((iVar39 != 0) ||
           ((local_228 != 0 && ((*(char *)(pfVar48 + 0x1d) != '\0' || (local_2a6 != 0)))))) {
          fVar61 = pfVar48[6];
          local_2a4 = 1;
          pfVar53 = pfVar54;
        }
      }
    }
  }
LAB_14009a74f:
  if (*(float *)(lVar17 + 0x2570) == fVar21) {
    if (*(float *)(lVar17 + 0x1540) == fVar21) {
LAB_14009a770:
      if (((uint)fVar60 & 0x8000000) != 0) {
LAB_14009a77a:
        if (uVar47 == 0) {
          pfVar54 = *(float **)(lVar17 + 0x2580);
          pfVar49 = pfVar54;
          pfVar35 = local_220;
          iVar39 = strcmp((char *)pfVar54,(char *)local_220);
          if (iVar39 != 0) {
            fVar61 = (float)(*(int *)(lVar17 + 0x2578) + -1);
            local_2a4 = 1;
            pfVar53 = pfVar54;
          }
        }
      }
    }
    else {
      uVar26 = FUN_14005f4d0();
      if ((char)uVar26 != '\0') goto LAB_14009a77a;
      if (*(float *)(lVar17 + 0x1540) == fVar21) goto LAB_14009a770;
    }
    *(undefined4 *)(lVar17 + 0x2570) = 0;
  }
  if (pfVar53 == (float *)0x0) {
    pfVar54 = local_220;
  }
  else {
    if (((uint)fVar60 >> 0x16 & 1) == 0) {
      fVar69 = afStack_218[2];
    }
    else {
      local_1b8 = 0;
      uStack_1b5 = 0;
      fStack_1a0 = 0.0;
      fStack_19c = 0.0;
      local_198 = 0.0;
      uStack_194 = 0;
      local_1d8 = lVar17;
      uStack_1c0 = (ulonglong)(uint)fVar21;
      uStack_1d0 = CONCAT44(fVar60,0x400000);
      if (((pfVar48 == (float *)0x0) || (*(float *)(lVar17 + 0x1540) != pfVar48[5])) ||
         (uStack_1b6 = 1, *(char *)(lVar17 + 0x154c) == '\0')) {
        uStack_1b6 = 0;
      }
      uStack_1b1._1_3_ = SUB83(local_220,0);
      uStack_1b1._0_1_ = 0;
      uStack_1ad = (undefined5)((ulonglong)local_220 >> 0x18);
      fStack_1a4 = (float)((int)fVar61 + 1);
      if ((int)fVar61 + 1 <= (int)afStack_218[2]) {
        fStack_1a4 = afStack_218[2];
      }
      local_1c8 = local_260;
      fStack_1a8 = fVar61;
      (*(code *)local_240)(&local_1d8);
      local_220 = (float *)CONCAT53(uStack_1ad,uStack_1b1._1_3_);
      fVar61 = (float)((int)fStack_1a4 + -1);
      fVar69 = fStack_1a4;
      if ((int)fStack_1a8 < (int)fStack_1a4 + -1) {
        fVar61 = fStack_1a8;
      }
    }
    pfVar54 = local_220;
    if ((int)fVar61 + 1 < (int)fVar69) {
      fVar69 = (float)((int)fVar61 + 1);
    }
    pfVar46 = (float *)(longlong)(int)fVar69;
    pfVar49 = local_220;
    pfVar35 = pfVar53;
    FUN_14005e8c0((char *)local_220,(char *)pfVar53,(ulonglong)pfVar46);
  }
  if ((*(float *)(lVar17 + 0x1540) == fVar21) && (bVar19)) {
    *(undefined1 *)((longlong)pfVar48 + 0x73) = 0;
    FUN_140058fc0(pfVar49,pfVar35,pfVar46,(ulonglong)pfVar31);
  }
  if (uVar42 == 0) {
    FUN_140069330(&local_200,(int)fVar21,0,-1.0);
    fVar61 = *(float *)(lVar17 + 0xccc);
    uVar22 = FUN_14005d290(7,1.0);
    pfVar31 = (float *)CONCAT71((int7)((ulonglong)pfVar31 >> 8),1);
    FUN_140068ae0(_local_200,CONCAT44(fStack_1f4,local_1f8),uVar22,'\x01',fVar61);
    local_248 = local_200 + *(float *)(lVar17 + 0xcc4);
    local_244 = fStack_1fc + *(float *)(lVar17 + 0xcc8);
  }
  else {
    local_248 = local_268[0x46];
    local_244 = local_268[0x47];
  }
  uVar22 = local_228;
  local_1e8 = local_200;
  local_1e0 = local_200 + fVar66;
  local_1dc = local_144 + fStack_1fc;
  local_1e4 = fStack_1fc;
  if (uVar42 != 0) {
    if (fStack_1fc <= local_268[0x9b]) {
      local_1e4 = local_268[0x9b];
    }
    if (local_200 <= local_268[0x9a]) {
      local_1e8 = local_268[0x9a];
    }
    if (local_268[0x9d] <= local_1dc) {
      local_1dc = local_268[0x9d];
    }
    if (local_268[0x9c] <= local_1e0) {
      local_1e0 = local_268[0x9c];
    }
  }
  if (bVar5) {
    pfVar49 = *(float **)(pfVar48 + 0xc);
  }
  else {
    pfVar49 = pfVar54;
  }
  if (local_168 == (float *)0x0) {
LAB_14009aa22:
    cVar18 = '\0';
  }
  else {
    if (bVar5) {
      pfVar54 = *(float **)(pfVar48 + 0xc);
    }
    if (*(char *)pfVar54 != '\0' || local_228 != 0) goto LAB_14009aa22;
    cVar18 = '\x01';
  }
  if (cVar18 != local_2a3) {
    if (local_224 != 0) {
      if (local_2a3 == '\0') {
        FUN_14009cf80();
      }
      else if (local_224 == 0) goto LAB_14009aa4c;
      if (cVar18 == '\0') {
        FUN_14009d050();
      }
    }
LAB_14009aa4c:
    local_2a3 = cVar18;
  }
  pfVar46 = local_168;
  if (((uVar22 == 0) || (fVar61 = *(float *)(lVar17 + 0x1540), fVar61 == fVar21)) ||
     (pfVar53 != (float *)0x0)) {
    bVar19 = false;
    fVar61 = *(float *)(lVar17 + 0x1540);
LAB_14009aaa3:
    if (local_2a3 != '\0') {
      sVar27 = strlen((char *)local_168);
      pfVar53 = (float *)((longlong)pfVar46 + sVar27);
      pfVar49 = pfVar46;
      goto LAB_14009ab10;
    }
    if ((local_2a7 != 0 || local_2a5 != 0) || (fVar61 == fVar21)) {
      pfVar53 = (float *)((longlong)(int)pfVar48[6] + (longlong)pfVar49);
      goto LAB_14009ab10;
    }
    if ((uVar42 == 0) || (local_1f0 != 0)) {
      sVar27 = strlen((char *)pfVar49);
      pfVar53 = (float *)(sVar27 + (longlong)pfVar49);
      goto LAB_14009ab10;
    }
    local_240 = (float *)0x0;
LAB_14009ab2d:
    pfVar53 = local_240;
    local_254 = 0.0;
    local_280 = 1.4013e-45;
    pfVar31 = &local_254;
    local_260 = local_240;
    FUN_140057ed0((longlong)&local_1e8,(longlong)&local_248,*(float *)(lVar17 + 0x11d0),
                  (int *)pfVar31,(int *)&local_280);
  }
  else {
    pfVar35 = *(float **)(lVar17 + 0x1518);
    if (pfVar35 == (float *)0x0) {
      bVar19 = true;
      goto LAB_14009aaa3;
    }
    sVar27 = strlen((char *)pfVar35);
    pfVar53 = (float *)(sVar27 + (longlong)pfVar35);
    local_2a5 = 0;
    local_2a7 = 0;
    bVar19 = true;
    pfVar49 = pfVar35;
LAB_14009ab10:
    local_254 = 0.0;
    local_280 = 1.4013e-45;
    local_260 = pfVar53;
    local_240 = pfVar53;
    if (uVar42 != 0) goto LAB_14009ab2d;
  }
  iVar39 = *(int *)(lVar17 + 0x255c);
  if (iVar39 < 0) {
    iVar39 = iVar39 / 2 + iVar39;
    iVar23 = 0;
    if (0 < iVar39) {
      iVar23 = iVar39;
    }
    FUN_140072760((int *)(lVar17 + 0x2558),iVar23);
  }
  *(int *)(lVar17 + 0x2558) = 0;
  fVar61 = 1.4013e-45;
  if (uVar42 != 0) {
    if ((pfVar48 == (float *)0x0) ||
       (((*(char *)(pfVar48 + 0x1c) == '\0' || (local_2a7 == 0)) &&
        ((*(char *)((longlong)pfVar48 + 0x71) == '\0' || ((local_2a7 == 0 && (local_2a5 == 0))))))))
    {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    ppfVar36 = &local_240;
    if (pfVar53 != (float *)0x0) {
      ppfVar36 = (float **)0x0;
    }
    iVar39 = 0x7fffffff;
    if (!bVar9) {
      iVar39 = (int)local_280 + 1;
    }
    fVar61 = (float)FUN_14009b960((uint)fVar60,(int *)(lVar17 + 0x2558),(byte *)pfVar49,
                                  (byte *)pfVar53,fVar57,iVar39,ppfVar36);
    local_260 = local_240;
    pfVar31 = pfVar53;
    pfVar53 = local_240;
  }
  *(int *)(lVar17 + 0x2568) = (int)pfVar53 - (int)pfVar49;
  fVar57 = fVar61;
  if ((int)local_280 < (int)fVar61) {
    fVar57 = local_280;
  }
  fVar69 = *(float *)(lVar17 + 0x11d0) * (float)(int)fVar61;
  local_280 = fVar57;
  if ((local_2a7 == 0) || (pfVar48 == (float *)0x0)) {
    fVar57 = 0.0;
    fVar68 = 0.0;
  }
  else {
    iVar39 = **(int **)(pfVar48 + 2);
    piVar4 = *(int **)(lVar17 + 0x2560);
    iVar23 = *(int *)(lVar17 + 0x2558);
    pfVar31 = (float *)(longlong)iVar23;
    pfVar46 = pfVar31;
    piVar41 = piVar4;
    if (iVar23 != 0) {
      do {
        pfVar35 = (float *)((ulonglong)pfVar46 >> 1);
        if (piVar41[(longlong)pfVar35] < iVar39) {
          piVar41 = piVar41 + (longlong)pfVar35 + 1;
          pfVar35 = (float *)((longlong)pfVar46 + ~(ulonglong)pfVar35);
        }
        pfVar46 = pfVar35;
      } while (pfVar35 != (float *)0x0);
    }
    if (piVar4 < piVar41) {
      if (((piVar41 == piVar4 + (longlong)pfVar31) || (*piVar41 != iVar39)) ||
         ((0.0 < pfVar48[0x1a] &&
          (((*(char *)((longlong)pfVar48 + 0x77) == '\x01' &&
            (bVar1 = ((byte *)((longlong)iVar39 + (longlong)pfVar49))[-1], bVar1 != 10)) &&
           (bVar1 != 0)))))) {
        piVar41 = piVar41 + -1;
        goto LAB_14009acda;
      }
LAB_14009ace0:
      iVar23 = (int)((longlong)piVar41 - (longlong)piVar4 >> 2);
    }
    else {
LAB_14009acda:
      if (piVar41 != piVar4) goto LAB_14009ace0;
      iVar23 = 0;
    }
    if (*(int *)(lVar17 + 0x2558) == 0) {
      iVar55 = 0;
    }
    else {
      iVar55 = piVar4[iVar23];
    }
    FUN_14007d080((float *)&local_238,*(longlong **)(lVar17 + 0x11c0),*(float *)(lVar17 + 0x11d0),
                  (ulonglong)pfVar31,*(float *)(lVar17 + 0x2540),
                  (byte *)((longlong)iVar55 + (longlong)pfVar49),
                  (byte *)((longlong)iVar39 + (longlong)pfVar49),(byte *)pfVar53,(longlong *)0x0,
                  (float *)0x0,2.8026e-45);
    fVar68 = (float)(iVar23 + 1) * *(float *)(lVar17 + 0x11d0);
    fVar57 = (float)local_238;
  }
  if (bVar19) {
    uVar22 = 1;
  }
  else {
    uVar22 = (uint)(local_2a3 != '\0');
  }
  uVar22 = FUN_14005d290(uVar22,1.0);
  uVar26 = (ulonglong)uVar22;
  local_208 = (int *)CONCAT44(local_208._4_4_,uVar22);
  if ((local_2a7 == 0) && (fVar67 = 0.0, local_2a5 == 0)) goto LAB_14009b1ea;
  pfVar48[0x19] = fVar61;
  fVar67 = fVar65;
  if ((local_2a7 != 0) && (*(char *)(pfVar48 + 0x1c) != '\0')) {
    if (((uint)fVar60 & 0x8000) == 0) {
      if (pfVar48[0x17] <= fVar57) {
        fVar58 = fVar57 - (fVar66 - *(float *)(lVar17 + 0xcc4));
        if (fVar58 < pfVar48[0x17]) goto LAB_14009ae3b;
        fVar58 = fVar58 + fVar66 * 0.25;
      }
      else {
        fVar66 = fVar57 - fVar66 * 0.25;
        fVar58 = 0.0;
        if (0.0 <= fVar66) {
          fVar58 = fVar66;
        }
      }
      pfVar48[0x17] = (float)(int)fVar58;
    }
    else {
      pfVar48[0x17] = 0.0;
    }
LAB_14009ae3b:
    if (uVar42 != 0) {
      fVar66 = fVar68 - *(float *)(lVar17 + 0x11d0);
      if (fVar66 < fVar65) {
        fVar67 = 0.0;
        if (0.0 <= fVar66) {
          fVar67 = fVar66;
        }
        *(undefined1 *)(pfVar48 + 0x1c) = 0;
        goto LAB_14009ae9b;
      }
      fVar66 = *(float *)(lVar17 + 0xcc8) + *(float *)(lVar17 + 0xcc8);
      if (fVar65 <= fVar68 - (local_144 - fVar66)) {
        fVar67 = (fVar68 - local_144) + fVar66;
      }
    }
    *(undefined1 *)(pfVar48 + 0x1c) = 0;
  }
LAB_14009ae9b:
  if (*(char *)((longlong)pfVar48 + 0x71) != '\0') {
    if (uVar42 != 0) {
      fVar67 = (fVar68 - *(float *)(lVar17 + 0x11d0)) -
               (local_144 * 0.5 - *(float *)(lVar17 + 0xcc8));
    }
    *(undefined1 *)((longlong)pfVar48 + 0x71) = 0;
    local_2a7 = 0;
  }
  if (fVar67 != fVar65) {
    if (0.0 <= fVar67) {
      local_144 = (*(float *)(lVar17 + 0xcc8) + *(float *)(lVar17 + 0xcc8) + fVar69) - local_144;
      if (local_144 <= 0.0) {
        local_144 = 0.0;
      }
      if (fVar67 <= local_144) {
        local_144 = fVar67;
      }
    }
    else {
      local_144 = 0.0;
    }
    local_244 = local_244 + (local_268[0x27] - local_144);
    local_268[0x27] = local_144;
    pfVar31 = &local_254;
    FUN_140057ed0((longlong)&local_1e8,(longlong)&local_248,*(float *)(lVar17 + 0x11d0),
                  (int *)pfVar31,(int *)&local_280);
    if ((int)local_280 < (int)fVar61) {
      fVar61 = local_280;
    }
    local_280 = fVar61;
  }
  fVar67 = pfVar48[0x17];
  if (local_2a5 != 0) {
    if (local_2a7 == 0) {
      fVar66 = 0.6;
    }
    else {
      fVar66 = 1.0;
    }
    local_1f0 = FUN_14005d290(0x34,fVar66);
    if (uVar42 == 0) {
      fVar65 = -1.0;
      fVar66 = 2.0;
    }
    else {
      fVar66 = 0.0;
      fVar65 = 0.0;
    }
    fVar61 = (float)FUN_140077c90(*(int **)(lVar17 + 0x11c8),0x20);
    iVar39 = *(int *)(*(longlong *)(pfVar48 + 2) + 8);
    iVar23 = *(int *)(*(longlong *)(pfVar48 + 2) + 4);
    iVar55 = iVar39;
    if (iVar39 <= iVar23) {
      iVar55 = iVar23;
      iVar23 = iVar39;
    }
    if ((int)local_254 < (int)local_280) {
      local_160 = (longlong *)(longlong)iVar23;
      pfVar31 = (float *)((longlong)local_160 + (longlong)pfVar49);
      pfVar48 = (float *)((longlong)iVar55 + (longlong)pfVar49);
      fVar58 = local_254;
      local_238 = pfVar31;
      do {
        if (*(int *)(lVar17 + 0x2558) == 0) {
          iVar39 = 0;
        }
        else {
          iVar39 = *(int *)((longlong)(int)fVar58 * 4 + *(longlong *)(lVar17 + 0x2560));
        }
        local_158 = (float *)((longlong)iVar39 + (longlong)pfVar49);
        local_100 = (int *)CONCAT44(local_100._4_4_,(int)fVar58 + 1);
        if ((int)fVar58 + 1 < *(int *)(lVar17 + 0x2558)) {
          iVar23 = *(int *)(*(longlong *)(lVar17 + 0x2560) + 4 + (longlong)(int)fVar58 * 4) + -1;
        }
        else {
          iVar23 = *(int *)(lVar17 + 0x2568);
        }
        pfVar46 = (float *)((longlong)iVar23 + (longlong)pfVar49);
        if ((pfVar46 < pfVar53) && (*(char *)pfVar46 != '\n')) {
          bVar19 = true;
        }
        else {
          bVar19 = false;
        }
        pfVar46 = (float *)((longlong)pfVar49 + 1);
        if (!bVar19) {
          pfVar46 = pfVar49;
        }
        pfVar46 = (float *)((longlong)pfVar46 + (longlong)iVar23);
        plVar51 = (longlong *)(longlong)iVar39;
        if (local_158 < pfVar31) {
          plVar51 = local_160;
        }
        pfVar35 = (float *)((longlong)plVar51 + (longlong)pfVar49);
        pfVar53 = pfVar46;
        if (pfVar48 < pfVar46) {
          pfVar53 = pfVar48;
        }
        if (pfVar35 < pfVar53) {
          pfVar31 = (float *)FUN_1400584a0(&local_168,(byte *)pfVar35,(byte *)pfVar53,(byte *)0x0,
                                           -1.0);
          fVar64 = *pfVar31 + 0.0;
          pfVar31 = local_238;
        }
        else {
          fVar64 = 0.0;
        }
        if (((pfVar31 <= pfVar46) && (pfVar46 < pfVar48)) && (!bVar19)) {
          fVar64 = fVar64 + (float)(int)(fVar61 * 0.5);
        }
        if (fVar64 != 0.0) {
          local_220 = (float *)0x0;
          afStack_218[0] = 0.0;
          afStack_218[1] = 0.0;
          pfVar31 = (float *)FUN_1400584a0(&local_240,(byte *)local_158,(byte *)pfVar35,(byte *)0x0,
                                           -1.0);
          fVar62 = (local_248 - fVar67) + *pfVar31;
          fVar63 = (float)(int)fVar58 * *(float *)(lVar17 + 0x11d0) + (local_244 - 0.0);
          fVar58 = fVar62;
          if (fVar62 <= local_1e8) {
            fVar58 = local_1e8;
          }
          fVar59 = fVar63 + fVar65;
          if (fVar59 <= local_1e4) {
            fVar59 = local_1e4;
          }
          local_220 = (float *)CONCAT44(fVar59,fVar58);
          afStack_218[0] = fVar62 + fVar64;
          if (local_1e0 <= fVar62 + fVar64) {
            afStack_218[0] = local_1e0;
          }
          afStack_218[1] = fVar63 + fVar66 + *(float *)(lVar17 + 0x11d0);
          if (local_1dc <= afStack_218[1]) {
            afStack_218[1] = local_1dc;
          }
          FUN_140077070(*(int **)(local_268 + 0xb2),(float *)&local_220,afStack_218,local_1f0,0.0,0)
          ;
          pfVar31 = local_238;
        }
        pfVar53 = local_260;
        fVar58 = local_100._0_4_;
      } while ((int)local_100._0_4_ < (int)local_280);
      uVar26 = (ulonglong)local_208 & 0xffffffff;
      pfVar48 = local_278;
    }
  }
LAB_14009b1ea:
  if (((*(float *)(lVar17 + 0x1540) != fVar21) && (((uint)fVar60 & 0x20000) != 0)) &&
     (!(local_2a7 != 0 || local_2a5 != 0))) {
    pfVar31 = (float *)0x0;
    pfVar46 = (float *)FUN_1400584a0(&local_238,(byte *)pfVar49,(byte *)0x0,(byte *)0x0,-1.0);
    fVar66 = (local_1f8 - *pfVar46) - *(float *)(lVar17 + 0xcc4);
    if (fVar66 <= local_248) {
      local_248 = fVar66;
    }
  }
  pfVar46 = local_268;
  if (((uVar42 != 0) || ((longlong)pfVar53 - (longlong)pfVar49 < 0x200000)) &&
     (((uVar26 & 0xff000000) != 0 && ((int)local_254 < (int)local_280)))) {
    if ((int)local_280 < *(int *)(lVar17 + 0x2558)) {
      iVar39 = *(int *)(*(longlong *)(lVar17 + 0x2560) + 4 + (longlong)((int)local_280 + -1) * 4) +
               -1;
    }
    else {
      iVar39 = *(int *)(lVar17 + 0x2568);
    }
    if (*(int *)(lVar17 + 0x2558) == 0) {
      iVar23 = 0;
    }
    else {
      iVar23 = *(int *)(*(longlong *)(lVar17 + 0x2560) + (longlong)(int)local_254 * 4);
    }
    local_238 = (float *)CONCAT44((local_244 - 0.0) +
                                  (float)(int)local_254 * *(float *)(lVar17 + 0x11d0),
                                  (local_248 - fVar67) + 0.0);
    pfVar31 = (float *)&local_238;
    FUN_140080570(*(longlong **)(lVar17 + 0x11c0),*(float **)(local_268 + 0xb2),
                  *(float *)(lVar17 + 0x11d0),pfVar31,(float)uVar26,&local_1e8,
                  (byte *)((longlong)iVar23 + (longlong)pfVar49),
                  (byte *)((longlong)iVar39 + (longlong)pfVar49),local_150[0],4.2039e-45);
  }
  if (local_2a7 != 0) {
    fVar66 = *(float *)(lVar17 + 0x40) + pfVar48[0x1b];
    pfVar48[0x1b] = fVar66;
    if (((*(char *)(lVar17 + 0x7a) == '\0') || (fVar66 <= 0.0)) ||
       (uVar26 = FUN_1400c04b0((ulonglong)(uint)fVar66,1.2), (float)uVar26 <= 0.8)) {
      bVar19 = true;
    }
    else {
      bVar19 = false;
    }
    fVar66 = (float)(int)((local_248 + fVar57) - fVar67);
    fVar57 = (float)(int)((local_244 + fVar68) - 0.0);
    if (((bVar19) && (local_1e4 < fVar57 - 1.0)) &&
       ((fVar65 = (fVar57 - *(float *)(lVar17 + 0x11d0)) + 1.0, fVar65 < local_1dc &&
        ((local_1e8 < fVar66 + 1.0 && (fVar66 < local_1e0)))))) {
      piVar4 = *(int **)(pfVar46 + 0xb2);
      fVar61 = *(float *)(lVar17 + 0xd80);
      uVar22 = FUN_14005d290(0x22,1.0);
      FUN_140076430(piVar4,fVar66,fVar65,fVar57 - 1.0,uVar22,fVar61,0x20000);
    }
    if ((uVar47 == 0) && (*(float *)(lVar17 + 0x1540) == fVar21)) {
      *(undefined2 *)(lVar17 + 0x2730) = 0x101;
      *(float *)(lVar17 + 0x2734) = fVar66 - 1.0;
      *(float *)(lVar17 + 0x2738) = fVar57 - *(float *)(lVar17 + 0x11d0);
      *(float *)(lVar17 + 0x273c) = *(float *)(lVar17 + 0x11d0);
      *(undefined4 *)(lVar17 + 0x2740) = **(undefined4 **)(local_170 + 8);
    }
  }
  uVar22 = local_224;
  if ((local_224 != 0) && (local_2a3 == '\0')) {
    FUN_14009cf80();
  }
  lVar29 = DAT_14014c000;
  if (uVar42 != 0) {
    fVar69 = fVar69 + *(float *)(lVar17 + 0xcc8);
    local_278 = (float *)((ulonglong)(uint)fVar69 << 0x20);
    *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
    lVar29 = *(longlong *)(lVar29 + 0x14c0);
    if (*(char *)(lVar29 + 0xd1) == '\0') {
      local_238 = *(float **)(lVar29 + 0x118);
      local_230 = (int **)CONCAT44(fVar69 + *(float *)(lVar29 + 0x11c),
                                   *(float *)(lVar29 + 0x118) + 0.0);
      FUN_140060860((float *)&local_278,-1.0);
      pfVar31 = (float *)0x0;
      FUN_1400602f0((float *)&local_238,(float *)0x0,(float *)0x0,0);
    }
    *(uint *)(lVar17 + 0x1e7c) = *(uint *)(lVar17 + 0x1e7c) | 0x100001;
    FUN_14005ad60();
    uVar42 = *(uint *)(lVar17 + 0x1eb8);
    FUN_14005b660();
    if ((*(int *)(lVar17 + 0x1eb0) == 0) ||
       (uVar22 = FUN_14005d490((longlong *)local_268,(byte *)"#SCROLLY",0),
       *(uint *)(lVar17 + 0x1eb0) != uVar22)) {
      *(float *)(lVar17 + 0x1eb0) = fVar21;
      *(undefined4 *)(lVar17 + 0x1eb4) = local_180;
      *(uint *)(lVar17 + 0x1eb8) = uVar42 & 0x80 | local_17c;
    }
    uVar22 = local_224;
  }
  if ((pfVar48 != (float *)0x0) && (uVar47 != 0)) {
    pfVar48[8] = 0.0;
    pfVar48[9] = 0.0;
  }
  if ((*(char *)(lVar17 + 0x2830) != '\0') && ((uVar22 == 0 || (local_2a3 != '\0')))) {
    FUN_140060fa0(&DAT_1401026ac,&DAT_1401026a8);
    FUN_140060dc0((longlong)&local_248,(char *)pfVar49,(char *)pfVar53,(ulonglong)pfVar31);
  }
  if (0.0 < local_140) {
    FUN_1400695e0(CONCAT44(fStack_1fc + *(float *)(lVar17 + 0xcc8),
                           local_1f8 + *(float *)(lVar17 + 0xcdc)),local_138,local_120,'\0');
  }
  if ((pfVar48 != (float *)0x0) && (local_2a6 != 0)) {
    *(undefined1 *)((longlong)pfVar48 + 0x75) = 1;
  }
  if (local_2a4 != 0) {
    FUN_140061110((int)fVar21);
  }
  if (((uint)fVar60 & 0x40) != 0) {
    local_2a4 = local_2a6;
  }
  return (ulonglong)local_2a4;
}


