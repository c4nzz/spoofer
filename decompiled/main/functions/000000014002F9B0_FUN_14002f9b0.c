// FUN_14002f9b0 @ 14002f9b0  size=0x2ed

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong * FUN_14002f9b0(ulonglong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  ushort *puVar5;
  undefined1 (*pauVar6) [16];
  ulonglong uVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [16];
  undefined1 *puVar10;
  undefined1 auStackY_3a8 [8];
  undefined1 auStackY_3a0 [24];
  byte local_368;
  char local_358 [256];
  undefined1 (*local_258) [16];
  undefined8 uStack_250;
  ulonglong local_248;
  ulonglong local_240;
  WCHAR local_238 [264];
  ulonglong local_28;
  
  local_28 = DAT_14013bd80 ^ (ulonglong)auStackY_3a8;
  FUN_1400da1f0((undefined1 (*) [32])local_238,0,0x208);
  GetModuleFileNameW((HMODULE)0x0,local_238,0x104);
  local_258 = (undefined1 (*) [16])0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  uVar3 = FUN_1400b0ed0((undefined1 (*) [32])local_238);
  FUN_140001c50(&local_258,(undefined8 *)local_238,uVar3);
  pauVar6 = (undefined1 (*) [16])&local_258;
  if (7 < local_240) {
    pauVar6 = local_258;
  }
  if (local_248 != 0) {
    lVar1 = local_248 - 1;
    lVar8 = -1;
    if (lVar1 != -1) {
      lVar8 = lVar1;
    }
    uVar3 = 2;
    if (lVar1 != -1) {
      uVar3 = local_248 + 2;
    }
    if (0xf < uVar3) {
      uVar3 = 0;
      if (lVar1 != -1) {
        uVar3 = local_248;
      }
      uVar3 = thunk_FUN_1400a7350(pauVar6,uVar3,(undefined1 (*) [16])&DAT_1400e48a0,2);
      goto LAB_14002fb49;
    }
    FUN_1400da1f0((undefined1 (*) [32])local_358,0,0x100);
    puVar5 = &DAT_1400e48a0;
    do {
      if (0xff < *puVar5) {
        pauVar9 = (undefined1 (*) [16])(*pauVar6 + lVar8 * 2);
        puVar4 = FUN_140031250((undefined1 (*) [32])&DAT_1400e48a0,*(short *)*pauVar9,2);
        if (puVar4 == (undefined1 *)0x0) goto LAB_14002fb20;
        goto LAB_14002fb43;
      }
      local_358[(ulonglong)*puVar5 & 0xff] = '\x01';
      puVar5 = puVar5 + 1;
    } while (puVar5 != (ushort *)&DAT_1400e48a4);
    pauVar9 = (undefined1 (*) [16])(*pauVar6 + lVar8 * 2);
    while( true ) {
      if ((*(ushort *)*pauVar9 < 0x100) && (local_358[*(ushort *)*pauVar9] != '\0'))
      goto LAB_14002fb43;
      if (pauVar9 == pauVar6) break;
      pauVar9 = (undefined1 (*) [16])(pauVar9[-1] + 0xe);
    }
  }
  goto LAB_14002fbcd;
  while( true ) {
    pauVar9 = (undefined1 (*) [16])(pauVar9[-1] + 0xe);
    puVar4 = FUN_140031250((undefined1 (*) [32])&DAT_1400e48a0,*(short *)*pauVar9,2);
    if (puVar4 != (undefined1 *)0x0) break;
LAB_14002fb20:
    if (pauVar9 == pauVar6) goto LAB_14002fbcd;
  }
LAB_14002fb43:
  uVar3 = (longlong)pauVar9 - (longlong)pauVar6 >> 1;
LAB_14002fb49:
  if (uVar3 != 0xffffffffffffffff) {
    if (local_248 < uVar3) {
      uVar7 = uVar3 - local_248;
      if (local_240 - local_248 < uVar7) {
        FUN_14002aa60(&local_258,uVar7,(ulonglong)local_368,uVar7,0);
      }
      else {
        pauVar6 = (undefined1 (*) [16])&local_258;
        if (7 < local_240) {
          pauVar6 = local_258;
        }
        lVar1 = local_248 * 2;
        local_248 = uVar3;
        if (uVar7 != 0) {
          FUN_1400da1f0((undefined1 (*) [32])((longlong)*pauVar6 + lVar1),0,uVar7 * 2);
        }
        *(undefined2 *)((longlong)*pauVar6 + uVar3 * 2) = 0;
      }
    }
    else {
      pauVar6 = (undefined1 (*) [16])&local_258;
      if (7 < local_240) {
        pauVar6 = local_258;
      }
      local_248 = uVar3;
      *(undefined2 *)((longlong)*pauVar6 + uVar3 * 2) = 0;
    }
  }
LAB_14002fbcd:
  puVar10 = auStackY_3a8;
  if (0x7ffffffffffffffe - local_248 < 0x11) {
LAB_14002fc98:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar10 + -8) = &UNK_14002fc9d;
    FUN_140007200();
  }
  pauVar6 = (undefined1 (*) [16])&local_258;
  if (7 < local_240) {
    pauVar6 = local_258;
  }
  FUN_140009bc0(param_1,(ulonglong)local_368,&local_258,(undefined8 *)pauVar6,local_248,
                (undefined8 *)L"\\rob_run_path.txt",0x11);
  if (7 < local_240) {
    if ((0xfff < local_240 * 2 + 2) &&
       (0x1f < (ulonglong)
               ((longlong)local_258 +
               (-8 - (longlong)*(undefined1 (**) [16])((longlong)local_258[-1] + 8))))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar10 = auStackY_3a0;
      goto LAB_14002fc98;
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


