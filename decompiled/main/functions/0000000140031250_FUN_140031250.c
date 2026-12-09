// FUN_140031250 @ 140031250  size=0x139

undefined1 * FUN_140031250(undefined1 (*param_1) [32],short param_2,ulonglong param_3)

{
  undefined8 uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  undefined1 auVar5 [32];
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar7 = 0;
  pauVar10 = param_1;
  if ((DAT_14013e000 != 0) && (0xf < param_3)) {
    do {
      auVar5._2_2_ = param_2;
      auVar5._0_2_ = param_2;
      auVar5._4_2_ = param_2;
      auVar5._6_2_ = param_2;
      auVar5._8_2_ = param_2;
      auVar5._10_2_ = param_2;
      auVar5._12_2_ = param_2;
      auVar5._14_2_ = param_2;
      auVar5._16_2_ = param_2;
      auVar5._18_2_ = param_2;
      auVar5._20_2_ = param_2;
      auVar5._22_2_ = param_2;
      auVar5._24_2_ = param_2;
      auVar5._26_2_ = param_2;
      auVar5._28_2_ = param_2;
      auVar5._30_2_ = param_2;
      auVar5 = vpcmpeqw_avx2(*pauVar10,auVar5);
      uVar8 = (uint)(SUB321(auVar5 >> 7,0) & 1) | (uint)(SUB321(auVar5 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar5 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar5 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar5 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar5 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar5 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar5 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar5 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar5 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar5 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar5 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar5 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar5 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar5 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar5 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar5 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar5 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar5 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar5 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar5 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar5 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar5 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar5 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar5 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar5 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar5 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar5 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar5 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar5 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar5 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar5[0x1f] >> 7) << 0x1f
      ;
      if (uVar8 != 0) {
        uVar2 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        return *param_1 + ((uVar2 >> 1) + uVar7) * 2;
      }
      pauVar10 = pauVar10 + 1;
      uVar9 = uVar7 + 0x20;
      uVar7 = uVar7 + 0x10;
    } while (uVar9 <= param_3);
  }
  if (uVar7 + 4 <= param_3) {
    uVar9 = uVar7 + 8;
    uVar6 = uVar7;
    while (uVar9 <= param_3) {
      auVar11._0_2_ = -(ushort)(*(short *)*pauVar10 == param_2);
      auVar11._2_2_ = -(ushort)(*(short *)(*pauVar10 + 2) == param_2);
      auVar11._4_2_ = -(ushort)(*(short *)(*pauVar10 + 4) == param_2);
      auVar11._6_2_ = -(ushort)(*(short *)(*pauVar10 + 6) == param_2);
      auVar11._8_2_ = -(ushort)(*(short *)(*pauVar10 + 8) == param_2);
      auVar11._10_2_ = -(ushort)(*(short *)(*pauVar10 + 10) == param_2);
      auVar11._12_2_ = -(ushort)(*(short *)(*pauVar10 + 0xc) == param_2);
      auVar11._14_2_ = -(ushort)(*(short *)(*pauVar10 + 0xe) == param_2);
      uVar4 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
              (ushort)((byte)(auVar11._14_2_ >> 7) & 1) << 0xe | auVar11._14_2_ & 0x8000;
      uVar8 = (uint)uVar4;
      if (uVar4 != 0) goto LAB_140031336;
      pauVar10 = (undefined1 (*) [32])(*pauVar10 + 0x10);
      uVar9 = uVar6 + 0x10;
      uVar6 = uVar6 + 8;
    }
    uVar7 = uVar6;
    if (uVar6 + 4 <= param_3) {
      uVar1 = *(undefined8 *)*pauVar10;
      auVar12._0_2_ = -(ushort)((short)uVar1 == param_2);
      auVar12._2_2_ = -(ushort)((short)((ulonglong)uVar1 >> 0x10) == param_2);
      auVar12._4_2_ = -(ushort)((short)((ulonglong)uVar1 >> 0x20) == param_2);
      auVar12._6_2_ = -(ushort)((short)((ulonglong)uVar1 >> 0x30) == param_2);
      auVar12._8_2_ = -(ushort)(param_2 == 0);
      auVar12._10_2_ = -(ushort)(param_2 == 0);
      auVar12._12_2_ = -(ushort)(param_2 == 0);
      auVar12._14_2_ = -(ushort)(param_2 == 0);
      bVar3 = SUB161(auVar12 >> 7,0) & 1 | (SUB161(auVar12 >> 0xf,0) & 1) << 1 |
              (SUB161(auVar12 >> 0x17,0) & 1) << 2 | (SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
              (SUB161(auVar12 >> 0x27,0) & 1) << 4 | (SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
              (SUB161(auVar12 >> 0x37,0) & 1) << 6 | SUB161(auVar12 >> 0x3f,0) << 7;
      uVar7 = uVar6 + 4;
      if (bVar3 != 0) {
        uVar8 = (uint)bVar3;
LAB_140031336:
        uVar2 = 0;
        if (uVar8 != 0) {
          for (; (uVar8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
          }
        }
        return *param_1 + ((uVar2 >> 1) + uVar6) * 2;
      }
    }
  }
  while( true ) {
    if (param_3 <= uVar7) {
      return (undefined1 *)0x0;
    }
    if (*(short *)(*param_1 + uVar7 * 2) == param_2) break;
    uVar7 = uVar7 + 1;
  }
  return *param_1 + uVar7 * 2;
}


