// FUN_140047660 @ 140047660  size=0x34d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140047660(void)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined1 *puVar6;
  LSTATUS LVar7;
  BOOL BVar8;
  longlong lVar9;
  undefined1 (*lpData) [32];
  ulonglong uVar10;
  undefined1 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStackY_108 [8];
  undefined1 auStackY_100 [24];
  DWORD local_d8 [2];
  HKEY local_d0;
  ULONGLONG local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  undefined1 (*local_b0) [32];
  undefined1 *puStack_a8;
  undefined1 *local_a0;
  _MEMORYSTATUSEX local_98;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_108;
  if (DAT_14014a258 != DAT_14014a260) {
    DAT_14014a260 = DAT_14014a258;
  }
  DAT_14014a2f0 = 0;
  local_d0 = (HKEY)0x0;
  LVar7 = RegOpenKeyExA((HKEY)0xffffffff80000002,
                        "HARDWARE\\RESOURCEMAP\\System Resources\\Physical Memory",0,0x20019,
                        &local_d0);
  if ((LVar7 != 0) || (local_d0 == (HKEY)0x0)) goto LAB_14004788f;
  local_d8[1] = 0;
  local_d8[0] = 0;
  RegQueryValueExA(local_d0,".Translated",(LPDWORD)0x0,local_d8 + 1,(LPBYTE)0x0,local_d8);
  puVar11 = auStackY_108;
  uVar10 = (ulonglong)local_d8[0];
  uVar13 = (ulonglong)local_d8[0];
  local_b0 = (undefined1 (*) [32])0x0;
  puStack_a8 = (undefined1 *)0x0;
  local_a0 = (undefined1 *)0x0;
  if (local_d8[0] == 0) {
    lpData = (undefined1 (*) [32])0x0;
LAB_140047791:
    puVar6 = puStack_a8;
    if ((0x17 < local_d8[0]) &&
       (LVar7 = RegQueryValueExA(local_d0,".Translated",(LPDWORD)0x0,local_d8 + 1,(LPBYTE)lpData,
                                 local_d8), LVar7 == 0)) {
      uVar1 = *(uint *)(*lpData + 0x10);
      uVar12 = 0;
      if (uVar1 != 0) {
        uVar10 = 0x14;
        do {
          puVar4 = DAT_14014a260;
          if ((ulonglong)((longlong)puVar6 - (longlong)lpData) < uVar10 + 0x14) break;
          if (((*lpData)[uVar10] == '\x03') && (*(longlong *)(*lpData + uVar10 + 0xc) != 0)) {
            uVar2 = *(ulonglong *)(*lpData + uVar10 + 4);
            uVar13 = *(longlong *)(*lpData + uVar10 + 0xc) + uVar2;
            if (uVar2 < uVar13) {
              local_b8 = uVar13 - 1;
              local_c0 = uVar2;
              if (DAT_14014a260 == DAT_14014a268) {
                FUN_140046cc0((longlong *)&DAT_14014a258,DAT_14014a260,&local_c0);
              }
              else {
                *DAT_14014a260 = uVar2;
                puVar4[1] = local_b8;
                DAT_14014a260 = DAT_14014a260 + 2;
              }
            }
          }
          uVar12 = uVar12 + 1;
          uVar10 = uVar10 + 0x14;
        } while (uVar12 < uVar1);
      }
    }
    RegCloseKey(local_d0);
    if (lpData == (undefined1 (*) [32])0x0) {
LAB_14004788f:
      local_c8 = 0;
      uVar10 = 0;
      BVar8 = GetPhysicallyInstalledSystemMemory(&local_c8);
      if (((BVar8 != 0) && (local_c8 != 0)) && (local_c8 << 10 != 0)) {
        uVar10 = local_c8 << 10;
      }
      local_98.ullTotalPhys = 0;
      local_98.ullAvailPhys = 0;
      local_98.ullTotalPageFile = 0;
      local_98.ullAvailPageFile = 0;
      local_98.ullTotalVirtual = 0;
      local_98.ullAvailVirtual = 0;
      local_98.ullAvailExtendedVirtual = 0;
      local_98.dwLength = 0x40;
      local_98.dwMemoryLoad = 0;
      BVar8 = GlobalMemoryStatusEx(&local_98);
      puVar5 = DAT_14014a260;
      puVar4 = DAT_14014a258;
      if ((BVar8 != 0) && (uVar10 < local_98.ullTotalPhys)) {
        uVar10 = local_98.ullTotalPhys;
      }
      for (; puVar4 != DAT_14014a260; puVar4 = puVar4 + 2) {
        if (uVar10 < puVar4[1] + 1) {
          uVar10 = puVar4[1] + 1;
        }
      }
      uVar10 = uVar10 + 0x13fffffff & 0xffffffffc0000000;
      DAT_14014a2f0 = 0x480000000;
      if (0x47fffffff < uVar10) {
        DAT_14014a2f0 = uVar10;
      }
      local_c0 = 0x100000000;
      local_b8 = DAT_14014a2f0 - 1;
      if (DAT_14014a260 == DAT_14014a268) {
        FUN_140046cc0((longlong *)&DAT_14014a258,DAT_14014a260,&local_c0);
      }
      else {
        *DAT_14014a260 = 0x100000000;
        puVar5[1] = local_b8;
        DAT_14014a260 = DAT_14014a260 + 2;
      }
      return;
    }
    if (((ulonglong)((longlong)puVar6 - (longlong)lpData) < 0x1000) ||
       ((ulonglong)((longlong)lpData + (-8 - *(longlong *)(lpData[-1] + 0x18))) < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14004788f;
    }
  }
  else {
    if (uVar10 < 0x1000) {
      lpData = (undefined1 (*) [32])FUN_1400aa670(uVar13);
LAB_140047768:
      local_b0 = lpData;
      local_a0 = *lpData + uVar13;
      FUN_1400da1f0(lpData,0,uVar13);
      puStack_a8 = *lpData + uVar13;
      goto LAB_140047791;
    }
    if (uVar10 + 0x27 <= uVar10) goto LAB_1400479a8;
    lVar9 = FUN_1400aa670(uVar10 + 0x27);
    if (lVar9 != 0) {
      lpData = (undefined1 (*) [32])(lVar9 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(lpData[-1] + 0x18) = lVar9;
      goto LAB_140047768;
    }
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  puVar11 = auStackY_100;
LAB_1400479a8:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar11 + -8) = &UNK_1400479ad;
  FUN_1400070a0();
}


