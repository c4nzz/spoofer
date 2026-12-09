// FUN_1400241b0 @ 1400241b0  size=0x41a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400241b0(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined1 (*pauVar1) [32];
  byte *pbVar2;
  short sVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 ******ppppppuVar8;
  ulonglong uVar9;
  int iVar10;
  ushort uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 ******ppppppuVar14;
  ulonglong uVar15;
  longlong *_Buf2;
  undefined1 (*pauVar16) [32];
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  undefined1 auStack_a8 [32];
  longlong local_88;
  longlong *local_80;
  ulonglong local_78;
  longlong *local_70;
  undefined8 ******local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStack_a8;
  if (*(longlong *)(param_3 + 0x10) != 0) {
    local_78 = 0;
    local_88 = param_3;
    local_80 = param_2;
    local_70 = param_1;
    while( true ) {
      lVar4 = *local_70;
      if ((((ulonglong)(local_70[1] - lVar4) < local_78 + 4) || (*(ushort *)(lVar4 + local_78) < 2))
         || (uVar12 = (ulonglong)*(ushort *)(lVar4 + local_78) + 2 + local_78,
            (ulonglong)(local_70[1] - lVar4) < uVar12)) break;
      sVar3 = *(short *)(lVar4 + 2 + local_78);
      pauVar1 = (undefined1 (*) [32])(lVar4 + uVar12);
      if (sVar3 == 0x110e) {
        pauVar16 = (undefined1 (*) [32])(local_78 + 0xe + lVar4);
        if (pauVar1 <= pauVar16) goto LAB_140024564;
        iVar19 = *(int *)(lVar4 + 8 + local_78);
        uVar11 = *(ushort *)(lVar4 + 0xc + local_78);
LAB_1400242e7:
        if (pauVar16 != (undefined1 (*) [32])0x0) {
          if (uVar11 != 0) {
            if ((ulonglong)uVar11 <= (ulonglong)((param_2[1] - *param_2) / 0x28)) {
              local_58 = 0;
              local_50 = 0;
              local_68 = (undefined8 ******)0x0;
              uStack_60 = 0;
              local_78 = uVar12;
              uVar12 = FUN_1400b0d40(pauVar16,(longlong)pauVar1 - (longlong)pauVar16);
              FUN_140001b50(&local_68,(undefined8 *)pauVar16,uVar12);
              uVar9 = local_50;
              uVar12 = local_58;
              ppppppuVar8 = local_68;
              uVar15 = 0xcbf29ce484222325;
              ppppppuVar14 = &local_68;
              if (0xf < local_50) {
                ppppppuVar14 = local_68;
              }
              uVar13 = 0;
              if (local_58 != 0) {
                do {
                  pbVar2 = (byte *)((longlong)ppppppuVar14 + uVar13);
                  uVar13 = uVar13 + 1;
                  uVar15 = (uVar15 ^ *pbVar2) * 0x100000001b3;
                } while (uVar13 < local_58);
              }
              uVar15 = *(ulonglong *)(param_3 + 0x30) & uVar15;
              plVar18 = *(longlong **)(param_3 + 8);
              plVar17 = *(longlong **)(*(longlong *)(param_3 + 0x18) + 8 + uVar15 * 0x10);
              if (plVar17 != plVar18) {
                plVar5 = *(longlong **)(*(longlong *)(param_3 + 0x18) + uVar15 * 0x10);
LAB_1400243d0:
                _Buf2 = plVar17 + 2;
                if (0xf < (ulonglong)plVar17[5]) {
                  _Buf2 = (longlong *)*_Buf2;
                }
                ppppppuVar14 = &local_68;
                if (0xf < uVar9) {
                  ppppppuVar14 = ppppppuVar8;
                }
                if ((uVar12 == plVar17[4]) &&
                   ((uVar12 == 0 || (iVar10 = memcmp(ppppppuVar14,_Buf2,uVar12), iVar10 == 0)))) {
                  param_3 = local_88;
                  if (plVar17 == (longlong *)0x0) {
                    plVar17 = plVar18;
                  }
                  if (plVar17 != plVar18) {
                    *(int *)plVar17[6] =
                         *(int *)(*local_80 + -0x1c + (ulonglong)uVar11 * 0x28) + iVar19;
                    if ((ulonglong)plVar17[5] < 0x10) {
                      plVar18 = plVar17 + 2;
                    }
                    else {
                      plVar18 = (longlong *)plVar17[2];
                    }
                    uVar12 = 0;
                    uVar15 = 0xcbf29ce484222325;
                    if (plVar17[4] != 0) {
                      do {
                        pbVar2 = (byte *)((longlong)plVar18 + uVar12);
                        uVar12 = uVar12 + 1;
                        uVar15 = (uVar15 ^ *pbVar2) * 0x100000001b3;
                      } while (uVar12 < (ulonglong)plVar17[4]);
                    }
                    uVar15 = *(ulonglong *)(local_88 + 0x30) & uVar15;
                    lVar4 = *(longlong *)(local_88 + 0x18);
                    plVar18 = *(longlong **)(lVar4 + uVar15 * 0x10);
                    if (*(longlong **)(lVar4 + 8 + uVar15 * 0x10) == plVar17) {
                      if (plVar18 == plVar17) {
                        uVar6 = *(undefined8 *)(local_88 + 8);
                        *(undefined8 *)(lVar4 + uVar15 * 0x10) = uVar6;
                        *(undefined8 *)(lVar4 + 8 + uVar15 * 0x10) = uVar6;
                      }
                      else {
                        *(longlong *)(lVar4 + 8 + uVar15 * 0x10) = plVar17[1];
                      }
                    }
                    else if (plVar18 == plVar17) {
                      *(longlong *)(lVar4 + uVar15 * 0x10) = *plVar17;
                    }
                    lVar4 = *plVar17;
                    *(longlong *)(local_88 + 0x10) = *(longlong *)(local_88 + 0x10) + -1;
                    *(longlong *)plVar17[1] = lVar4;
                    *(longlong *)(lVar4 + 8) = plVar17[1];
                    FUN_140003190(plVar17 + 2);
                    FUN_1400aa6c0();
                    goto LAB_140024501;
                  }
                }
                else if (plVar17 != plVar5) goto code_r0x00014002440b;
                param_3 = local_88;
              }
LAB_140024501:
              if (0xf < uVar9) {
                if ((0xfff < uVar9 + 1) &&
                   (0x1f < (ulonglong)((longlong)ppppppuVar8 + (-8 - (longlong)ppppppuVar8[-1])))) {
                  pcVar7 = (code *)swi(0x29);
                  (*pcVar7)(5);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                FUN_1400aa6c0();
              }
              param_2 = local_80;
              uVar12 = local_78;
            }
          }
        }
      }
      else {
        if (((ushort)(sVar3 + 0xeef4U) < 2) &&
           (pauVar16 = (undefined1 (*) [32])(local_78 + 0xe + lVar4), pauVar16 < pauVar1)) {
          iVar19 = *(int *)(lVar4 + 8 + local_78);
          uVar11 = *(ushort *)(lVar4 + 0xc + local_78);
          goto LAB_1400242e7;
        }
        if ((ushort)(sVar3 + 0xeef1U) < 2) {
          pauVar16 = (undefined1 (*) [32])(local_78 + 0x27 + lVar4);
          if (pauVar16 < pauVar1) {
            iVar19 = *(int *)(lVar4 + 0x20 + local_78);
            uVar11 = *(ushort *)(lVar4 + 0x24 + local_78);
            goto LAB_1400242e7;
          }
        }
      }
LAB_140024564:
      local_78 = uVar12;
      if (*(longlong *)(param_3 + 0x10) == 0) {
        return;
      }
    }
  }
  return;
code_r0x00014002440b:
  plVar17 = (longlong *)plVar17[1];
  goto LAB_1400243d0;
}


