// FUN_1400a80b0 @ 1400a80b0  size=0x263

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1400a80b0(undefined8 *param_1,ulonglong param_2,ushort *param_3,ulonglong param_4)

{
  ushort *puVar1;
  ushort uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [64];
  undefined1 auStack_1d8 [56];
  undefined1 local_1a0 [2] [16];
  undefined1 local_180 [32];
  undefined1 local_160 [4] [32];
  undefined1 local_e0 [32];
  ulonglong local_60;
  
  local_60 = DAT_14013bd80 ^ (ulonglong)auStack_1d8;
  if (param_4 < 0x15) {
    puVar1 = param_3 + param_4;
    auVar10 = ZEXT1664((undefined1  [16])0x0);
    local_180 = auVar10._0_32_;
    if (param_4 * 2 != 0) {
      do {
        uVar2 = *param_3;
        param_3 = param_3 + 1;
        auVar8._2_2_ = 0;
        auVar8._0_2_ = uVar2;
        auVar8._4_2_ = uVar2;
        auVar8._6_2_ = 0;
        auVar8._8_2_ = uVar2;
        auVar8._10_2_ = 0;
        auVar8._12_2_ = uVar2;
        auVar8._14_2_ = 0;
        auVar8._16_2_ = uVar2;
        auVar8._18_2_ = 0;
        auVar8._20_2_ = uVar2;
        auVar8._22_2_ = 0;
        auVar8._24_2_ = uVar2;
        auVar8._26_2_ = 0;
        auVar8._28_2_ = uVar2;
        auVar8._30_2_ = 0;
        auVar8 = vpsllvd_avx2(_DAT_140105960,auVar8 ^ _DAT_1401059a0);
        local_180 = vpor_avx2(auVar8,auVar10._0_32_);
        auVar10 = ZEXT3264(local_180);
      } while (param_3 != puVar1);
    }
  }
  else {
    FUN_1400da1f0(local_160,0,0x100);
    puVar1 = param_3 + param_4;
    if (param_4 * 2 != 0) {
      do {
        uVar2 = *param_3;
        param_3 = param_3 + 1;
        local_160[0][uVar2] = 0xff;
      } while (param_3 != puVar1);
    }
    local_180 = ZEXT2032(CONCAT416((uint)(SUB321(local_e0 >> 7,0) & 1) |
                                   (uint)(SUB321(local_e0 >> 0xf,0) & 1) << 1 |
                                   (uint)(SUB321(local_e0 >> 0x17,0) & 1) << 2 |
                                   (uint)(SUB321(local_e0 >> 0x1f,0) & 1) << 3 |
                                   (uint)(SUB321(local_e0 >> 0x27,0) & 1) << 4 |
                                   (uint)(SUB321(local_e0 >> 0x2f,0) & 1) << 5 |
                                   (uint)(SUB321(local_e0 >> 0x37,0) & 1) << 6 |
                                   (uint)(SUB321(local_e0 >> 0x3f,0) & 1) << 7 |
                                   (uint)(SUB321(local_e0 >> 0x47,0) & 1) << 8 |
                                   (uint)(SUB321(local_e0 >> 0x4f,0) & 1) << 9 |
                                   (uint)(SUB321(local_e0 >> 0x57,0) & 1) << 10 |
                                   (uint)(SUB321(local_e0 >> 0x5f,0) & 1) << 0xb |
                                   (uint)(SUB321(local_e0 >> 0x67,0) & 1) << 0xc |
                                   (uint)(SUB321(local_e0 >> 0x6f,0) & 1) << 0xd |
                                   (uint)(SUB321(local_e0 >> 0x77,0) & 1) << 0xe |
                                   (uint)SUB321(local_e0 >> 0x7f,0) << 0xf |
                                   (uint)(SUB321(local_e0 >> 0x87,0) & 1) << 0x10 |
                                   (uint)(SUB321(local_e0 >> 0x8f,0) & 1) << 0x11 |
                                   (uint)(SUB321(local_e0 >> 0x97,0) & 1) << 0x12 |
                                   (uint)(SUB321(local_e0 >> 0x9f,0) & 1) << 0x13 |
                                   (uint)(SUB321(local_e0 >> 0xa7,0) & 1) << 0x14 |
                                   (uint)(SUB321(local_e0 >> 0xaf,0) & 1) << 0x15 |
                                   (uint)(SUB321(local_e0 >> 0xb7,0) & 1) << 0x16 |
                                   (uint)SUB321(local_e0 >> 0xbf,0) << 0x17 |
                                   (uint)(SUB321(local_e0 >> 199,0) & 1) << 0x18 |
                                   (uint)(SUB321(local_e0 >> 0xcf,0) & 1) << 0x19 |
                                   (uint)(SUB321(local_e0 >> 0xd7,0) & 1) << 0x1a |
                                   (uint)(SUB321(local_e0 >> 0xdf,0) & 1) << 0x1b |
                                   (uint)(SUB321(local_e0 >> 0xe7,0) & 1) << 0x1c |
                                   (uint)(SUB321(local_e0 >> 0xef,0) & 1) << 0x1d |
                                   (uint)(SUB321(local_e0 >> 0xf7,0) & 1) << 0x1e |
                                   (uint)(byte)(local_e0[0x1f] >> 7) << 0x1f,
                                   ZEXT416((uint)(SUB321(local_160[0] >> 7,0) & 1) |
                                           (uint)(SUB321(local_160[0] >> 0xf,0) & 1) << 1 |
                                           (uint)(SUB321(local_160[0] >> 0x17,0) & 1) << 2 |
                                           (uint)(SUB321(local_160[0] >> 0x1f,0) & 1) << 3 |
                                           (uint)(SUB321(local_160[0] >> 0x27,0) & 1) << 4 |
                                           (uint)(SUB321(local_160[0] >> 0x2f,0) & 1) << 5 |
                                           (uint)(SUB321(local_160[0] >> 0x37,0) & 1) << 6 |
                                           (uint)(SUB321(local_160[0] >> 0x3f,0) & 1) << 7 |
                                           (uint)(SUB321(local_160[0] >> 0x47,0) & 1) << 8 |
                                           (uint)(SUB321(local_160[0] >> 0x4f,0) & 1) << 9 |
                                           (uint)(SUB321(local_160[0] >> 0x57,0) & 1) << 10 |
                                           (uint)(SUB321(local_160[0] >> 0x5f,0) & 1) << 0xb |
                                           (uint)(SUB321(local_160[0] >> 0x67,0) & 1) << 0xc |
                                           (uint)(SUB321(local_160[0] >> 0x6f,0) & 1) << 0xd |
                                           (uint)(SUB321(local_160[0] >> 0x77,0) & 1) << 0xe |
                                           (uint)SUB321(local_160[0] >> 0x7f,0) << 0xf |
                                           (uint)(SUB321(local_160[0] >> 0x87,0) & 1) << 0x10 |
                                           (uint)(SUB321(local_160[0] >> 0x8f,0) & 1) << 0x11 |
                                           (uint)(SUB321(local_160[0] >> 0x97,0) & 1) << 0x12 |
                                           (uint)(SUB321(local_160[0] >> 0x9f,0) & 1) << 0x13 |
                                           (uint)(SUB321(local_160[0] >> 0xa7,0) & 1) << 0x14 |
                                           (uint)(SUB321(local_160[0] >> 0xaf,0) & 1) << 0x15 |
                                           (uint)(SUB321(local_160[0] >> 0xb7,0) & 1) << 0x16 |
                                           (uint)SUB321(local_160[0] >> 0xbf,0) << 0x17 |
                                           (uint)(SUB321(local_160[0] >> 199,0) & 1) << 0x18 |
                                           (uint)(SUB321(local_160[0] >> 0xcf,0) & 1) << 0x19 |
                                           (uint)(SUB321(local_160[0] >> 0xd7,0) & 1) << 0x1a |
                                           (uint)(SUB321(local_160[0] >> 0xdf,0) & 1) << 0x1b |
                                           (uint)(SUB321(local_160[0] >> 0xe7,0) & 1) << 0x1c |
                                           (uint)(SUB321(local_160[0] >> 0xef,0) & 1) << 0x1d |
                                           (uint)(SUB321(local_160[0] >> 0xf7,0) & 1) << 0x1e |
                                           (uint)(byte)(local_160[0][0x1f] >> 7) << 0x1f)));
  }
  while (7 < param_2) {
    auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])((longlong)param_1 + param_2 * 2 + -0x10));
    param_2 = param_2 - 8;
    auVar8 = vpand_avx2(_DAT_1401059c0,auVar9);
    auVar3 = vpcmpeqd_avx2(auVar8,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
    auVar8 = vpsrld_avx2(auVar9,5);
    auVar4 = vpermd_avx2(auVar8,local_180);
    auVar8 = vpandn_avx2(auVar9,_DAT_140105980);
    auVar8 = vpsllvd_avx2(auVar4,auVar8);
    auVar8 = vpand_avx2(auVar8,auVar3);
    iVar5 = vmovmskps_avx(auVar8);
    if (iVar5 != 0) {
                    /* WARNING: Read-only address (ram,0x000140105960) is written */
                    /* WARNING: Read-only address (ram,0x000140105980) is written */
                    /* WARNING: Read-only address (ram,0x0001401059a0) is written */
                    /* WARNING: Read-only address (ram,0x0001401059c0) is written */
      return (param_2 - (uint)LZCOUNT(iVar5)) + 0x1f;
    }
  }
  uVar7 = (uint)param_2 & 7;
  if ((param_2 & 7) != 0) {
    FUN_1400d9b40((undefined8 *)local_1a0,param_1,(ulonglong)uVar7 * 2);
    auVar9 = vpmovzxwd_avx2(local_1a0[0]);
    auVar8 = vpand_avx2(_DAT_1401059c0,auVar9);
    auVar3 = vpandn_avx2(auVar9,_DAT_140105980);
    auVar8 = vpcmpeqd_avx2(auVar8,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
    auVar9 = vpsrld_avx2(auVar9,5);
    auVar9 = vpermd_avx2(auVar9,local_180);
    auVar3 = vpsllvd_avx2(auVar9,auVar3);
    auVar8 = vpand_avx2(auVar3,auVar8);
    uVar6 = vmovmskps_avx(auVar8);
    uVar6 = uVar6 & (1 << (sbyte)uVar7) - 1U;
    if (uVar6 != 0) {
      return (ulonglong)(0x1f - LZCOUNT(uVar6));
    }
  }
  return 0xffffffffffffffff;
}


