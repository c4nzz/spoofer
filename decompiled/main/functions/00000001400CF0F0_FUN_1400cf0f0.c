// FUN_1400cf0f0 @ 1400cf0f0  size=0x51b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400cf0f0(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  int iVar3;
  byte bVar4;
  ushort *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  byte *pbVar31;
  undefined **ppuVar32;
  byte *pbVar33;
  longlong local_38 [2];
  
  puVar9 = (undefined4 *)0x0;
  local_38[1] = 0;
  local_38[0] = param_1;
  if ((*(longlong *)(param_1 + 0x140) == 0) && (*(longlong *)(param_1 + 0x148) == 0)) {
    ppuVar8 = (undefined **)0x0;
    ppuVar32 = &PTR_DAT_14013bf50;
LAB_1400cf59f:
    piVar6 = *(int **)(param_1 + 0xf0);
    if (piVar6 != (int *)0x0) {
      LOCK();
      *piVar6 = *piVar6 + -1;
      UNLOCK();
    }
    piVar6 = *(int **)(param_1 + 0xe0);
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar3 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        FUN_1400c5f70(*(LPVOID *)(param_1 + 0xf8));
        FUN_1400c5f70(*(LPVOID *)(param_1 + 0xe0));
      }
    }
    *(undefined4 **)(param_1 + 0xf0) = puVar9;
    uVar10 = 0;
    *(undefined ***)(param_1 + 0xe0) = ppuVar8;
    *(undefined ***)(param_1 + 0xf8) = ppuVar32;
  }
  else {
    ppuVar32 = _calloc_base(1,0x98);
    FUN_1400c5f70((LPVOID)0x0);
    if (ppuVar32 != (undefined **)0x0) {
      ppuVar8 = _calloc_base(1,4);
      FUN_1400c5f70((LPVOID)0x0);
      puVar7 = PTR_DAT_14013bf58;
      if (ppuVar8 != (undefined **)0x0) {
        if (*(longlong *)(param_1 + 0x140) == 0) {
          *ppuVar32 = PTR_DAT_14013bf50;
          ppuVar32[1] = puVar7;
          puVar7 = PTR_DAT_14013bf68;
          ppuVar32[2] = PTR_DAT_14013bf60;
          ppuVar32[3] = puVar7;
          puVar7 = PTR_DAT_14013bf78;
          ppuVar32[4] = PTR_DAT_14013bf70;
          ppuVar32[5] = puVar7;
          puVar7 = PTR_DAT_14013bf88;
          ppuVar32[6] = PTR_DAT_14013bf80;
          ppuVar32[7] = puVar7;
          puVar7 = PTR_DAT_14013bf98;
          ppuVar32[8] = PTR_DAT_14013bf90;
          ppuVar32[9] = puVar7;
          puVar7 = PTR_DAT_14013bfa8;
          ppuVar32[10] = _DAT_14013bfa0;
          ppuVar32[0xb] = puVar7;
          puVar7 = PTR_DAT_14013bfb8;
          ppuVar32[0xc] = PTR_DAT_14013bfb0;
          ppuVar32[0xd] = puVar7;
          puVar7 = PTR_DAT_14013bfc8;
          ppuVar32[0xe] = PTR_DAT_14013bfc0;
          ppuVar32[0xf] = puVar7;
          puVar7 = PTR_DAT_14013bfd8;
          ppuVar32[0x10] = PTR_DAT_14013bfd0;
          ppuVar32[0x11] = puVar7;
          ppuVar32[0x12] = PTR_DAT_14013bfe0;
        }
        else {
          puVar9 = _calloc_base(1,4);
          FUN_1400c5f70((LPVOID)0x0);
          if (puVar9 == (undefined4 *)0x0) {
            FUN_1400c5f70(ppuVar32);
            goto LAB_1400cf190;
          }
          puVar5 = *(ushort **)(param_1 + 0x140);
          uVar10 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x15,
                                 (longlong *)(ppuVar32 + 3));
          uVar11 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x14,
                                 (longlong *)(ppuVar32 + 4));
          uVar12 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x16,
                                 (longlong *)(ppuVar32 + 5));
          uVar13 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x17,
                                 (longlong *)(ppuVar32 + 6));
          uVar14 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x18,
                                 (longlong *)(ppuVar32 + 7));
          uVar15 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x50,
                                 (longlong *)(ppuVar32 + 8));
          uVar16 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x51,
                                 (longlong *)(ppuVar32 + 9));
          uVar17 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x1a,
                                 (longlong *)(ppuVar32 + 10));
          uVar18 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x19,
                                 (longlong *)((longlong)ppuVar32 + 0x51));
          uVar19 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x54,
                                 (longlong *)((longlong)ppuVar32 + 0x52));
          uVar20 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x55,
                                 (longlong *)((longlong)ppuVar32 + 0x53));
          uVar21 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x56,
                                 (longlong *)((longlong)ppuVar32 + 0x54));
          uVar22 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x57,
                                 (longlong *)((longlong)ppuVar32 + 0x55));
          uVar23 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x52,
                                 (longlong *)((longlong)ppuVar32 + 0x56));
          uVar24 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,0,puVar5,0x53,
                                 (longlong *)((longlong)ppuVar32 + 0x57));
          uVar25 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x15,
                                 (longlong *)(ppuVar32 + 0xd));
          uVar26 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x14,
                                 (longlong *)(ppuVar32 + 0xe));
          uVar27 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x16,
                                 (longlong *)(ppuVar32 + 0xf));
          uVar28 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x17,
                                 (longlong *)(ppuVar32 + 0x10));
          uVar29 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x50,
                                 (longlong *)(ppuVar32 + 0x11));
          uVar30 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0x51,
                                 (longlong *)(ppuVar32 + 0x12));
          if ((int)uVar30 != 0 ||
              ((((((((((((((((((((int)uVar10 != 0 || (int)uVar11 != 0) || (int)uVar12 != 0) ||
                              (int)uVar13 != 0) || (int)uVar14 != 0) || (int)uVar15 != 0) ||
                           (int)uVar16 != 0) || (int)uVar17 != 0) || (int)uVar18 != 0) ||
                        (int)uVar19 != 0) || (int)uVar20 != 0) || (int)uVar21 != 0) ||
                     (int)uVar22 != 0) || (int)uVar23 != 0) || (int)uVar24 != 0) || (int)uVar25 != 0
                  ) || (int)uVar26 != 0) || (int)uVar27 != 0) || (int)uVar28 != 0) ||
              (int)uVar29 != 0)) {
            __acrt_locale_free_monetary((longlong)ppuVar32);
            FUN_1400c5f70(ppuVar32);
            FUN_1400c5f70(ppuVar8);
            FUN_1400c5f70(puVar9);
            return 1;
          }
          pbVar31 = ppuVar32[7];
          bVar4 = *pbVar31;
          while (bVar4 != 0) {
            if ((byte)(bVar4 - 0x30) < 10) {
              *pbVar31 = bVar4 - 0x30;
LAB_1400cf4c0:
              pbVar31 = pbVar31 + 1;
            }
            else {
              if (bVar4 != 0x3b) goto LAB_1400cf4c0;
              pbVar33 = pbVar31;
              do {
                pbVar1 = pbVar33 + 1;
                *pbVar33 = *pbVar1;
                pbVar33 = pbVar33 + 1;
              } while (*pbVar1 != 0);
            }
            bVar4 = *pbVar31;
          }
        }
        plVar2 = (longlong *)(param_1 + 0xf8);
        *ppuVar32 = *(undefined **)*plVar2;
        ppuVar32[1] = *(undefined **)(*plVar2 + 8);
        ppuVar32[2] = *(undefined **)(*plVar2 + 0x10);
        ppuVar32[0xb] = *(undefined **)(*plVar2 + 0x58);
        ppuVar32[0xc] = *(undefined **)(*plVar2 + 0x60);
        *(undefined4 *)ppuVar8 = 1;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = 1;
        }
        goto LAB_1400cf59f;
      }
      ppuVar8 = ppuVar32;
LAB_1400cf190:
      FUN_1400c5f70(ppuVar8);
    }
    uVar10 = 1;
  }
  return uVar10;
}


