// FUN_140043f10 @ 140043f10  size=0x627

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140043f10(void)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  byte *pbVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined1 (*pauVar7) [32];
  longlong lVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  undefined1 (*pauVar11) [16];
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 auStack_20f8 [32];
  uint local_20d8;
  uint local_20d4;
  undefined1 (*local_20d0) [32];
  undefined1 (*local_20c8) [32];
  undefined8 *local_20c0;
  undefined8 *local_20b8;
  undefined1 (*local_20b0) [32];
  byte local_20a8;
  undefined1 uStack_20a7;
  undefined6 uStack_20a6;
  undefined8 *local_20a0;
  undefined8 local_2098;
  ulonglong local_2090;
  undefined1 (*local_2088 [2]) [32];
  longlong local_2078 [3];
  ulonglong local_2060;
  undefined8 local_2058 [512];
  undefined8 local_1058 [512];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x140043f2f;
  local_58 = DAT_14013bd80 ^ (ulonglong)auStack_20f8;
  FUN_140041cb0((ushort *)local_2088,(ushort *)"WdFilter.sys");
  pbVar3 = FUN_1400469d0((byte *)local_2088,&local_20a8);
  puVar4 = (undefined8 *)FUN_140051150(pbVar3);
  puVar5 = puVar4;
  if (0xf < local_2090) {
    lVar14 = CONCAT62(uStack_20a6,CONCAT11(uStack_20a7,local_20a8));
    if ((0xfff < local_2090 + 1) && (0x1f < (lVar14 - *(longlong *)(lVar14 + -8)) - 8U)) {
LAB_14004452f:
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      uVar12 = (*pcVar1)();
      return uVar12;
    }
    puVar5 = (undefined8 *)FUN_1400aa6c0();
  }
  local_2098 = 0;
  local_2090 = 0xf;
  local_20a8 = 0;
  if (puVar4 == (undefined8 *)0x0) {
    return CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
  }
  pcVar6 = (char *)FUN_140045880(local_2058,puVar4,0x1000);
  if ((char)pcVar6 != '\0') {
    local_20d8 = 0;
    pcVar6 = (char *)FUN_140050fa0("PAGE",(longlong)local_2058,&local_20d8);
    uVar13 = local_20d8;
    if ((((pcVar6 != (char *)0x0) && (local_20d8 != 0)) &&
        (pcVar16 = pcVar6 + ((longlong)puVar4 - (longlong)local_2058), pcVar16 != (char *)0x0)) &&
       (local_20d8 < 0x40000001)) {
      uVar9 = (ulonglong)local_20d8;
      pauVar7 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_20d8);
      if (pauVar7 == (undefined1 (*) [32])0x0) {
        pauVar7 = (undefined1 (*) [32])0x0;
      }
      else {
        FUN_1400da1f0(pauVar7,0,(ulonglong)uVar13);
      }
      local_20d0 = pauVar7;
      pcVar6 = (char *)FUN_140045880((undefined8 *)pauVar7,(undefined8 *)pcVar16,uVar9);
      if (((char)pcVar6 != '\0') &&
         (pcVar6 = FUN_140050f20((longlong)pauVar7,uVar9,&DAT_1400f7d78,"xxx????xx"),
         pcVar6 != (char *)0x0)) {
        lVar14 = (longlong)pcVar6 - (longlong)pauVar7;
        if (pauVar7 != (undefined1 (*) [32])0x0) {
          pcVar6 = (char *)FUN_1400aa6c0();
        }
        if ((pcVar16 + lVar14 == (char *)0x0) ||
           (pcVar6 = (char *)FUN_140045880(local_1058,puVar4,0x1000), (char)pcVar6 == '\0'))
        goto LAB_140044079;
        local_20d4 = 0;
        pcVar6 = (char *)FUN_140050fa0("PAGE",(longlong)local_1058,&local_20d4);
        uVar13 = local_20d4;
        if ((pcVar6 == (char *)0x0) ||
           (((local_20d4 == 0 ||
             (pcVar17 = pcVar6 + ((longlong)puVar4 - (longlong)local_1058), pcVar17 == (char *)0x0))
            || (0x40000000 < local_20d4)))) goto LAB_140044079;
        uVar9 = (ulonglong)local_20d4;
        pauVar7 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_20d4);
        if (pauVar7 == (undefined1 (*) [32])0x0) {
          pauVar7 = (undefined1 (*) [32])0x0;
        }
        else {
          FUN_1400da1f0(pauVar7,0,(ulonglong)uVar13);
        }
        local_20d0 = pauVar7;
        pcVar6 = (char *)FUN_140045880((undefined8 *)pauVar7,(undefined8 *)pcVar17,uVar9);
        if (((char)pcVar6 != '\0') &&
           (pcVar6 = FUN_140050f20((longlong)pauVar7,uVar9,&DAT_1400f7da0,"xx????xxx"),
           pcVar6 != (char *)0x0)) {
          lVar15 = (longlong)pcVar6 - (longlong)pauVar7;
          if (pauVar7 != (undefined1 (*) [32])0x0) {
            pcVar6 = (char *)FUN_1400aa6c0();
          }
          if (pcVar17 + lVar15 != (char *)0x0) {
            lVar8 = FUN_1400448e0("PAGE",puVar4,&DAT_1400f7dc8,"x?xx???????????x");
            if (lVar8 == 0) {
              lVar8 = FUN_1400448e0("PAGE",puVar4,&DAT_1400f7df8,"x?x???x???????????x");
              pcVar6 = (char *)0x0;
              if (lVar8 == 0) goto LAB_140044079;
              lVar8 = lVar8 + 3;
            }
            lVar14 = FUN_1400460a0((longlong)(pcVar16 + lVar14),3,7);
            puVar5 = (undefined8 *)FUN_1400460a0((longlong)(pcVar17 + lVar15),2,6);
            local_20c0 = puVar5 + 1;
            FUN_140045880(&local_20c0,local_20c0,8);
            lVar15 = FUN_1400460a0(lVar8 + 3,1,5);
            pcVar6 = (char *)FUN_140045880(&local_20c8,(undefined8 *)(lVar14 + -8),8);
            pauVar7 = (undefined1 (*) [32])0x0;
            if ((char)pcVar6 != '\0') {
              pauVar7 = local_20c8;
            }
            while (pauVar7 != (undefined1 (*) [32])(lVar14 + -8)) {
              uVar9 = FUN_140045880((undefined8 *)&local_20a8,
                                    (undefined8 *)((longlong)*pauVar7 + 0x10),0x10);
              if ((char)uVar9 != '\0') {
                auVar2._8_8_ = 0;
                auVar2._0_8_ = (ulonglong)(ushort)(CONCAT11(uStack_20a7,local_20a8) >> 1) + 1;
                uVar9 = SUB168(ZEXT816(2) * auVar2,0);
                if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
                  uVar9 = 0xffffffffffffffff;
                }
                pauVar10 = (undefined1 (*) [32])thunk_FUN_1400aa670(uVar9);
                if (pauVar10 == (undefined1 (*) [32])0x0) {
                  pauVar10 = (undefined1 (*) [32])0x0;
                }
                else {
                  FUN_1400da1f0(pauVar10,0,uVar9);
                }
                local_2088[0] = pauVar10;
                uVar9 = FUN_140045880((undefined8 *)pauVar10,local_20a0,
                                      (ulonglong)CONCAT11(uStack_20a7,local_20a8));
                if ((char)uVar9 != '\0') {
                  pauVar11 = (undefined1 (*) [16])FUN_140044ae0((short *)local_2078);
                  if (7 < *(ulonglong *)((longlong)pauVar11[1] + 8)) {
                    pauVar11 = *(undefined1 (**) [16])*pauVar11;
                  }
                  pauVar11 = FUN_1400aca90((undefined1 (*) [16])pauVar10,pauVar11);
                  if (7 < local_2060) {
                    if ((0xfff < local_2060 * 2 + 2) &&
                       (0x1f < (local_2078[0] - *(longlong *)(local_2078[0] + -8)) - 8U)) {
                      pcVar1 = (code *)swi(0x29);
                      (*pcVar1)(5);
                      goto LAB_14004452f;
                    }
                    FUN_1400aa6c0();
                  }
                  if (pauVar11 != (undefined1 (*) [16])0x0) {
                    uVar13 = 0;
                    goto LAB_1400443d0;
                  }
                }
                if (pauVar10 != (undefined1 (*) [32])0x0) {
                  FUN_1400aa6c0();
                }
              }
              pcVar6 = (char *)FUN_140045880(&local_20c8,(undefined8 *)pauVar7,8);
              pauVar7 = (undefined1 (*) [32])0x0;
              if ((char)pcVar6 != '\0') {
                pauVar7 = local_20c8;
              }
            }
          }
          goto LAB_140044079;
        }
      }
      if (pauVar7 != (undefined1 (*) [32])0x0) {
        pcVar6 = (char *)FUN_1400aa6c0();
      }
    }
  }
