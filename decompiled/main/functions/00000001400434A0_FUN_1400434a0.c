// FUN_1400434a0 @ 1400434a0  size=0xa66

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400434a0(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 (*pauVar6) [32];
  longlong lVar7;
  ulonglong uVar8;
  char *pcVar9;
  int *piVar10;
  undefined8 *puVar11;
  short *psVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  undefined1 auStack_5148 [40];
  undefined1 (*local_5120) [32];
  uint local_5118;
  uint uStack_5114;
  uint local_5110;
  uint local_510c;
  uint local_5108;
  int local_5104;
  int local_5100 [6];
  short *local_50e8;
  short *local_50e0;
  undefined8 local_50d0;
  undefined8 local_50c8;
  short local_50c0;
  short local_50be;
  undefined4 local_50bc;
  undefined1 (*local_50b8) [32];
  int local_50b0;
  undefined8 local_50ac;
  undefined8 local_50a4;
  undefined4 local_509c;
  char *local_5098;
  undefined8 uStack_5090;
  undefined8 local_5088;
  ulonglong local_5080;
  undefined1 (*local_5078 [3]) [32];
  ulonglong local_5060;
  undefined8 local_5058 [512];
  undefined8 local_4058 [512];
  undefined8 local_3058 [512];
  undefined8 local_2058 [512];
  undefined8 local_1058 [512];
  char *local_58;
  undefined8 uStack_48;
  
  puVar11 = DAT_14014a140;
  uStack_48 = 0x1400434bf;
  pcVar4 = (char *)(DAT_14013bd80 ^ (ulonglong)auStack_5148);
  local_58 = pcVar4;
  if ((DAT_14014a140 == (undefined8 *)0x0) ||
     (pcVar4 = (char *)FUN_140045880(local_5058,DAT_14014a140,0x1000), (char)pcVar4 == '\0')) {
LAB_140043588:
    lVar5 = 0;
  }
  else {
    local_5118 = 0;
    lVar5 = FUN_140050fa0("PAGE",(longlong)local_5058,&local_5118);
    uVar3 = local_5118;
    pcVar4 = (char *)0x0;
    if ((lVar5 == 0) ||
       (((pcVar4 = (char *)(ulonglong)local_5118, local_5118 == 0 ||
         (puVar11 = (undefined8 *)((lVar5 - (longlong)local_5058) + (longlong)puVar11),
         puVar11 == (undefined8 *)0x0)) || (0x40000000 < local_5118)))) goto LAB_140043588;
    uVar8 = (ulonglong)local_5118;
    pauVar6 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_5118);
    if (pauVar6 == (undefined1 (*) [32])0x0) {
      pauVar6 = (undefined1 (*) [32])0x0;
    }
    else {
      FUN_1400da1f0(pauVar6,0,(ulonglong)uVar3);
    }
    local_5120 = pauVar6;
    pcVar4 = (char *)FUN_140045880((undefined8 *)pauVar6,puVar11,uVar8);
    if (((char)pcVar4 == '\0') ||
       (pcVar4 = FUN_140050f20((longlong)pauVar6,uVar8,&DAT_1400f7ff0,
                               "xxxxxx????xxxxx????xxx????xxxxx????x????xx?x"),
       pcVar4 == (char *)0x0)) {
      if (pauVar6 != (undefined1 (*) [32])0x0) {
        pcVar4 = (char *)FUN_1400aa6c0();
      }
      goto LAB_140043588;
    }
    lVar5 = (longlong)pcVar4 - (longlong)pauVar6;
    if (pauVar6 != (undefined1 (*) [32])0x0) {
      pcVar4 = (char *)FUN_1400aa6c0();
    }
    lVar5 = lVar5 + (longlong)puVar11;
  }
  puVar11 = DAT_14014a140;
  puVar14 = auStack_5148;
  puVar13 = auStack_5148;
  if ((DAT_14014a140 == (undefined8 *)0x0) ||
     (pcVar4 = (char *)FUN_140045880(local_4058,DAT_14014a140,0x1000), (char)pcVar4 == '\0')) {
LAB_140043694:
    lVar7 = 0;
  }
  else {
    uStack_5114 = 0;
    lVar7 = FUN_140050fa0("PAGE",(longlong)local_4058,&uStack_5114);
    pcVar4 = (char *)0x0;
    if ((lVar7 == 0) ||
       (((pcVar4 = (char *)(ulonglong)uStack_5114, uStack_5114 == 0 ||
         (puVar11 = (undefined8 *)((lVar7 - (longlong)local_4058) + (longlong)puVar11),
         puVar11 == (undefined8 *)0x0)) || (0x40000000 < uStack_5114)))) goto LAB_140043694;
    uVar8 = (ulonglong)uStack_5114;
    pauVar6 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)uStack_5114);
    if (pauVar6 == (undefined1 (*) [32])0x0) {
      pauVar6 = (undefined1 (*) [32])0x0;
    }
    else {
      FUN_1400da1f0(pauVar6,0,uVar8);
    }
    local_5120 = pauVar6;
    pcVar4 = (char *)FUN_140045880((undefined8 *)pauVar6,puVar11,uVar8);
    if (((char)pcVar4 == '\0') ||
       (pcVar4 = FUN_140050f20((longlong)pauVar6,uVar8,&DAT_1400f8028,"xxxxxx"),
       pcVar4 == (char *)0x0)) {
      if (pauVar6 != (undefined1 (*) [32])0x0) {
        pcVar4 = (char *)FUN_1400aa6c0();
      }
      goto LAB_140043694;
    }
    lVar7 = (longlong)pcVar4 - (longlong)pauVar6;
    if (pauVar6 != (undefined1 (*) [32])0x0) {
      pcVar4 = (char *)FUN_1400aa6c0();
    }
    lVar7 = (longlong)puVar11 + lVar7;
  }
  puVar11 = DAT_14014a140;
  if (lVar5 == 0) {
    if ((DAT_14014a140 != (undefined8 *)0x0) &&
       (pcVar4 = (char *)FUN_140045880(local_3058,DAT_14014a140,0x1000), (char)pcVar4 != '\0')) {
      local_5110 = 0;
      lVar5 = FUN_140050fa0("PAGE",(longlong)local_3058,&local_5110);
      pcVar4 = (char *)0x0;
      if ((lVar5 != 0) &&
         (((pcVar4 = (char *)(ulonglong)local_5110, local_5110 != 0 &&
           (puVar11 = (undefined8 *)((lVar5 - (longlong)local_3058) + (longlong)puVar11),
           puVar11 != (undefined8 *)0x0)) && (local_5110 < 0x40000001)))) {
        uVar8 = (ulonglong)local_5110;
        pauVar6 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_5110);
        if (pauVar6 == (undefined1 (*) [32])0x0) {
          pauVar6 = (undefined1 (*) [32])0x0;
        }
        else {
          FUN_1400da1f0(pauVar6,0,uVar8);
        }
        local_5120 = pauVar6;
        pcVar4 = (char *)FUN_140045880((undefined8 *)pauVar6,puVar11,uVar8);
        if ((char)pcVar4 != '\0') {
          pcVar4 = FUN_140050f20((longlong)pauVar6,uVar8,&DAT_1400f8050,
                                 "xxx????xxxxx????xxx????x????x");
          if (pcVar4 != (char *)0x0) {
            if (pauVar6 != (undefined1 (*) [32])0x0) {
              FUN_1400aa6c0();
            }
            pcVar4 = (char *)((longlong)puVar11 + ((longlong)pcVar4 - (longlong)pauVar6));
            if (pcVar4 != (char *)0x0) {
              pcVar9 = pcVar4 + 0x10;
              pcVar15 = pcVar4 + 0x13;
              goto LAB_140043929;
            }
            goto LAB_1400437a5;
          }
          pcVar4 = (char *)0x0;
        }
        if (pauVar6 != (undefined1 (*) [32])0x0) {
          pcVar4 = (char *)FUN_1400aa6c0();
        }
      }
    }
