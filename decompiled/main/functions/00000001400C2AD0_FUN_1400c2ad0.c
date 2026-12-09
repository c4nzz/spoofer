// FUN_1400c2ad0 @ 1400c2ad0  size=0x365

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1400c2ad0(longlong param_1,int param_2,ushort *param_3)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  int *piVar5;
  BOOL BVar6;
  longlong lVar7;
  short *psVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 auStackY_368 [32];
  uint local_328;
  undefined4 local_324;
  undefined *local_320;
  undefined8 local_318;
  short local_308 [136];
  short local_1f8 [88];
  WORD local_148 [128];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_368;
  lVar17 = (longlong)param_2;
  local_328 = 0;
  lVar7 = FUN_1400c5940();
  puVar1 = (undefined8 *)(lVar7 + 0x2c8);
  psVar8 = FUN_1400c20bc(param_3,local_308,0x83,local_1f8,0x55,&local_328);
  if (psVar8 != (short *)0x0) {
    psVar8 = local_308;
    lVar18 = lVar17 * 0x20;
    lVar14 = *(longlong *)(lVar18 + 0x28 + param_1);
    lVar16 = lVar14 - (longlong)psVar8;
    do {
      sVar2 = *psVar8;
      sVar3 = *(short *)((longlong)psVar8 + lVar16);
      if (sVar2 != sVar3) break;
      psVar8 = psVar8 + 1;
    } while (sVar3 != 0);
    if (sVar2 == sVar3) {
      return lVar14;
    }
    lVar14 = -1;
    do {
      lVar16 = lVar14;
      lVar14 = lVar16 + 1;
    } while (local_308[lVar14] != 0);
    puVar9 = _malloc_base(lVar14 * 2 + 6);
    if (puVar9 != (undefined4 *)0x0) {
      local_320 = *(undefined **)(lVar18 + 0x28 + param_1);
      local_318 = *(undefined8 *)(param_1 + 0x128 + lVar17 * 8);
      local_324 = *(undefined4 *)(param_1 + 0xc);
      uVar10 = FUN_1400b9980((short *)(puVar9 + 1),lVar16 + 2,(longlong)local_308);
      if ((int)uVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined4 **)(lVar18 + 0x28 + param_1) = puVar9 + 1;
      if ((local_308[0] == 0x43) && (local_308[1] == 0)) {
        psVar8 = (short *)0x0;
      }
      else {
        psVar8 = FUN_1400c1cc8((undefined1 (*) [32])local_1f8);
      }
      *(short **)(param_1 + 0x128 + lVar17 * 8) = psVar8;
      if (param_2 == 2) {
        iVar15 = 0;
        *(uint *)(param_1 + 0xc) = local_328;
        lVar14 = 0;
        uVar10 = *(undefined8 *)(lVar7 + 0x2e8);
        do {
          if (*(int *)(param_1 + 0xc) == *(int *)(puVar1 + lVar14)) {
            if (iVar15 != 0) {
              *puVar1 = puVar1[iVar15];
              puVar1[iVar15] = uVar10;
            }
            break;
          }
          uVar4 = puVar1[lVar14];
          iVar15 = iVar15 + 1;
          puVar1[lVar14] = uVar10;
          lVar14 = lVar14 + 1;
          uVar10 = uVar4;
        } while (lVar14 < 5);
        if (iVar15 == 5) {
          BVar6 = FUN_1400cea88((__crt_locale_pointers *)0x0,1,
                                "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                                ,0x7f,local_148,*(UINT *)(param_1 + 0xc),1);
          uVar13 = 0;
          uVar12 = 0;
          if (BVar6 != 0) {
            puVar11 = local_148;
            do {
              uVar13 = uVar13 + 1;
              *puVar11 = *puVar11 & 0x1ff;
              puVar11 = puVar11 + 1;
            } while (uVar13 < 0x7f);
            iVar15 = memcmp(local_148,PTR_DAT_14013bf28,0xfe);
            uVar12 = (uint)(iVar15 == 0);
          }
          *(uint *)(lVar7 + 0x2cc) = uVar12;
          *(undefined4 *)puVar1 = *(undefined4 *)(param_1 + 0xc);
        }
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar7 + 0x2cc);
      }
      else if (param_2 == 1) {
        *(uint *)(param_1 + 0x14) = local_328;
      }
      else if (param_2 == 5) {
        *(uint *)(param_1 + 0x18) = local_328;
      }
      iVar15 = (*(code *)(&PTR_FUN_1401098e0)[lVar17 * 3])();
      if (iVar15 == 0) {
        if (local_320 != &DAT_14013c178) {
          piVar5 = *(int **)(lVar17 * 0x20 + 0x38 + param_1);
          LOCK();
          iVar15 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar15 == 1) {
            FUN_1400c5f70(*(LPVOID *)(lVar17 * 0x20 + 0x38 + param_1));
            FUN_1400c5f70(*(LPVOID *)(lVar17 * 0x20 + 0x30 + param_1));
            FUN_1400c5f70(*(LPVOID *)(param_1 + 0x128 + lVar17 * 8));
            *(undefined8 *)(lVar17 * 0x20 + 0x28 + param_1) = 0;
            *(undefined8 *)(param_1 + 0x128 + lVar17 * 8) = 0;
          }
        }
        *puVar9 = 1;
        *(undefined4 **)(lVar17 * 0x20 + 0x38 + param_1) = puVar9;
        return *(longlong *)(lVar17 * 0x20 + 0x28 + param_1);
      }
      *(undefined **)(lVar17 * 0x20 + 0x28 + param_1) = local_320;
      FUN_1400c5f70(*(LPVOID *)(param_1 + 0x128 + lVar17 * 8));
      *(undefined8 *)(param_1 + 0x128 + lVar17 * 8) = local_318;
      FUN_1400c5f70(puVar9);
      *(undefined4 *)(param_1 + 0xc) = local_324;
    }
  }
  return 0;
}


