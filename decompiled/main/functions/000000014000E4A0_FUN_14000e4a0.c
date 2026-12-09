// FUN_14000e4a0 @ 14000e4a0  size=0x251

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_14000e4a0(longlong *param_1,HKEY param_2,LPCWSTR param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  LSTATUS LVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  DWORD dwIndex;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined1 auStackY_2a8 [8];
  undefined1 auStackY_2a0 [24];
  DWORD local_268 [2];
  HKEY local_260;
  undefined4 local_258;
  longlong *local_250;
  WCHAR local_248 [256];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_2a8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_258 = 1;
  local_260 = (HKEY)0x0;
  if (7 < *(ulonglong *)(param_3 + 0xc)) {
    param_3 = *(LPCWSTR *)param_3;
  }
  local_250 = param_1;
  LVar5 = RegOpenKeyExW(param_2,param_3,0,0x108,&local_260);
  if (LVar5 == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_248,0,0x200);
    local_268[0] = 0x100;
    LVar5 = RegEnumKeyExW(local_260,0,local_248,local_268,(LPDWORD)0x0,(LPWSTR)0x0,(LPDWORD)0x0,
                          (PFILETIME)0x0);
    puVar8 = auStackY_2a8;
    if (LVar5 == 0) {
      dwIndex = 0;
      do {
        puVar3 = (undefined8 *)param_1[1];
        if (puVar3 == (undefined8 *)param_1[2]) {
          FUN_140008720(param_1,puVar3,(undefined8 *)local_248,local_268);
        }
        else {
          uVar10 = (ulonglong)local_268[0];
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          if (uVar10 < 8) {
            puVar3[2] = uVar10;
            puVar3[3] = 7;
            FUN_1400d9b40(puVar3,(undefined8 *)local_248,uVar10 * 2);
            *(undefined2 *)((longlong)puVar3 + uVar10 * 2) = 0;
            param_1[1] = param_1[1] + 0x20;
          }
          else {
            uVar7 = uVar10 | 7;
            if (uVar7 < 10) {
              uVar7 = 10;
            }
            uVar1 = uVar7 * 2 + 2;
            if (uVar1 < 0x1000) {
              puVar9 = (undefined8 *)FUN_1400aa670(uVar1);
            }
            else {
              uVar2 = uVar7 * 2 + 0x29;
              if (uVar2 <= uVar1) {
LAB_14000e6ec:
                    /* WARNING: Subroutine does not return */
                *(undefined **)(puVar8 + -8) = &UNK_14000e6f1;
                FUN_1400070a0();
              }
              lVar6 = FUN_1400aa670(uVar2);
              if (lVar6 == 0) {
                pcVar4 = (code *)swi(0x29);
                (*pcVar4)(5);
                puVar8 = auStackY_2a0;
                goto LAB_14000e6ec;
              }
              puVar9 = (undefined8 *)(lVar6 + 0x27U & 0xffffffffffffffe0);
              puVar9[-1] = lVar6;
            }
            *puVar3 = puVar9;
            puVar3[2] = uVar10;
            puVar3[3] = uVar7;
            FUN_1400d9b40(puVar9,(undefined8 *)local_248,uVar10 * 2);
            *(undefined2 *)((longlong)puVar9 + uVar10 * 2) = 0;
            param_1[1] = param_1[1] + 0x20;
          }
        }
        dwIndex = dwIndex + 1;
        local_268[0] = 0x100;
        LVar5 = RegEnumKeyExW(local_260,dwIndex,local_248,local_268,(LPDWORD)0x0,(LPWSTR)0x0,
                              (LPDWORD)0x0,(PFILETIME)0x0);
      } while (LVar5 == 0);
    }
    RegCloseKey(local_260);
  }
  return param_1;
}


