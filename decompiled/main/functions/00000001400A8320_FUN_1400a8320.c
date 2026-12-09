// FUN_1400a8320 @ 1400a8320  size=0x203

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [16]
FUN_1400a8320(undefined1 (*param_1) [16],ulonglong param_2,undefined1 (*param_3) [16],
             ulonglong param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  ulonglong uVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  undefined1 auStack_98 [32];
  undefined1 local_78 [16];
  ulonglong local_68;
  
  local_68 = DAT_14013bd80 ^ (ulonglong)auStack_98;
  uVar8 = param_2 & 0xfffffffffffffff0;
  pauVar1 = (undefined1 (*) [16])(*param_1 + uVar8);
  uVar6 = (uint)param_4;
  if (param_4 < 0x11) {
    FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)param_3,param_4);
    auVar13 = local_78;
    bVar9 = false;
    if (uVar8 != 0) {
      do {
        iVar4 = pcmpestri(local_78,*param_1,0x30,uVar6,0x10);
        if (bVar9) goto LAB_1400a83ca;
        param_1 = param_1 + 1;
        bVar9 = param_1 < pauVar1;
      } while (param_1 != pauVar1);
    }
    bVar9 = false;
    uVar5 = (uint)param_2 & 0xf;
    if ((param_2 & 0xf) != 0) {
      FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)param_1,(ulonglong)uVar5);
      iVar4 = pcmpestri(auVar13,local_78,0x30,uVar6,uVar5);
      if (bVar9) {
LAB_1400a83ca:
        return (undefined1 (*) [16])(*param_1 + iVar4);
      }
      param_1 = (undefined1 (*) [16])(*param_1 + uVar5);
    }
  }
  else {
    uVar6 = uVar6 & 0xf;
    pauVar7 = (undefined1 (*) [16])(*param_3 + (param_4 & 0xfffffffffffffff0));
    FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)pauVar7,(ulonglong)uVar6);
    auVar13 = local_78;
    if (uVar8 != 0) {
      do {
        auVar12 = *param_1;
        auVar10 = pcmpestrm(*param_3,auVar12,0x30,0x10,0x10);
        pauVar2 = param_3;
        while( true ) {
          pauVar2 = pauVar2 + 1;
          uVar5 = auVar10._8_4_;
          uVar3 = auVar10._12_4_;
          if (pauVar2 == pauVar7) break;
          auVar11 = pcmpestrm(*pauVar2,auVar12,0x30,0x10,0x10);
          auVar14._0_4_ = auVar10._0_4_ & auVar11._0_4_;
          auVar14._4_4_ = auVar10._4_4_ & auVar11._4_4_;
          auVar14._8_4_ = uVar5 & auVar11._8_4_;
          auVar14._12_4_ = uVar3 & auVar11._12_4_;
          auVar10 = auVar14;
        }
        if ((param_4 & 0xf) != 0) {
          auVar12 = pcmpestrm(local_78,auVar12,0x30,uVar6,0x10);
          auVar10._0_4_ = auVar10._0_4_ & auVar12._0_4_;
          auVar10._4_4_ = 0;
          auVar10._8_4_ = uVar5 & auVar12._8_4_;
          auVar10._12_4_ = uVar3 & auVar12._12_4_;
        }
        uVar5 = auVar10._0_4_;
        if (uVar5 != 0) {
          iVar4 = 0;
          if (uVar5 != 0) {
            for (; (uVar5 >> iVar4 & 1) == 0; iVar4 = iVar4 + 1) {
            }
          }
          if (0xf < iVar4) {
            iVar4 = 0x10;
          }
          if (iVar4 != 0x10) {
            return (undefined1 (*) [16])(*param_1 + iVar4);
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 != pauVar1);
    }
    uVar5 = (uint)param_2 & 0xf;
    if ((param_2 & 0xf) != 0) {
      FUN_1400d9b40((undefined8 *)local_78,(undefined8 *)param_1,(ulonglong)uVar5);
      auVar12 = pcmpestrm(*param_3,local_78,0x30,0x10,uVar5);
      while( true ) {
        param_3 = param_3 + 1;
        uVar3 = auVar12._8_4_;
        uVar15 = auVar12._12_4_;
        if (param_3 == pauVar7) break;
        auVar10 = pcmpestrm(*param_3,local_78,0x30,0x10,uVar5);
        auVar11._0_4_ = auVar12._0_4_ & auVar10._0_4_;
        auVar11._4_4_ = auVar12._4_4_ & auVar10._4_4_;
        auVar11._8_4_ = uVar3 & auVar10._8_4_;
        auVar11._12_4_ = uVar15 & auVar10._12_4_;
        auVar12 = auVar11;
      }
      if ((param_4 & 0xf) != 0) {
        auVar13 = pcmpestrm(auVar13,local_78,0x30,uVar6,uVar5);
        auVar12._0_4_ = auVar12._0_4_ & auVar13._0_4_;
        auVar12._4_4_ = 0;
        auVar12._8_4_ = uVar3 & auVar13._8_4_;
        auVar12._12_4_ = uVar15 & auVar13._12_4_;
      }
      uVar6 = auVar12._0_4_;
      if (uVar6 == 0) {
        uVar3 = uVar5;
      }
      else {
        uVar3 = 0;
        if (uVar6 != 0) {
          for (; (uVar6 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
          }
        }
        if ((int)uVar5 <= (int)uVar3) {
          uVar3 = uVar5;
        }
      }
      param_1 = (undefined1 (*) [16])(*param_1 + (int)uVar3);
    }
  }
  return param_1;
}


