// FUN_1400cf678 @ 1400cf678  size=0x2e7

undefined8 FUN_1400cf678(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  longlong *plVar4;
  ushort *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  undefined **ppuVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  longlong local_38 [2];
  
  local_38[1] = 0;
  local_38[0] = param_1;
  if ((*(longlong *)(param_1 + 0x148) != 0) || (*(longlong *)(param_1 + 0x140) != 0)) {
    uVar17 = 1;
    ppuVar14 = _calloc_base(1,0x98);
    if (ppuVar14 == (undefined **)0x0) goto LAB_1400cf941;
    plVar4 = *(longlong **)(param_1 + 0xf8);
    puVar7 = (undefined *)plVar4[1];
    *ppuVar14 = (undefined *)*plVar4;
    ppuVar14[1] = puVar7;
    puVar7 = (undefined *)plVar4[3];
    ppuVar14[2] = (undefined *)plVar4[2];
    ppuVar14[3] = puVar7;
    puVar7 = (undefined *)plVar4[5];
    ppuVar14[4] = (undefined *)plVar4[4];
    ppuVar14[5] = puVar7;
    puVar7 = (undefined *)plVar4[7];
    ppuVar14[6] = (undefined *)plVar4[6];
    ppuVar14[7] = puVar7;
    puVar7 = (undefined *)plVar4[9];
    ppuVar14[8] = (undefined *)plVar4[8];
    ppuVar14[9] = puVar7;
    puVar7 = (undefined *)plVar4[0xb];
    ppuVar14[10] = (undefined *)plVar4[10];
    ppuVar14[0xb] = puVar7;
    puVar7 = (undefined *)plVar4[0xd];
    ppuVar14[0xc] = (undefined *)plVar4[0xc];
    ppuVar14[0xd] = puVar7;
    puVar7 = (undefined *)plVar4[0xf];
    ppuVar14[0xe] = (undefined *)plVar4[0xe];
    ppuVar14[0xf] = puVar7;
    puVar7 = (undefined *)plVar4[0x11];
    ppuVar14[0x10] = (undefined *)plVar4[0x10];
    ppuVar14[0x11] = puVar7;
    ppuVar14[0x12] = (undefined *)plVar4[0x12];
    ppuVar8 = _malloc_base(4);
    FUN_1400c5f70((LPVOID)0x0);
    if (ppuVar8 == (undefined **)0x0) {
      ppuVar8 = ppuVar14;
    }
    else {
      *(undefined4 *)ppuVar8 = 0;
      if (*(longlong *)(param_1 + 0x148) == 0) {
        *ppuVar14 = PTR_DAT_14013bf50;
        ppuVar14[1] = PTR_DAT_14013bf58;
        ppuVar14[2] = PTR_DAT_14013bf60;
        ppuVar14[0xb] = PTR_DAT_14013bfa8;
        ppuVar14[0xc] = PTR_DAT_14013bfb0;
        *(undefined4 *)ppuVar8 = 1;
        goto LAB_1400cf8ee;
      }
      puVar16 = _malloc_base(4);
      FUN_1400c5f70((LPVOID)0x0);
      if (puVar16 == (undefined4 *)0x0) {
        FUN_1400c5f70(ppuVar14);
      }
      else {
        *puVar16 = 0;
        puVar5 = *(ushort **)(param_1 + 0x148);
        uVar17 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0xe,(longlong *)ppuVar14);
        uVar9 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0xf,
                              (longlong *)(ppuVar14 + 1));
        uVar10 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,1,puVar5,0x10,
                               (longlong *)(ppuVar14 + 2));
        uVar11 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0xe,
                               (longlong *)(ppuVar14 + 0xb));
        uVar12 = FUN_1400ce8c0((__crt_locale_pointers *)local_38,2,puVar5,0xf,
                               (longlong *)(ppuVar14 + 0xc));
        if ((int)uVar12 == 0 &&
            ((((int)uVar17 == 0 && (int)uVar9 == 0) && (int)uVar10 == 0) && (int)uVar11 == 0)) {
          pbVar13 = ppuVar14[2];
LAB_1400cf88e:
          do {
            bVar3 = *pbVar13;
            if (bVar3 == 0) goto code_r0x0001400cf894;
            if ((byte)(bVar3 - 0x30) < 10) {
              *pbVar13 = bVar3 - 0x30;
            }
            else if (bVar3 == 0x3b) {
              pbVar15 = pbVar13;
              do {
                pbVar1 = pbVar15 + 1;
                *pbVar15 = *pbVar1;
                pbVar15 = pbVar15 + 1;
              } while (*pbVar1 != 0);
              goto LAB_1400cf88e;
            }
            pbVar13 = pbVar13 + 1;
          } while( true );
        }
        __acrt_locale_free_numeric(ppuVar14);
        FUN_1400c5f70(ppuVar14);
        FUN_1400c5f70(puVar16);
        uVar17 = 0xffffffff;
      }
    }
    FUN_1400c5f70(ppuVar8);
    goto LAB_1400cf941;
  }
  ppuVar8 = (undefined **)0x0;
  ppuVar14 = &PTR_DAT_14013bf50;
LAB_1400cf8ee:
  puVar16 = (undefined4 *)0x0;
LAB_1400cf8f1:
  piVar6 = *(int **)(param_1 + 0xe8);
  if (piVar6 != (int *)0x0) {
    LOCK();
    *piVar6 = *piVar6 + -1;
    UNLOCK();
  }
  piVar6 = *(int **)(param_1 + 0xe0);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1400c5f70(*(LPVOID *)(param_1 + 0xe0));
      FUN_1400c5f70(*(LPVOID *)(param_1 + 0xf8));
    }
  }
  *(undefined4 **)(param_1 + 0xe8) = puVar16;
  uVar17 = 0;
  *(undefined ***)(param_1 + 0xe0) = ppuVar8;
  *(undefined ***)(param_1 + 0xf8) = ppuVar14;
LAB_1400cf941:
  return uVar17;
code_r0x0001400cf894:
  *(undefined4 *)ppuVar8 = 1;
  *puVar16 = 1;
  goto LAB_1400cf8f1;
}


