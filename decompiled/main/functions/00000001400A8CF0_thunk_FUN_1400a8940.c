// thunk_FUN_1400a8940 @ 1400a8cf0  size=0x5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 (*) [32]
thunk_FUN_1400a8940(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined1 (*param_3) [32]
                   ,longlong param_4)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  longlong lVar4;
  undefined1 (*pauVar5) [32];
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [16];
  ulonglong uStack_48;
  
  uStack_48 = DAT_14013bd80 ^ (ulonglong)auStack_78;
  if (param_4 != 0) {
    if (param_4 == 1) {
      param_1 = FUN_1400a7550(param_1,param_2,*(short *)*param_3);
    }
    else {
      uVar11 = param_4 * 2;
      uVar9 = (longlong)param_2 - (longlong)param_1;
      if (uVar11 <= uVar9) {
        if (((DAT_14013bddc & 0x20) != 0) && (0x1f < uVar9)) {
          pauVar5 = FUN_1400a86c0(param_1,param_2,param_3,uVar11);
          return pauVar5;
        }
        if (((DAT_14013bddc & 4) == 0) || (uVar9 < 0x10)) {
          pauVar5 = (undefined1 (*) [32])((longlong)param_1 + uVar9 + param_4 * -2);
          if (param_1 != (undefined1 (*) [32])(*pauVar5 + 2)) {
            while( true ) {
              if ((*(short *)*param_1 == *(short *)*param_3) &&
                 (lVar8 = 1, *(short *)(*param_1 + 2) == *(short *)(*param_3 + 2))) {
                do {
                  if (lVar8 + 1 == param_4) {
                    return param_1;
                  }
                  lVar3 = lVar8 * 2;
                  lVar4 = lVar8 * 2;
                  lVar8 = lVar8 + 1;
                } while (*(short *)(*param_1 + lVar4 + 2) == *(short *)(*param_3 + lVar3 + 2));
              }
              if (param_1 == pauVar5) break;
              param_1 = (undefined1 (*) [32])(*param_1 + 2);
            }
          }
          return param_2;
        }
        if (uVar11 < 0x11) {
          iVar7 = (int)param_4;
          FUN_1400d9b40((undefined8 *)auStack_58,(undefined8 *)param_3,uVar11);
          auVar2 = auStack_58;
          puVar1 = param_1[-1] + 0x10;
          bVar12 = CARRY8((ulonglong)puVar1,uVar9);
          do {
            iVar6 = pcmpestri(auStack_58,*(undefined1 (*) [16])*param_1,0xd,iVar7,8);
            if (bVar12) {
              param_1 = (undefined1 (*) [32])(*param_1 + (longlong)iVar6 * 2);
              if (iVar6 <= 8 - iVar7) {
                return param_1;
              }
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar12 = param_1 < (undefined1 (*) [32])(puVar1 + uVar9);
          } while (param_1 <= (undefined1 (*) [32])(puVar1 + uVar9));
          uVar11 = (longlong)param_2 - (longlong)param_1;
          if (uVar11 != 0) {
            bVar12 = (uVar11 & 1) != 0;
            FUN_1400d9b40((undefined8 *)auStack_58,(undefined8 *)param_1,uVar11);
            iVar7 = pcmpestri(auVar2,auStack_58,0xd,iVar7,(int)(uVar11 >> 1));
            if (bVar12) {
              return (undefined1 (*) [32])(*param_1 + (longlong)iVar7 * 2);
            }
          }
        }
        else {
          auVar2 = *(undefined1 (*) [16])*param_3;
          uVar10 = (longlong)param_1 + param_4 * -2;
          bVar12 = CARRY8(uVar10,uVar9);
          pauVar5 = (undefined1 (*) [32])(uVar10 + uVar9);
          do {
            iVar7 = pcmpestri(auVar2,*(undefined1 (*) [16])*param_1,0xd,8,8);
            if (bVar12) {
              if (iVar7 == 0) {
LAB_1400a8ac7:
                iVar7 = memcmp(*param_1 + 0x10,*param_3 + 0x10,uVar11 - 0x10);
                if (iVar7 == 0) {
                  return param_1;
                }
              }
              else {
                param_1 = (undefined1 (*) [32])(*param_1 + (longlong)iVar7 * 2);
                if (pauVar5 < param_1) break;
                auVar13._0_4_ = *(uint *)*param_1 ^ auVar2._0_4_;
                auVar13._4_4_ = *(uint *)(*param_1 + 4) ^ auVar2._4_4_;
                auVar13._8_4_ = *(uint *)(*param_1 + 8) ^ auVar2._8_4_;
                auVar13._12_4_ = *(uint *)(*param_1 + 0xc) ^ auVar2._12_4_;
                if (auVar13 == (undefined1  [16])0x0) goto LAB_1400a8ac7;
              }
              param_1 = (undefined1 (*) [32])(*param_1 + 2);
            }
            else {
              param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
            }
            bVar12 = param_1 < pauVar5;
          } while (param_1 <= pauVar5);
        }
      }
      param_1 = param_2;
    }
  }
  return param_1;
}


