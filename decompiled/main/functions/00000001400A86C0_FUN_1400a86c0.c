// FUN_1400a86c0 @ 1400a86c0  size=0x275

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [32]
FUN_1400a86c0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [32],
             ulonglong param_4)

{
  uint uVar1;
  undefined1 auVar2 [32];
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 (*pauVar10) [32];
  bool bVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [64];
  undefined2 uVar15;
  undefined1 auVar16 [64];
  undefined1 auStack_138 [56];
  undefined1 (*local_100) [32];
  undefined2 local_f8;
  undefined1 auStack_f6 [30];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  ulonglong local_60;
  
  local_60 = DAT_14013bd80 ^ (ulonglong)auStack_138;
  uVar8 = (longlong)param_2 - (longlong)param_1;
  local_100 = param_2;
  if (param_4 < 0x21) {
    pauVar6 = (undefined1 (*) [32])(&DAT_140103440 + -param_4);
    FUN_1400d9b40((undefined8 *)&local_f8,(undefined8 *)param_3,param_4);
    puVar3 = *param_1;
    do {
      auVar12._2_2_ = local_f8;
      auVar12._0_2_ = local_f8;
      auVar12._4_2_ = local_f8;
      auVar12._6_2_ = local_f8;
      auVar12._8_2_ = local_f8;
      auVar12._10_2_ = local_f8;
      auVar12._12_2_ = local_f8;
      auVar12._14_2_ = local_f8;
      auVar12._16_2_ = local_f8;
      auVar12._18_2_ = local_f8;
      auVar12._20_2_ = local_f8;
      auVar12._22_2_ = local_f8;
      auVar12._24_2_ = local_f8;
      auVar12._26_2_ = local_f8;
      auVar12._28_2_ = local_f8;
      auVar12._30_2_ = local_f8;
      auVar12 = vpcmpeqw_avx2(auVar12,*param_1);
      uVar9 = (uint)(SUB321(auVar12 >> 7,0) & 1) | (uint)(SUB321(auVar12 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar12 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar12 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar12 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar12 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar12 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar12 >> 0x77,0) & 1) << 0xe |
              (uint)(SUB321(auVar12 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar12 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar12 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar12 >> 0xb7,0) & 1) << 0x16 |
              (uint)(SUB321(auVar12 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar12 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar12 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar12 >> 0xf7,0) & 1) << 0x1e;
      if (uVar9 != 0) {
        auVar14 = ZEXT3264(CONCAT302(auStack_f6,local_f8));
        auVar16 = ZEXT3264(*pauVar6);
        do {
          uVar4 = 0;
          for (uVar1 = uVar9; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          pauVar10 = (undefined1 (*) [32])(*param_1 + uVar4);
          uVar7 = (longlong)local_100 - (longlong)pauVar10;
          if (uVar7 < 0x20) {
            if (uVar7 < param_4) break;
            FUN_1400d9b40((undefined8 *)local_a0,(undefined8 *)pauVar10,uVar7);
            auVar14 = ZEXT3264(CONCAT302(auStack_f6,local_f8));
            auVar16 = ZEXT3264(*pauVar6);
            auVar12 = local_a0;
          }
          else {
            auVar12 = *pauVar10;
          }
          if ((auVar16._0_32_ & (auVar12 ^ auVar14._0_32_)) == (undefined1  [32])0x0) {
            return pauVar10;
          }
          uVar4 = 1 << ((byte)uVar4 & 0x1f);
          bVar11 = uVar4 != uVar9;
          uVar9 = uVar9 ^ uVar4;
        } while (bVar11);
      }
      pauVar10 = local_100;
      param_1 = param_1 + 1;
    } while (param_1 != (undefined1 (*) [32])(puVar3 + (uVar8 & 0xffffffffffffffe0)));
    uVar8 = (longlong)local_100 - (longlong)param_1;
    if (uVar8 < param_4) goto LAB_1400a8854;
    FUN_1400d9b40((undefined8 *)local_c0,(undefined8 *)param_1,uVar8);
    auVar13._2_2_ = local_f8;
    auVar13._0_2_ = local_f8;
    auVar13._4_2_ = local_f8;
    auVar13._6_2_ = local_f8;
    auVar13._8_2_ = local_f8;
    auVar13._10_2_ = local_f8;
    auVar13._12_2_ = local_f8;
    auVar13._14_2_ = local_f8;
    auVar13._16_2_ = local_f8;
    auVar13._18_2_ = local_f8;
    auVar13._20_2_ = local_f8;
    auVar13._22_2_ = local_f8;
    auVar13._24_2_ = local_f8;
    auVar13._26_2_ = local_f8;
    auVar13._28_2_ = local_f8;
    auVar13._30_2_ = local_f8;
    auVar12 = vpcmpeqw_avx2(auVar13,local_c0);
    uVar9 = (uint)(SUB321(auVar12 >> 7,0) & 1) | (uint)(SUB321(auVar12 >> 0x17,0) & 1) << 2 |
            (uint)(SUB321(auVar12 >> 0x27,0) & 1) << 4 | (uint)(SUB321(auVar12 >> 0x37,0) & 1) << 6
            | (uint)(SUB321(auVar12 >> 0x47,0) & 1) << 8 |
            (uint)(SUB321(auVar12 >> 0x57,0) & 1) << 10 |
            (uint)(SUB321(auVar12 >> 0x67,0) & 1) << 0xc |
            (uint)(SUB321(auVar12 >> 0x77,0) & 1) << 0xe |
            (uint)(SUB321(auVar12 >> 0x87,0) & 1) << 0x10 |
            (uint)(SUB321(auVar12 >> 0x97,0) & 1) << 0x12 |
            (uint)(SUB321(auVar12 >> 0xa7,0) & 1) << 0x14 |
            (uint)(SUB321(auVar12 >> 0xb7,0) & 1) << 0x16 |
            (uint)(SUB321(auVar12 >> 199,0) & 1) << 0x18 |
            (uint)(SUB321(auVar12 >> 0xd7,0) & 1) << 0x1a |
            (uint)(SUB321(auVar12 >> 0xe7,0) & 1) << 0x1c |
            (uint)(SUB321(auVar12 >> 0xf7,0) & 1) << 0x1e;
    if (uVar9 == 0) goto LAB_1400a8854;
    do {
      uVar4 = 0;
      for (uVar1 = uVar9; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1 | 0x80000000) {
        uVar4 = uVar4 + 1;
      }
      if (uVar8 - param_4 < (ulonglong)uVar4) break;
      pauVar10 = (undefined1 (*) [32])(*param_1 + uVar4);
      FUN_1400d9b40((undefined8 *)local_80,(undefined8 *)pauVar10,
                    (longlong)local_100 - (longlong)pauVar10);
      auVar2._2_30_ = auStack_f6;
      auVar2._0_2_ = local_f8;
      if ((*pauVar6 & (local_80 ^ auVar2)) == (undefined1  [32])0x0) {
        return pauVar10;
      }
      uVar4 = 1 << ((byte)uVar4 & 0x1f);
      bVar11 = uVar4 != uVar9;
      uVar9 = uVar9 ^ uVar4;
    } while (bVar11);
  }
  else {
    local_80 = *param_3;
    auVar14 = ZEXT3264(local_80);
    uVar15 = local_80._0_2_;
    local_a0._2_2_ = uVar15;
    local_a0._0_2_ = uVar15;
    local_a0._4_2_ = uVar15;
    local_a0._6_2_ = uVar15;
    local_a0._8_2_ = uVar15;
    local_a0._10_2_ = uVar15;
    local_a0._12_2_ = uVar15;
    local_a0._14_2_ = uVar15;
    local_a0._16_2_ = uVar15;
    local_a0._18_2_ = uVar15;
    local_a0._20_2_ = uVar15;
    local_a0._22_2_ = uVar15;
    local_a0._24_2_ = uVar15;
    local_a0._26_2_ = uVar15;
    local_a0._28_2_ = uVar15;
    local_a0._30_2_ = uVar15;
    pauVar6 = (undefined1 (*) [32])((longlong)param_1 + (uVar8 - param_4));
    do {
      auVar12 = vpcmpeqw_avx2(local_a0,*param_1);
      uVar9 = (uint)(SUB321(auVar12 >> 7,0) & 1) | (uint)(SUB321(auVar12 >> 0x17,0) & 1) << 2 |
              (uint)(SUB321(auVar12 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar12 >> 0x37,0) & 1) << 6 |
              (uint)(SUB321(auVar12 >> 0x47,0) & 1) << 8 |
              (uint)(SUB321(auVar12 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar12 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar12 >> 0x77,0) & 1) << 0xe |
              (uint)(SUB321(auVar12 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar12 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar12 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar12 >> 0xb7,0) & 1) << 0x16 |
              (uint)(SUB321(auVar12 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar12 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar12 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar12 >> 0xf7,0) & 1) << 0x1e;
      if (uVar9 != 0) {
        do {
          uVar4 = 0;
          for (uVar1 = uVar9; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          pauVar10 = (undefined1 (*) [32])(*param_1 + uVar4);
          if (pauVar6 < pauVar10) break;
          if (auVar14._0_32_ == *pauVar10) {
            iVar5 = memcmp(param_1[1] + uVar4,param_3 + 1,param_4 - 0x20);
            if (iVar5 == 0) {
              return pauVar10;
            }
            auVar14 = ZEXT3264(local_80);
          }
          uVar4 = 1 << ((byte)uVar4 & 0x1f);
          bVar11 = uVar4 != uVar9;
          uVar9 = uVar9 ^ uVar4;
        } while (bVar11);
      }
      param_1 = param_1 + 1;
    } while (param_1 <= pauVar6);
  }
  pauVar10 = local_100;
LAB_1400a8854:
  return pauVar10;
}