LAB_1400437a5:
    puVar11 = DAT_14014a140;
    if ((DAT_14014a140 != (undefined8 *)0x0) &&
       (pcVar4 = (char *)FUN_140045880(local_2058,DAT_14014a140,0x1000), (char)pcVar4 != '\0')) {
      local_510c = 0;
      lVar5 = FUN_140050fa0("PAGE",(longlong)local_2058,&local_510c);
      pcVar4 = (char *)0x0;
      if (((lVar5 != 0) &&
          ((pcVar4 = (char *)(ulonglong)local_510c, local_510c != 0 &&
           (puVar11 = (undefined8 *)((lVar5 - (longlong)local_2058) + (longlong)puVar11),
           puVar11 != (undefined8 *)0x0)))) && (local_510c < 0x40000001)) {
        uVar8 = (ulonglong)local_510c;
        pauVar6 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_510c);
        if (pauVar6 == (undefined1 (*) [32])0x0) {
          pauVar6 = (undefined1 (*) [32])0x0;
        }
        else {
          FUN_1400da1f0(pauVar6,0,uVar8);
        }
        local_5120 = pauVar6;
        pcVar4 = (char *)FUN_140045880((undefined8 *)pauVar6,puVar11,uVar8);
        if ((char)pcVar4 != '\0') {
          pcVar9 = FUN_140050f20((longlong)pauVar6,uVar8,&DAT_1400f80a0,
                                 "xxxxxx????xxxxx????xxx????xxxxx????xx????xx?x");
          pcVar4 = (char *)0x0;
          if (pcVar9 != (char *)0x0) {
            if (pauVar6 != (undefined1 (*) [32])0x0) {
              FUN_1400aa6c0();
            }
            pcVar4 = (char *)((longlong)puVar11 + ((longlong)pcVar9 - (longlong)pauVar6));
            if (pcVar4 != (char *)0x0) {
              pcVar9 = pcVar4 + 0x13;
              pcVar15 = pcVar4 + 0x16;
              goto LAB_140043929;
            }
            goto LAB_140043aa6;
          }
        }
LAB_1400438c1:
        if (pauVar6 != (undefined1 (*) [32])0x0) {
          uVar8 = FUN_1400aa6c0();
          uVar8 = uVar8 & 0xffffffffffffff00;
          puVar14 = auStack_5148;
          goto LAB_140043d2c;
        }
      }
    }
  }
  else {
    pcVar9 = (char *)(lVar5 + 0x1c);
    pcVar15 = (char *)(lVar5 + 0x1f);
LAB_140043929:
    puVar11 = DAT_14014a140;
    if (lVar7 == 0) {
      if ((DAT_14014a140 != (undefined8 *)0x0) &&
         (pcVar4 = (char *)FUN_140045880(local_1058,DAT_14014a140,0x1000), (char)pcVar4 != '\0')) {
        local_5108 = 0;
        lVar5 = FUN_140050fa0("PAGE",(longlong)local_1058,&local_5108);
        uVar3 = local_5108;
        pcVar4 = (char *)0x0;
        if ((lVar5 != 0) &&
           (((pcVar4 = (char *)(ulonglong)local_5108, local_5108 != 0 &&
             (puVar11 = (undefined8 *)((lVar5 - (longlong)local_1058) + (longlong)puVar11),
             puVar11 != (undefined8 *)0x0)) && (local_5108 < 0x40000001)))) {
          uVar8 = (ulonglong)local_5108;
          pauVar6 = (undefined1 (*) [32])thunk_FUN_1400aa670((ulonglong)local_5108);
          if (pauVar6 == (undefined1 (*) [32])0x0) {
            pauVar6 = (undefined1 (*) [32])0x0;
          }
          else {
            FUN_1400da1f0(pauVar6,0,(ulonglong)uVar3);
          }
          local_5120 = pauVar6;
          pcVar4 = (char *)FUN_140045880((undefined8 *)pauVar6,puVar11,uVar8);
          if (((char)pcVar4 == '\0') ||
             (pcVar4 = FUN_140050f20((longlong)pauVar6,uVar8,&DAT_1400f80e0,"xxxxxxxx"),
             pcVar4 == (char *)0x0)) goto LAB_1400438c1;
          lVar7 = (longlong)pcVar4 - (longlong)pauVar6;
          if (pauVar6 != (undefined1 (*) [32])0x0) {
            pcVar4 = (char *)FUN_1400aa6c0();
          }
          lVar7 = (longlong)puVar11 + lVar7;
          if (lVar7 != 0) {
            lVar7 = lVar7 + 2;
            goto LAB_140043a30;
          }
        }
      }
    }
    else {
LAB_140043a30:
      local_5104 = 0;
      uVar8 = FUN_140045880((undefined8 *)&local_5104,(undefined8 *)pcVar15,4);
      if ((char)uVar8 == '\0') {
        pcVar9 = (char *)0x0;
      }
      else {
        pcVar9 = pcVar9 + (longlong)local_5104 + 7;
      }
      local_5100[0] = 0;
      uVar8 = FUN_140045880((undefined8 *)local_5100,(undefined8 *)(lVar7 + 6),4);
      if ((char)uVar8 == '\0') {
        lVar5 = 0;
        puVar11 = (undefined8 *)0x40;
      }
      else {
        lVar5 = (longlong)local_5100[0] + 10 + lVar7;
        puVar11 = (undefined8 *)((longlong)local_5100[0] + 0x4a + lVar7);
      }
      pcVar4 = (char *)FUN_140044540((longlong)pcVar9,1);
      if ((char)pcVar4 != '\0') {
        FUN_140044ae0((short *)local_5078);
        FUN_1400466f0((longlong *)&local_50e8);
        piVar10 = FUN_14004b8f0(local_50e8);
        local_50b0 = piVar10[2];
        if (local_50e8 != local_50e0) {
          psVar12 = local_50e8;
          for (lVar7 = (longlong)local_50e0 - (longlong)local_50e8; lVar7 != 0; lVar7 = lVar7 + -1)
          {
            *(undefined1 *)psVar12 = 0;
            psVar12 = (short *)((longlong)psVar12 + 1);
          }
          local_50e0 = local_50e8;
        }
        local_50b8 = (undefined1 (*) [32])local_5078;
        if (7 < local_5060) {
          local_50b8 = local_5078[0];
        }
        local_50d0 = 0;
        local_50c8 = 0;
        local_50bc = 0;
        local_50ac = 0;
        local_50a4 = 0;
        local_509c = 0;
        uVar8 = FUN_1400b0ed0(local_50b8);
        local_50c0 = (short)uVar8 * 2;
        local_50be = local_50c0 + 2;
        psVar12 = local_50e8;
        if (lVar5 == 0) goto LAB_140043c99;
        pauVar6 = *(undefined1 (**) [32])
                   ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        puVar14 = auStack_5148;
        local_5120 = pauVar6;
        if (*(int *)(*pauVar6 + 4) < DAT_14014a1b8) goto LAB_140043d56;
        do {
          if (DAT_14014a1b0 == (undefined8 *)0x0) {
LAB_140043c99:
            *(undefined8 *)(puVar14 + -8) = 0x140043ca1;
            FUN_1400446c0((longlong)pcVar9);
            pcVar9 = (char *)((ulonglong)pcVar9 & 0xffffffffffffff00);
          }
          else {
            *(undefined8 *)(puVar14 + -8) = 0x140043b8a;
            uVar8 = FUN_140040af0((INT_PTR *)(puVar14 + 0x28),(longlong)DAT_14014a1b0,lVar5,
                                  puVar14 + 0x78);
            if (((char)uVar8 == '\0') ||
               (puVar1 = *(undefined8 **)(puVar14 + 0x28), puVar1 == (undefined8 *)0x0))
            goto LAB_140043c99;
            *(undefined8 *)(puVar14 + -8) = 0x140043bb4;
            uVar8 = FUN_140045880((undefined8 *)(puVar14 + 0x58),puVar1 + 1,8);
            if ((char)uVar8 == '\0') goto LAB_140043c99;
            *(undefined8 *)(puVar14 + -8) = 0x140043bcf;
            uVar8 = FUN_140045880((undefined8 *)(puVar14 + 0x50),puVar1,8);
            if ((char)uVar8 == '\0') goto LAB_140043c99;
            *(undefined8 *)(puVar14 + -8) = 0x140043bec;
            uVar8 = FUN_140045880(*(undefined8 **)(puVar14 + 0x58),(undefined8 *)(puVar14 + 0x50),8)
            ;
            if ((char)uVar8 == '\0') goto LAB_140043c99;
            *(undefined8 *)(puVar14 + -8) = 0x140043c0d;
            uVar8 = FUN_140045880((undefined8 *)(*(longlong *)(puVar14 + 0x50) + 8),
                                  (undefined8 *)(puVar14 + 0x58),8);
            if ((char)uVar8 == '\0') goto LAB_140043c99;
            if (*(int *)(*pauVar6 + 4) < DAT_14014a1a8) {
              *(undefined8 *)(puVar14 + -8) = 0x140043e3a;
              FUN_1400aae20(&DAT_14014a1a8);
              if (DAT_14014a1a8 == -1) {
                local_5098 = (char *)0x0;
                uStack_5090 = 0;
                local_5088 = 0;
                local_5080 = 0;
                *(undefined8 *)(puVar14 + -8) = 0x140043e62;
                local_5098 = (char *)FUN_1400aa670(0x20);
                local_5088 = 0x1f;
                local_5080 = 0x1f;
                builtin_strncpy(local_5098,"RtlDeleteElementGenericTableAvl",0x20);
                *(undefined8 *)(puVar14 + -8) = 0x140043e9f;
                DAT_14014a1a0 = FUN_140045070(DAT_14014a140,(byte *)&local_5098);
                if (0xf < local_5080) {
                  if ((0xfff < local_5080 + 1) &&
                     ((char *)0x1f < local_5098 + (-8 - *(longlong *)(local_5098 + -8)))) {
                    pcVar2 = (code *)swi(0x29);
                    (*pcVar2)(5);
                    puVar14 = puVar14 + 8;
                  }
                  *(undefined8 *)(puVar14 + -8) = 0x140043eec;
                  FUN_1400aa6c0();
                }
                *(undefined8 *)(puVar14 + -8) = 0x140043ef9;
                FUN_1400aadb0(&DAT_14014a1a8);
              }
            }
            if (DAT_14014a1a0 == (undefined8 *)0x0) goto LAB_140043c99;
            *(undefined8 *)(puVar14 + -8) = 0x140043c45;
            uVar8 = FUN_140041710(puVar14 + 0x20,(longlong)DAT_14014a1a0,lVar5,puVar1);
            if (((char)uVar8 == '\0') || (puVar14[0x20] == '\0')) goto LAB_140043c99;
            *(undefined4 *)(puVar14 + 0x24) = 0;
            *(undefined8 *)(puVar14 + -8) = 0x140043c6b;
            FUN_140045880((undefined8 *)(puVar14 + 0x24),puVar11,4);
            if (*(int *)(puVar14 + 0x24) != 0) {
              *(int *)(puVar14 + 0x24) = *(int *)(puVar14 + 0x24) + -1;
              *(undefined8 *)(puVar14 + -8) = 0x140043c8c;
              FUN_140045880(puVar11,(undefined8 *)(puVar14 + 0x24),4);
            }
            *(undefined8 *)(puVar14 + -8) = 0x140043c94;
            FUN_1400446c0((longlong)pcVar9);
            pcVar9 = (char *)CONCAT71((int7)((ulonglong)pcVar9 >> 8),1);
          }
          if (psVar12 != (short *)0x0) {
            if ((0xfff < (ulonglong)(*(longlong *)(puVar14 + 0x70) - (longlong)psVar12)) &&
               (psVar12 = (short *)((longlong)psVar12 - *(longlong *)(psVar12 + -4)),
               (short *)0x1f < psVar12 + -4)) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(5);
              pcVar2 = (code *)swi(3);
              uVar8 = (*pcVar2)();
              return uVar8;
            }
            *(undefined8 *)(puVar14 + -8) = 0x140043cdd;
            FUN_1400aa6c0();
          }
          if (local_5060 < 8) goto LAB_140043d28;
          if ((local_5060 * 2 + 2 < 0x1000) ||
             (pauVar6 = *(undefined1 (**) [32])(local_5078[0][-1] + 0x18),
             (ulonglong)((longlong)local_5078[0] + (-8 - (longlong)pauVar6)) < 0x20))
          goto LAB_140043d1c;
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)(5);
          puVar13 = puVar14 + 8;
LAB_140043d56:
          *(undefined8 *)(puVar13 + -8) = 0x140043d62;
          FUN_1400aae20(&DAT_14014a1b8);
          puVar14 = puVar13;
          if (DAT_14014a1b8 == -1) {
            local_5098 = (char *)0x0;
            uStack_5090 = 0;
            local_5088 = 0;
            local_5080 = 0;
            *(undefined8 *)(puVar13 + -8) = 0x140043d8a;
            local_5098 = (char *)FUN_1400aa670(0x20);
            local_5088 = 0x1f;
            local_5080 = 0x1f;
            builtin_strncpy(local_5098,"RtlLookupElementGenericTableAvl",0x20);
            *(undefined8 *)(puVar13 + -8) = 0x140043dc7;
            DAT_14014a1b0 = FUN_140045070(DAT_14014a140,(byte *)&local_5098);
            if (0xf < local_5080) {
              if ((0xfff < local_5080 + 1) &&
                 ((char *)0x1f < local_5098 + (-8 - *(longlong *)(local_5098 + -8)))) {
                pcVar2 = (code *)swi(0x29);
                (*pcVar2)(5);
                puVar13 = puVar13 + 8;
              }
              *(undefined8 *)(puVar13 + -8) = 0x140043e18;
              FUN_1400aa6c0();
              pauVar6 = *(undefined1 (**) [32])(puVar13 + 0x28);
            }
            *(undefined8 *)(puVar13 + -8) = 0x140043e29;
            FUN_1400aadb0(&DAT_14014a1b8);
            puVar14 = puVar13;
          }
        } while( true );
      }
    }
  }
LAB_140043aa6:
  uVar8 = (ulonglong)pcVar4 & 0xffffffffffffff00;
  puVar14 = auStack_5148;
LAB_140043d2c:
  *(undefined8 *)(puVar14 + -8) = 0x140043d3b;
  return uVar8;
LAB_140043d1c:
  *(undefined8 *)(puVar14 + -8) = 0x140043d28;
  FUN_1400aa6c0();
LAB_140043d28:
  uVar8 = (ulonglong)pcVar9 & 0xff;
  goto LAB_140043d2c;
}


