// FUN_1400314c0 @ 1400314c0  size=0x61d

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1400314c0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],longlong *param_3)

{
  byte bVar1;
  code *pcVar2;
  ulonglong uVar3;
  byte bVar4;
  BOOL BVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  LPWSTR pWVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined8 *******pppppppuVar16;
  byte *******pppppppbVar17;
  byte *pbVar18;
  byte *******pppppppbVar19;
  undefined8 uStackY_5f0;
  undefined1 auStackY_5e8 [8];
  undefined1 auStackY_5e0 [24];
  undefined2 local_598 [2];
  DWORD local_594;
  HANDLE local_590;
  LPWSTR local_588;
  LPWSTR pWStack_580;
  LPWSTR local_578;
  HANDLE local_570;
  _PROCESS_INFORMATION local_568;
  _SECURITY_ATTRIBUTES local_550;
  _STARTUPINFOW local_538;
  byte *******local_4c8;
  undefined8 uStack_4c0;
  longlong local_4b8;
  ulonglong local_4b0;
  ulonglong local_4a8 [4];
  undefined8 *******local_488 [2];
  longlong local_478;
  ulonglong local_470;
  undefined2 local_468;
  undefined6 uStack_466;
  undefined8 local_458;
  ulonglong local_450;
  undefined8 local_448 [128];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_5e8;
  local_550.lpSecurityDescriptor = (LPVOID)0x0;
  local_550.nLength = 0x18;
  local_550._4_4_ = 0;
  local_550.bInheritHandle = 1;
  local_550._20_4_ = 0;
  local_590 = (HANDLE)0x0;
  local_570 = (HANDLE)0x0;
  BVar5 = CreatePipe(&local_590,&local_570,&local_550,0);
  if (BVar5 == 0) {
    return 0;
  }
  local_538.lpReserved = (LPWSTR)0x0;
  local_538.lpDesktop = (LPWSTR)0x0;
  local_538.lpTitle = (LPWSTR)0x0;
  local_538.dwX = 0;
  local_538.dwY = 0;
  local_538.dwXSize = 0;
  local_538.dwYSize = 0;
  local_538.dwXCountChars = 0;
  local_538.dwYCountChars = 0;
  local_538.wShowWindow = 0;
  local_538.cbReserved2 = 0;
  local_538._68_4_ = 0;
  local_538.lpReserved2 = (LPBYTE)0x0;
  local_538.hStdInput = (HANDLE)0x0;
  local_538.cb = 0x68;
  local_538._4_4_ = 0;
  local_538.dwFillAttribute = 0;
  local_538.dwFlags = 0x100;
  local_538.hStdOutput = local_570;
  local_538.hStdError = local_570;
  local_568.hProcess = (HANDLE)0x0;
  local_568.hThread = (HANDLE)0x0;
  local_568.dwProcessId = 0;
  local_568.dwThreadId = 0;
  local_4a8[0] = 0;
  local_4a8[1] = 0;
  local_4a8[2] = 0;
  local_4a8[3] = 0;
  uVar7 = FUN_1400b0ed0(param_1);
  FUN_140001c50(local_4a8,(undefined8 *)param_1,uVar7);
  puVar8 = FUN_140008270((undefined8 *)&local_468,local_4a8,(undefined1 (*) [32])&DAT_1400e9db0);
  FUN_140008270(local_488,puVar8,param_2);
  puVar14 = auStackY_5e8;
  if (local_450 < 8) {
LAB_140031627:
    local_458 = 0;
    local_450 = 7;
    local_468 = 0;
    if (local_4a8[3] < 8) {
LAB_14003168d:
      puVar15 = auStackY_5e8;
      local_4a8[2] = 0;
      local_4a8[3] = 7;
      local_4a8[0] = local_4a8[0] & 0xffffffffffff0000;
      if (local_470 < 8) {
        lVar9 = (longlong)local_488 + local_478 * 2;
        pppppppuVar16 = local_488;
      }
      else {
        lVar9 = (longlong)local_488[0] + local_478 * 2;
        pppppppuVar16 = local_488[0];
      }
      local_588 = (LPWSTR)0x0;
      pWStack_580 = (LPWSTR)0x0;
      local_578 = (LPWSTR)0x0;
      uVar7 = lVar9 - (longlong)pppppppuVar16;
      if (1 < uVar7) {
        uVar11 = (longlong)uVar7 >> 1;
        if (0x7fffffffffffffff < uVar11) goto LAB_140031acb;
        uVar3 = uVar11 * 2;
        if (uVar3 == 0) {
          local_588 = (LPWSTR)0x0;
        }
        else if (uVar3 < 0x1000) {
          local_588 = (LPWSTR)FUN_1400aa670(uVar3);
        }
        else {
          if (uVar3 + 0x27 <= uVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_1400070a0();
          }
          lVar9 = FUN_1400aa670(uVar3 + 0x27);
          if (lVar9 == 0) goto LAB_140031ab6;
          local_588 = (LPWSTR)(lVar9 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)(local_588 + -4) = lVar9;
        }
        pWVar12 = local_588 + uVar11;
        pWStack_580 = local_588;
        local_578 = pWVar12;
        FUN_1400d9b40((undefined8 *)local_588,pppppppuVar16,uVar7);
        pWStack_580 = pWVar12;
      }
      local_598[0] = 0;
      if (pWStack_580 == local_578) {
        FUN_1400021e0((longlong *)&local_588,(undefined8 *)pWStack_580,local_598);
      }
      else {
        *pWStack_580 = L'\0';
        pWStack_580 = pWStack_580 + 1;
      }
      BVar5 = CreateProcessW((LPCWSTR)0x0,local_588,(LPSECURITY_ATTRIBUTES)0x0,
                             (LPSECURITY_ATTRIBUTES)0x0,1,0x8000000,(LPVOID)0x0,(LPCWSTR)0x0,
                             &local_538,&local_568);
      CloseHandle(local_570);
      if (BVar5 == 0) {
        CloseHandle(local_590);
        uVar6 = 0;
      }
      else {
        uStack_4c0 = 0;
        local_4b8 = 0;
        local_4b0 = 0xf;
        local_4c8 = (byte *******)0x0;
        local_594 = 0;
        BVar5 = ReadFile(local_590,local_448,0x400,&local_594,(LPOVERLAPPED)0x0);
        if (BVar5 != 0) {
          bVar4 = (byte)local_598[0];
          do {
            if (local_594 == 0) break;
            uVar7 = (ulonglong)local_594;
            if (local_4b0 - local_4b8 < uVar7) {
              FUN_140002550(&local_4c8,uVar7,(ulonglong)bVar4,local_448,uVar7);
            }
            else {
              pppppppbVar19 = (byte *******)&local_4c8;
              if (0xf < local_4b0) {
                pppppppbVar19 = local_4c8;
              }
              pbVar18 = (byte *)((longlong)pppppppbVar19 + local_4b8);
              local_4b8 = local_4b8 + uVar7;
              FUN_1400d9b40((undefined8 *)pbVar18,local_448,(ulonglong)local_594);
              pbVar18[uVar7] = 0;
            }
            BVar5 = ReadFile(local_590,local_448,0x400,&local_594,(LPOVERLAPPED)0x0);
          } while (BVar5 != 0);
        }
        CloseHandle(local_590);
        WaitForSingleObject(local_568.hProcess,10000);
        CloseHandle(local_568.hProcess);
        CloseHandle(local_568.hThread);
        param_3[2] = 0;
        plVar10 = param_3;
        if (7 < (ulonglong)param_3[3]) {
          plVar10 = (longlong *)*param_3;
        }
        *(undefined2 *)plVar10 = 0;
        pppppppbVar19 = local_4c8;
        if (local_4b0 < 0x10) {
          pppppppbVar19 = (byte *******)&local_4c8;
        }
        pppppppbVar17 = (byte *******)((longlong)pppppppbVar19 + local_4b8);
        if (pppppppbVar19 != pppppppbVar17) {
          bVar4 = (byte)local_598[0];
          do {
            bVar1 = *(byte *)pppppppbVar19;
            uVar7 = param_3[2];
            if (uVar7 < (ulonglong)param_3[3]) {
              param_3[2] = uVar7 + 1;
              if ((ulonglong)param_3[3] < 8) {
                *(ushort *)((longlong)param_3 + uVar7 * 2) = (ushort)bVar1;
                *(undefined2 *)((longlong)param_3 + uVar7 * 2 + 2) = 0;
              }
              else {
                lVar9 = *param_3;
                *(ushort *)(lVar9 + uVar7 * 2) = (ushort)bVar1;
                *(undefined2 *)(lVar9 + 2 + uVar7 * 2) = 0;
              }
            }
            else {
              FUN_1400093a0(param_3,1,(ulonglong)bVar4,(ushort)bVar1);
            }
            pppppppbVar19 = (byte *******)((longlong)pppppppbVar19 + 1);
          } while (pppppppbVar19 != pppppppbVar17);
        }
        if (0xf < local_4b0) {
          if ((0xfff < local_4b0 + 1) &&
             ((byte *)0x1f < (byte *)((longlong)local_4c8 + (-8 - (longlong)local_4c8[-1])))) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(5);
            pcVar2 = (code *)swi(3);
            uVar6 = (*pcVar2)();
            return uVar6;
          }
          FUN_1400aa6c0();
        }
        uVar6 = 1;
        local_4b8 = 0;
        local_4b0 = 0xf;
        local_4c8 = (byte *******)((ulonglong)local_4c8 & 0xffffffffffffff00);
      }
      puVar13 = auStackY_5e8;
      if (local_588 != (LPWSTR)0x0) {
        if ((0xfff < (ulonglong)(((longlong)local_578 - (longlong)local_588 >> 1) * 2)) &&
           (0x1f < (ulonglong)((longlong)local_588 + (-8 - *(longlong *)(local_588 + -4)))))
        goto LAB_140031ab6;
        FUN_1400aa6c0();
        local_588 = (LPWSTR)0x0;
        pWStack_580 = (LPWSTR)0x0;
        local_578 = (LPWSTR)0x0;
      }
      if (local_470 < 8) {
        return uVar6;
      }
      if ((local_470 * 2 + 2 < 0x1000) ||
         ((ulonglong)((longlong)local_488[0] + (-8 - (longlong)local_488[0][-1])) < 0x20)) {
        FUN_1400aa6c0();
        return uVar6;
      }
    }
    else {
      if ((local_4a8[3] * 2 + 2 < 0x1000) ||
         ((local_4a8[0] - *(longlong *)(local_4a8[0] - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14003168d;
      }
LAB_140031ab6:
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar13 = auStackY_5e0;
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    puVar14 = puVar13 + 8;
  }
  else if ((local_450 * 2 + 2 < 0x1000) ||
          ((CONCAT62(uStack_466,local_468) - *(longlong *)(CONCAT62(uStack_466,local_468) + -8)) -
           8U < 0x20)) {
    FUN_1400aa6c0();
    goto LAB_140031627;
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)(5);
  puVar15 = puVar14 + 8;
LAB_140031acb:
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar15 + -8) = &UNK_140031ad0;
  FUN_140007220();
}


