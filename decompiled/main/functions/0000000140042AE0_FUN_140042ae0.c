// FUN_140042ae0 @ 140042ae0  size=0x77f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140042ae0(void)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined1 (*pauVar4) [32];
  undefined1 (*pauVar5) [32];
  longlong lVar6;
  char *pcVar7;
  undefined1 (*pauVar8) [32];
  ulonglong uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 (*unaff_RSI) [32];
  undefined8 *puVar15;
  undefined1 (*pauVar16) [32];
  undefined1 (*unaff_R15) [32];
  undefined1 auStack_1128 [32];
  uint local_1108 [2];
  undefined1 (*local_1100) [32];
  undefined1 (*local_10f8) [32];
  undefined8 *local_10f0;
  undefined1 (*local_10e8) [32];
  ulonglong local_10e0 [4];
  undefined1 (*local_10c0) [32];
  undefined8 uStack_10b8;
  ulonglong local_10b0;
  ulonglong local_10a8;
  undefined1 (*local_10a0 [2]) [32];
  ulonglong local_1090;
  ulonglong local_1088;
  longlong local_1080 [2];
  longlong local_1070;
  ulonglong local_1068;
  undefined8 local_1058 [512];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x140042aff;
  local_58 = DAT_14013bd80 ^ (ulonglong)auStack_1128;
  local_10e0[1] = 0;
  local_10e0[2] = 6;
  local_10e0[3] = 0xf;
  local_10e0[0] = 0x6c6c642e6963;
  pauVar4 = (undefined1 (*) [32])FUN_140051150((byte *)local_10e0);
  puVar12 = auStack_1128;
  pauVar5 = pauVar4;
  if (0xf < local_10e0[3]) {
    if ((0xfff < local_10e0[3] + 1) &&
       (0x1f < (local_10e0[0] - *(longlong *)(local_10e0[0] - 8)) - 8)) goto LAB_140043188;
    pauVar5 = (undefined1 (*) [32])FUN_1400aa6c0();
  }
  local_10e0[2] = 0;
  local_10e0[3] = 0xf;
  local_10e0[0] = local_10e0[0] & 0xffffffffffffff00;
  if ((pauVar4 != (undefined1 (*) [32])0x0) &&
     (pauVar5 = (undefined1 (*) [32])FUN_140045880(local_1058,(undefined8 *)pauVar4,0x1000),
     (char)pauVar5 != '\0')) {
    local_1108[0] = 0;
    lVar6 = FUN_140050fa0("PAGE",(longlong)local_1058,local_1108);
    uVar3 = local_1108[0];
    pauVar5 = (undefined1 (*) [32])0x0;
    if ((lVar6 != 0) &&
       (((pauVar5 = (undefined1 (*) [32])(ulonglong)local_1108[0], local_1108[0] != 0 &&
         (puVar15 = (undefined8 *)((lVar6 - (longlong)local_1058) + (longlong)pauVar4),
         puVar15 != (undefined8 *)0x0)) && (local_1108[0] < 0x40000001)))) {
      uVar9 = (ulonglong)local_1108[0];
      pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_1108[0]);
      if (pauVar4 == (undefined1 (*) [32])0x0) {
        pauVar4 = (undefined1 (*) [32])0x0;
      }
      else {
        FUN_1400da1f0(pauVar4,0,(ulonglong)uVar3);
      }
      local_10f8 = pauVar4;
      pauVar5 = (undefined1 (*) [32])FUN_140045880((undefined8 *)pauVar4,puVar15,uVar9);
      if (((char)pauVar5 != '\0') &&
         (pauVar5 = (undefined1 (*) [32])
                    FUN_140050f20((longlong)pauVar4,uVar9,&DAT_1400f8110,"xxx????x?xxxxxxx"),
         pauVar5 != (undefined1 (*) [32])0x0)) {
        lVar6 = (longlong)pauVar5 - (longlong)pauVar4;
        if (pauVar4 != (undefined1 (*) [32])0x0) {
          pauVar5 = (undefined1 (*) [32])FUN_1400aa6c0();
        }
        lVar6 = (longlong)puVar15 + lVar6;
        if ((lVar6 == 0) || ((undefined8 *)(lVar6 + -0x32) == (undefined8 *)0x0))
        goto LAB_140042c5f;
        pauVar4 = (undefined1 (*) [32])thunk_FUN_1400aa670(0x32);
        if (pauVar4 == (undefined1 (*) [32])0x0) {
          pauVar4 = (undefined1 (*) [32])0x0;
        }
        else {
          *(undefined8 *)*pauVar4 = 0;
          *(undefined8 *)(*pauVar4 + 8) = 0;
          *(undefined8 *)(*pauVar4 + 0x10) = 0;
          *(undefined8 *)(*pauVar4 + 0x18) = 0;
          *(undefined8 *)pauVar4[1] = 0;
          *(undefined8 *)(pauVar4[1] + 8) = 0;
          *(undefined2 *)(pauVar4[1] + 0x10) = 0;
        }
        local_10f8 = pauVar4;
        pauVar5 = (undefined1 (*) [32])
                  FUN_140045880((undefined8 *)pauVar4,(undefined8 *)(lVar6 + -0x32),0x32);
        if ((char)pauVar5 != '\0') {
          pcVar7 = FUN_140050f20((longlong)pauVar4,0x32,&DAT_1400f8128,"xxx");
          if (pcVar7 != (char *)0x0) {
            pauVar5 = (undefined1 (*) [32])(pcVar7 + -(longlong)pauVar4);
            unaff_RSI = (undefined1 (*) [32])(lVar6 + -0x32 + (longlong)pauVar5);
            if (pauVar4 != (undefined1 (*) [32])0x0) {
              pauVar5 = (undefined1 (*) [32])FUN_1400aa6c0();
            }
            if (unaff_RSI != (undefined1 (*) [32])0x0) {
              pauVar8 = (undefined1 (*) [32])FUN_1400460a0(lVar6,3,7);
              unaff_R15 = (undefined1 (*) [32])FUN_1400460a0((longlong)unaff_RSI,3,7);
              pauVar5 = unaff_R15;
              if (((pauVar8 != (undefined1 (*) [32])0x0) && (unaff_R15 != (undefined1 (*) [32])0x0))
                 && (pauVar5 = (undefined1 (*) [32])FUN_140044540((longlong)unaff_R15,1),
                    (char)pauVar5 != '\0')) {
                local_1100 = (undefined1 (*) [32])0x0;
                uVar9 = FUN_140045880(&local_1100,(undefined8 *)pauVar8,8);
                if ((char)uVar9 != '\0') {
                  if (local_1100 != (undefined1 (*) [32])0x0) {
                    FUN_140044ae0((short *)local_10a0);
                    FUN_140044d50(local_1080);
                    puVar13 = auStack_1128;
                    puVar12 = auStack_1128;
                    puVar10 = auStack_1128;
                    puVar14 = auStack_1128;
                    pauVar4 = (undefined1 (*) [32])(local_1070 * 2 - 4);
                    local_10f8 = pauVar4;
                    if (local_1100 != (undefined1 (*) [32])0x0) {
                      while( true ) {
                        lVar6 = -1;
                        local_1108[0] = local_1108[0] & 0xffff0000;
                        uVar9 = FUN_140045880((undefined8 *)local_1108,
                                              (undefined8 *)(*local_1100 + 8),2);
                        if ((char)uVar9 == '\0') break;
                        if ((ushort)local_1108[0] == 0) break;
                        if (pauVar4 == (undefined1 (*) [32])(ulonglong)(ushort)local_1108[0]) {
                          local_10f0 = (undefined8 *)0x0;
                          uVar9 = FUN_140045880(&local_10f0,(undefined8 *)(*local_1100 + 0x10),8);
                          if (((char)uVar9 == '\0') || (local_10f0 == (undefined8 *)0x0)) break;
                          auVar2._8_8_ = 0;
                          auVar2._0_8_ = (ulonglong)((ushort)local_1108[0] >> 1) + 1;
                          pauVar4 = SUB168(ZEXT816(2) * auVar2,0);
                          if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
                            pauVar4 = (undefined1 (*) [32])0xffffffffffffffff;
                          }
                          unaff_RSI = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)pauVar4);
                          if (unaff_RSI == (undefined1 (*) [32])0x0) {
                            unaff_RSI = (undefined1 (*) [32])0x0;
                          }
                          else {
                            FUN_1400da1f0(unaff_RSI,0,(ulonglong)pauVar4);
                          }
                          local_10e8 = unaff_RSI;
                          uVar9 = FUN_140045880((undefined8 *)unaff_RSI,local_10f0,
                                                (ulonglong)(ushort)local_1108[0]);
                          puVar11 = auStack_1128;
                          if ((char)uVar9 == '\0') goto LAB_1400430f7;
                          local_10c0 = (undefined1 (*) [32])0x0;
                          uStack_10b8 = 0;
                          local_10b0 = 0;
                          local_10a8 = 0;
                          uVar9 = FUN_1400b0ed0(unaff_RSI);
                          FUN_140001c50(&local_10c0,(undefined8 *)unaff_RSI,uVar9);
                          pauVar5 = (undefined1 (*) [32])local_10a0;
                          if (7 < local_1088) {
                            pauVar5 = local_10a0[0];
                          }
                          pauVar16 = (undefined1 (*) [32])&local_10c0;
                          if (7 < local_10a8) {
                            pauVar16 = local_10c0;
                          }
                          if (local_1090 <= local_10b0) {
                            if (local_1090 == 0) {
                              lVar6 = 0;
                            }
                            else {
                              pauVar4 = (undefined1 (*) [32])(*pauVar16 + local_10b0 * 2);
                              pauVar5 = thunk_FUN_1400a8940(pauVar16,pauVar4,pauVar5,local_1090);
                              if (pauVar5 == pauVar4) {
                                lVar6 = -1;
                              }
                              else {
                                lVar6 = (longlong)pauVar5 - (longlong)pauVar16 >> 1;
                              }
                            }
                          }
                          if (7 < local_10a8) {
                            if ((0xfff < local_10a8 * 2 + 2) &&
                               (0x1f < (ulonglong)
                                       ((longlong)local_10c0 +
                                       (-8 - *(longlong *)(local_10c0[-1] + 0x18)))))
                            goto LAB_14004318f;
                            FUN_1400aa6c0();
                          }
                          if (lVar6 != -1) {
                            local_10f8 = (undefined1 (*) [32])0x0;
                            uVar9 = FUN_140045880(&local_10f8,(undefined8 *)local_1100,8);
                            puVar11 = auStack_1128;
                            if ((char)uVar9 == '\0') goto LAB_1400430f7;
                            uVar9 = FUN_140045880((undefined8 *)pauVar8,&local_10f8,8);
                            puVar11 = auStack_1128;
                            if ((char)uVar9 == '\0') goto LAB_1400430f7;
                            pauVar4 = local_1100;
                            puVar11 = auStack_1128;
                            if (local_1100 == (undefined1 (*) [32])0x0) goto LAB_1400430f7;
                            if (*(int *)(*(longlong *)
                                          ((longlong)ThreadLocalStoragePointer +
                                          (ulonglong)_tls_index * 8) + 4) < DAT_14014a178)
                            goto LAB_140043196;
                            goto LAB_1400430cd;
                          }
                          if (unaff_RSI != (undefined1 (*) [32])0x0) {
                            FUN_1400aa6c0();
                          }
                          pauVar4 = local_10f8;
                        }
                        pauVar8 = local_1100;
                        uVar9 = FUN_140045880(&local_1100,(undefined8 *)local_1100,8);
                        if (((char)uVar9 == '\0') || (local_1100 == (undefined1 (*) [32])0x0))
                        break;
                      }
                    }
                    FUN_1400446c0((longlong)unaff_R15);
                    pauVar4 = (undefined1 (*) [32])((ulonglong)pauVar4 & 0xffffffffffffff00);
                    do {
                      if (local_1068 < 8) {
LAB_14004312c:
                        if (local_1088 < 8) goto LAB_140043179;
                        if ((local_1088 * 2 + 2 < 0x1000) ||
                           ((ulonglong)
                            ((longlong)local_10a0[0] +
                            (-8 - *(longlong *)(local_10a0[0][-1] + 0x18))) < 0x20))
                        goto LAB_140043166;
                      }
                      else {
                        if ((local_1068 * 2 + 2 < 0x1000) ||
                           ((local_1080[0] - *(longlong *)(local_1080[0] + -8)) - 8U < 0x20)) {
                          *(undefined8 *)(puVar12 + -8) = 0x14004312b;
                          FUN_1400aa6c0();
                          goto LAB_14004312c;
                        }
                        pcVar1 = (code *)swi(0x29);
                        (*pcVar1)(5);
                        puVar12 = puVar12 + 8;
                      }
LAB_140043188:
                      pcVar1 = (code *)swi(0x29);
                      (*pcVar1)(5);
                      puVar13 = puVar12 + 8;
LAB_14004318f:
                      pcVar1 = (code *)swi(0x29);
                      (*pcVar1)(5);
                      puVar14 = puVar13 + 8;
LAB_140043196:
                      *(undefined8 *)(puVar14 + -8) = 0x1400431a2;
                      FUN_1400aae20(&DAT_14014a178);
                      puVar10 = puVar14;
                      if (DAT_14014a178 == -1) {
                        *(undefined8 *)(puVar14 + 0x48) = 0;
                        *(undefined8 *)(puVar14 + 0x50) = 0;
                        *(undefined8 *)(puVar14 + 0x58) = 10;
                        *(undefined8 *)(puVar14 + 0x60) = 0xf;
                        *(undefined8 *)(puVar14 + 0x48) = 0x6f50656572467845;
                        *(undefined2 *)(puVar14 + 0x50) = 0x6c6f;
                        puVar14[0x52] = 0;
                        *(undefined8 *)(puVar14 + -8) = 0x1400431f8;
                        DAT_14014a170 = FUN_140045070(DAT_14014a140,puVar14 + 0x48);
                        if (0xf < *(ulonglong *)(puVar14 + 0x60)) {
                          if ((0xfff < *(ulonglong *)(puVar14 + 0x60) + 1) &&
                             (0x1f < (*(longlong *)(puVar14 + 0x48) -
                                     *(longlong *)(*(longlong *)(puVar14 + 0x48) + -8)) - 8U)) {
                            pcVar1 = (code *)swi(0x29);
                            (*pcVar1)(5);
                            puVar14 = puVar14 + 8;
                          }
                          *(undefined8 *)(puVar14 + -8) = 0x14004324d;
                          FUN_1400aa6c0();
                          puVar10 = puVar14;
                        }
                        *(undefined8 *)(puVar10 + -8) = 0x14004325a;
                        FUN_1400aadb0(&DAT_14014a178);
                      }
LAB_1400430cd:
                      puVar11 = puVar10;
                      if (DAT_14014a170 == (undefined8 *)0x0) {
LAB_1400430f7:
                        *(undefined8 *)(puVar11 + -8) = 0x1400430ff;
                        FUN_1400446c0((longlong)unaff_R15);
LAB_1400430ff:
                        pauVar4 = (undefined1 (*) [32])((ulonglong)pauVar4 & 0xffffffffffffff00);
                        puVar12 = puVar11;
                      }
                      else {
                        *(undefined8 *)(puVar10 + -8) = 0x1400430e3;
                        uVar9 = FUN_140040ef0(0,(longlong)DAT_14014a170,pauVar4);
                        if ((char)uVar9 == '\0') goto LAB_1400430f7;
                        *(undefined8 *)(puVar10 + -8) = 0x1400430ef;
                        uVar9 = FUN_1400446c0((longlong)unaff_R15);
                        if ((char)uVar9 == '\0') goto LAB_1400430ff;
                        pauVar4 = (undefined1 (*) [32])CONCAT71((int7)((ulonglong)pauVar4 >> 8),1);
                        puVar12 = puVar10;
                      }
                      if (unaff_RSI != (undefined1 (*) [32])0x0) {
                        *(undefined8 *)(puVar12 + -8) = 0x140043112;
                        FUN_1400aa6c0();
                      }
                    } while( true );
                  }
                  uVar9 = FUN_1400446c0((longlong)unaff_R15);
                  puVar12 = auStack_1128;
                  uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
                  goto LAB_140042c61;
                }
                pauVar5 = (undefined1 (*) [32])FUN_1400446c0((longlong)unaff_R15);
              }
            }
            goto LAB_140042c5f;
          }
          pauVar5 = (undefined1 (*) [32])0x0;
        }
      }
      if (pauVar4 != (undefined1 (*) [32])0x0) {
        pauVar5 = (undefined1 (*) [32])FUN_1400aa6c0();
      }
    }
  }
LAB_140042c5f:
  puVar12 = auStack_1128;
  uVar9 = (ulonglong)pauVar5 & 0xffffffffffffff00;
LAB_140042c61:
  *(undefined8 *)(puVar12 + -8) = 0x140042c70;
  return uVar9;
LAB_140043166:
  *(undefined8 *)(puVar12 + -8) = 0x140043179;
  FUN_1400aa6c0();
LAB_140043179:
  uVar9 = (ulonglong)pauVar4 & 0xff;
  goto LAB_140042c61;
}


