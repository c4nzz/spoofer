// FUN_14002e440 @ 14002e440  size=0x3ca

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_14002e440(undefined8 *param_1,LPCWSTR param_2)

{
  undefined1 (*pauVar1) [32];
  byte *******pppppppbVar2;
  code *pcVar3;
  DWORD nNumberOfBytesToRead;
  BOOL BVar4;
  HANDLE hFile;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte *******pppppppbVar12;
  undefined1 auStackY_d8 [8];
  undefined1 auStackY_d0 [24];
  byte local_98;
  undefined8 *local_90;
  byte *******local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_d8;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    param_2 = *(LPCWSTR *)param_2;
  }
  local_90 = param_1;
  hFile = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffffffffffff) {
LAB_14002e7b2:
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined2 *)param_1 = 0;
    param_1[3] = 7;
    param_1[2] = 0;
    return param_1;
  }
  nNumberOfBytesToRead = GetFileSize(hFile,(LPDWORD)0x0);
  if (0x800000 < nNumberOfBytesToRead) {
    CloseHandle(hFile);
    goto LAB_14002e7b2;
  }
  FUN_140002ed0((undefined1 (*) [32])local_88,(ulonglong)nNumberOfBytesToRead,0);
  local_90 = (undefined8 *)((ulonglong)local_90 & 0xffffffff00000000);
  pppppppbVar12 = (byte *******)local_88;
  if (0xf < local_70) {
    pppppppbVar12 = local_88[0];
  }
  BVar4 = ReadFile(hFile,pppppppbVar12,nNumberOfBytesToRead,(LPDWORD)&local_90,(LPOVERLAPPED)0x0);
  CloseHandle(hFile);
  uVar11 = local_78;
  if (BVar4 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 7;
    *(undefined2 *)param_1 = 0;
    if (local_70 < 0x10) {
      return param_1;
    }
    if (local_70 + 1 < 0x1000) {
      FUN_1400aa6c0();
      return param_1;
    }
    if ((byte *)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])) < (byte *)0x20) {
      FUN_1400aa6c0();
      return param_1;
    }
  }
  else {
    uVar6 = (ulonglong)local_90 & 0xffffffff;
    if (local_78 < uVar6) {
      uVar10 = uVar6 - local_78;
      if (local_70 - local_78 < uVar10) {
        FUN_14002a8c0(local_88,uVar10,(ulonglong)local_98,uVar10,0);
      }
      else {
        pppppppbVar12 = (byte *******)local_88;
        if (0xf < local_70) {
          pppppppbVar12 = local_88[0];
        }
        pauVar1 = (undefined1 (*) [32])((longlong)pppppppbVar12 + local_78);
        local_78 = uVar6;
        FUN_1400da1f0(pauVar1,0,uVar10);
        *(byte *)((longlong)pppppppbVar12 + uVar11 + uVar10) = 0;
      }
    }
    else {
      local_78 = uVar6;
      pppppppbVar12 = (byte *******)local_88;
      if (0xf < local_70) {
        pppppppbVar12 = local_88[0];
      }
      *(byte *)((longlong)pppppppbVar12 + uVar6) = 0;
    }
    puVar8 = auStackY_d8;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 7;
    local_68 = (undefined8 *)0x0;
    if (7 < local_78) {
      if (0x7ffffffffffffffe < local_78) goto LAB_14002e7f9;
      uVar11 = local_78 | 7;
      puVar9 = auStackY_d8;
      if (0x7ffffffffffffffe < uVar11) {
LAB_14002e806:
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar9 + -8) = &UNK_14002e80b;
        FUN_1400070a0();
      }
      if (uVar11 < 10) {
        uVar11 = 10;
      }
      puVar9 = auStackY_d8;
      if (0x7fffffffffffffff < uVar11 + 1) goto LAB_14002e806;
      uVar6 = uVar11 * 2 + 2;
      if (uVar6 == 0) {
        local_68 = (undefined8 *)0x0;
      }
      else if (uVar6 < 0x1000) {
        local_68 = (undefined8 *)FUN_1400aa670(uVar6);
      }
      else {
        uVar10 = uVar11 * 2 + 0x29;
        puVar9 = auStackY_d8;
        if (uVar10 <= uVar6) goto LAB_14002e806;
        lVar5 = FUN_1400aa670(uVar10);
        if (lVar5 == 0) {
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(5);
          puVar9 = auStackY_d0;
          goto LAB_14002e806;
        }
        local_68 = (undefined8 *)(lVar5 + 0x27U & 0xffffffffffffffe0);
        local_68[-1] = lVar5;
      }
      uStack_50 = uVar11;
      *(undefined2 *)local_68 = 0;
      local_58 = 0;
    }
    local_58 = 0;
    pppppppbVar12 = local_88[0];
    if (local_70 < 0x10) {
      pppppppbVar12 = (byte *******)local_88;
    }
    pppppppbVar2 = (byte *******)((longlong)pppppppbVar12 + local_78);
    if (pppppppbVar12 != pppppppbVar2) {
      do {
        uVar11 = local_58;
        if (local_58 < uStack_50) {
          local_58 = local_58 + 1;
          puVar7 = &local_68;
          if (7 < uStack_50) {
            puVar7 = local_68;
          }
          *(ushort *)((longlong)puVar7 + uVar11 * 2) = (ushort)*(byte *)pppppppbVar12;
          *(undefined2 *)((longlong)puVar7 + uVar11 * 2 + 2) = 0;
        }
        else {
          FUN_1400093a0(&local_68,1,(ulonglong)local_98,(ushort)*(byte *)pppppppbVar12);
        }
        pppppppbVar12 = (byte *******)((longlong)pppppppbVar12 + 1);
      } while (pppppppbVar12 != pppppppbVar2);
    }
    *(undefined4 *)param_1 = (undefined4)local_68;
    *(undefined4 *)((longlong)param_1 + 4) = local_68._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_60;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_60._4_4_;
    param_1[2] = local_58;
    param_1[3] = uStack_50;
    if (local_70 < 0x10) {
      return param_1;
    }
    if (local_70 + 1 < 0x1000) {
      FUN_1400aa6c0();
      return param_1;
    }
    if ((byte *)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])) < (byte *)0x20) {
      FUN_1400aa6c0();
      return param_1;
    }
  }
  pcVar3 = (code *)swi(0x29);
  (*pcVar3)(5);
  puVar8 = auStackY_d0;
LAB_14002e7f9:
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar8 + -8) = 0x14002e7fe;
  FUN_140007200();
}