LAB_140044079:
  return (ulonglong)pcVar6 & 0xffffffffffffff00;
  while (uVar13 = uVar13 + 1, uVar13 < 0x100) {
LAB_1400443d0:
    local_20b8 = (undefined8 *)0x0;
    FUN_140045880(&local_20b8,(undefined8 *)((longlong)local_20c0 + (longlong)(int)(uVar13 * 8)),8);
    if (local_20b8 == (undefined8 *)((longlong)pauVar7[-1] + 0x10)) {
      local_20d0 = (undefined1 (*) [32])((longlong)puVar5 + 1);
      FUN_140045880((undefined8 *)((longlong)local_20c0 + (longlong)(int)(uVar13 * 8)),&local_20d0,8
                   );
      uVar9 = FUN_140045880(&local_20d0,(undefined8 *)pauVar7,8);
      local_20b0 = (undefined1 (*) [32])0x0;
      if ((char)uVar9 != '\0') {
        local_20b0 = local_20d0;
      }
      uVar9 = FUN_140045880(&local_20d0,(undefined8 *)((longlong)*pauVar7 + 8),8);
      local_20c8 = (undefined1 (*) [32])0x0;
      if ((char)uVar9 != '\0') {
        local_20c8 = local_20d0;
      }
      FUN_140045880((undefined8 *)(*local_20b0 + 8),&local_20c8,8);
      FUN_140045880((undefined8 *)local_20c8,&local_20b0,8);
      local_20d8 = 0;
      FUN_140045880((undefined8 *)&local_20d8,puVar5,4);
      local_20d8 = local_20d8 - 1;
      FUN_140045880(puVar5,(undefined8 *)&local_20d8,4);
      local_20d4 = local_20d4 & 0xffff0000;
      FUN_140045880((undefined8 *)&local_20d4,(undefined8 *)(pauVar7 + -1),2);
      if ((short)local_20d4 == -0x25e8) {
        FUN_140040ef0(0,lVar15,pauVar7 + -1);
      }
      uVar12 = 1;
      goto LAB_140044512;
    }
  }
  uVar12 = 0;
LAB_140044512:
  if (pauVar10 != (undefined1 (*) [32])0x0) {
    FUN_1400aa6c0();
  }
  return uVar12;
}


