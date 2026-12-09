// FUN_1400c2838 @ 1400c2838  size=0x294

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

short * FUN_1400c2838(longlong param_1,int param_2,wchar_t *param_3)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  short *psVar6;
  ushort *puVar7;
  size_t sVar8;
  longlong lVar9;
  longlong lVar10;
  size_t _MaxCount;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  undefined **ppuVar14;
  undefined1 auStackY_248 [32];
  uint local_218 [4];
  ushort local_208 [136];
  short local_f8 [88];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_248;
  if (param_2 != 0) {
    if (param_3 == (wchar_t *)0x0) {
      return *(short **)((longlong)param_2 * 0x20 + 0x28 + param_1);
    }
    psVar6 = (short *)FUN_1400c2ad0(param_1,param_2,(ushort *)param_3);
    return psVar6;
  }
  bVar4 = true;
  iVar11 = 0;
  if (param_3 != (wchar_t *)0x0) {
    if (((*param_3 == L'L') && (param_3[1] == L'C')) && (param_3[2] == L'_')) {
      do {
        puVar7 = FUN_1400d00f0((ushort *)param_3,(ushort *)&DAT_1401099e0);
        if (((puVar7 == (ushort *)0x0) ||
            (_MaxCount = (longlong)puVar7 - (longlong)param_3 >> 1, _MaxCount == 0)) ||
           (*puVar7 == 0x3b)) {
          return (short *)0x0;
        }
        iVar12 = 1;
        ppuVar14 = &PTR_u_LC_COLLATE_1401098e8;
        do {
          iVar5 = wcsncmp((wchar_t *)*ppuVar14,param_3,_MaxCount);
          if (iVar5 == 0) {
            sVar8 = 0xffffffffffffffff;
            do {
              sVar8 = sVar8 + 1;
            } while (*(short *)(*ppuVar14 + sVar8 * 2) != 0);
            if (_MaxCount == sVar8) break;
          }
          iVar12 = iVar12 + 1;
          ppuVar14 = ppuVar14 + 3;
        } while ((longlong)ppuVar14 < 0x140109949);
        puVar7 = puVar7 + 1;
        lVar9 = FUN_1400d0050(puVar7,(ushort *)&DAT_1401099e8);
        if ((lVar9 == 0) && (*puVar7 != 0x3b)) {
          return (short *)0x0;
        }
        if (iVar12 < 6) {
          iVar5 = FUN_1400b9210((short *)local_208,0x83,(longlong)puVar7,lVar9);
          if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          if (0x105 < (ulonglong)(lVar9 * 2)) {
            FUN_1400ab200();
            pcVar3 = (code *)swi(3);
            psVar6 = (short *)(*pcVar3)();
            return psVar6;
          }
          local_208[lVar9] = 0;
          lVar10 = FUN_1400c2ad0(param_1,iVar12,local_208);
          if (lVar10 != 0) {
            iVar11 = iVar11 + 1;
          }
        }
      } while ((puVar7[lVar9] != 0) &&
              (param_3 = (wchar_t *)(puVar7 + lVar9 + 1), *param_3 != L'\0'));
    }
    else {
      local_218[0] = 0;
      psVar6 = FUN_1400c20bc((ushort *)param_3,(short *)local_208,0x83,local_f8,0x55,local_218);
      if (psVar6 == (short *)0x0) {
        return (short *)0x0;
      }
      iVar12 = 0;
      plVar13 = (longlong *)(param_1 + 0x28);
      do {
        if (iVar12 != 0) {
          puVar7 = local_208;
          lVar9 = *plVar13 - (longlong)puVar7;
          do {
            uVar1 = *puVar7;
            uVar2 = *(ushort *)((longlong)puVar7 + lVar9);
            if (uVar1 != uVar2) break;
            puVar7 = puVar7 + 1;
          } while (uVar2 != 0);
          if ((uVar1 == uVar2) || (lVar9 = FUN_1400c2ad0(param_1,iVar12,local_208), lVar9 != 0)) {
            iVar11 = iVar11 + 1;
          }
          else {
            bVar4 = false;
          }
        }
        iVar12 = iVar12 + 1;
        plVar13 = plVar13 + 4;
      } while (iVar12 < 6);
      if (bVar4) goto LAB_1400c29db;
    }
    if (iVar11 == 0) {
      return (short *)0x0;
    }
  }
LAB_1400c29db:
  psVar6 = FUN_1400c264c(param_1);
  return psVar6;
}


