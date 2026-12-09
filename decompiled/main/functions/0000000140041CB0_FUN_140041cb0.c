// FUN_140041cb0 @ 140041cb0  size=0x2f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_140041cb0(ushort *param_1,ushort *param_2)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  char cVar12;
  
  uVar4 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  auVar6 = (undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_;
  auVar3 = (undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_;
  auVar10 = _DAT_1400f81f0;
  if ((5 < DAT_14013bdd8) && ((param_2 + 6 < param_1 || (param_1 + 6 < param_2)))) {
    auVar1 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    auVar2 = vpmovzxbw_avx2(ZEXT416(0x100));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar5 = vpmovwb_avx512vl(auVar1);
    auVar7 = pshufb(ZEXT816(0),_DAT_1400f81f0);
    auVar1 = vpmovzxbw_avx2(auVar7);
    auVar2 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._0_16_);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar1);
    cVar11 = s_________________HHHHHHHHHHHHHHHH_1400f8200[0];
    cVar12 = s_________________HHHHHHHHHHHHHHHH_1400f8200[1];
    auVar1 = vpmovzxbw_avx2((undefined1  [16])s_________________HHHHHHHHHHHHHHHH_1400f8200._16_16_);
    *param_1 = CONCAT11((auVar7[1] + auVar5[1]) - cVar12,(auVar7[0] + auVar5[0]) - cVar11) ^
               *param_2;
    auVar2 = vpmovzxbw_avx2(ZEXT416(0x302));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar5 = vpmovwb_avx512vl(auVar1);
    auVar7 = pshufb(ZEXT816(0),auVar10);
    auVar1 = vpmovzxbw_avx2(auVar7);
    auVar2 = vpmovzxbw_avx2(auVar3);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar6);
    param_1[1] = CONCAT11((auVar7[1] + auVar5[1]) - cVar12,(auVar7[0] + auVar5[0]) - cVar11) ^
                 param_2[1];
    auVar2 = vpmovzxbw_avx2(ZEXT416(0x504));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar5._8_8_ = 1;
    auVar5._0_8_ = 1;
    auVar7 = pshufb(auVar5,auVar10);
    auVar5 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar7);
    auVar2 = vpmovzxbw_avx2(auVar3);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar6);
    param_1[2] = CONCAT11((auVar7[1] + auVar5[1]) - cVar12,(auVar7[0] + auVar5[0]) - cVar11) ^
                 param_2[2];
    auVar2 = vpmovzxbw_avx2(ZEXT416(0x706));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar7._8_8_ = 1;
    auVar7._0_8_ = 1;
    auVar7 = pshufb(auVar7,auVar10);
    auVar5 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar7);
    auVar2 = vpmovzxbw_avx2(auVar3);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar6);
    param_1[3] = CONCAT11((auVar7[1] + auVar5[1]) - cVar12,(auVar7[0] + auVar5[0]) - cVar11) ^
                 param_2[3];
    auVar2 = vpmovzxbw_avx2(ZEXT416(0x908));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar5 = vpmovwb_avx512vl(auVar1);
    auVar8._8_8_ = 2;
    auVar8._0_8_ = 2;
    auVar7 = pshufb(auVar8,auVar10);
    auVar1 = vpmovzxbw_avx2(auVar7);
    auVar2 = vpmovzxbw_avx2(auVar3);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar7 = vpmovwb_avx512vl(auVar1);
    auVar1 = vpmovzxbw_avx2(auVar6);
    param_1[4] = CONCAT11((auVar7[1] + auVar5[1]) - cVar12,(auVar7[0] + auVar5[0]) - cVar11) ^
                 param_2[4];
    auVar2 = vpmovzxbw_avx2(ZEXT416(0xb0a));
    auVar1 = vpmullw_avx2(auVar2,auVar1);
    auVar6 = vpmovwb_avx512vl(auVar1);
    auVar9._8_8_ = 2;
    auVar9._0_8_ = 2;
    auVar10 = pshufb(auVar9,auVar10);
    auVar1 = vpmovzxbw_avx2(auVar10);
    auVar2 = vpmovzxbw_avx2(auVar3);
    auVar1 = vpmullw_avx2(auVar1,auVar2);
    auVar10 = vpmovwb_avx512vl(auVar1);
    param_1[5] = CONCAT11((auVar10[1] + auVar6[1]) - cVar12,(auVar10[0] + auVar6[0]) - cVar11) ^
                 param_2[5];
    uVar4 = 0xc;
  }
  do {
    *(byte *)(uVar4 + (longlong)param_1) =
         (char)(uVar4 >> 2) * '\r' + -0xd + (char)uVar4 * '%' ^ *(byte *)(uVar4 + (longlong)param_2)
    ;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xd);
  return param_1;
}


