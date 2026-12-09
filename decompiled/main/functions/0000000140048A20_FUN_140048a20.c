// FUN_140048a20 @ 140048a20  size=0x328

undefined8 FUN_140048a20(void)

{
  LSTATUS LVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint local_res8 [2];
  undefined *local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  HKEY local_68;
  HKEY local_60;
  undefined *local_58 [3];
  
  local_58[0] = &DAT_14013bbd0;
  uVar2 = FUN_1400a6b10((uint *)&DAT_14013bbd0);
  if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bc1c == 0x7fffffff) {
    DAT_14013bc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  if (DAT_14014a2f8 == (undefined *)0x0) {
    if (DAT_14014a250 - 1U < 0xfffffffffffffffe) {
      FUN_140047660();
      local_res10 = (undefined *)FUN_140048db0();
      if (((local_res10 == (undefined *)0x0) &&
          (local_res10 = (undefined *)FUN_140048500(), local_res10 == (undefined *)0x0)) &&
         (local_res10 = (undefined *)FUN_140047d90(), local_res10 == (undefined *)0x0)) {
        FUN_140001840(&DAT_14013bc20,
                      (undefined8 *)"no cached, low-stub, or reverse-walk CR3 passed validation",
                      0x3a);
        uVar2 = 0xc0000225;
      }
      else {
        uVar3 = FUN_140049610(0xc0000082);
        if (uVar3 != 0) {
          uVar2 = 0;
          uVar9 = 0;
          local_res18 = uVar3 & 0xffffffffffe00000;
          do {
            uVar3 = local_res18 + uVar9 * -0x200000;
            local_res8[0] = local_res8[0] & 0xffff0000;
            puVar10 = local_res8;
            uVar6 = 2;
            local_res20 = uVar3;
            do {
              uVar7 = 0x1000 - (ulonglong)((uint)uVar3 & 0xfff);
              if (uVar6 < uVar7) {
                uVar7 = uVar6;
              }
              uVar4 = FUN_140049b20((ulonglong)local_res10,uVar3);
              if ((uVar4 == 0) ||
                 (uVar5 = FUN_1400496d0(uVar4,(undefined8 *)puVar10,uVar7), (char)uVar5 == '\0'))
              goto LAB_140048b70;
              uVar3 = uVar3 + uVar7;
              puVar10 = (uint *)((longlong)puVar10 + uVar7);
              uVar6 = uVar6 - uVar7;
            } while (uVar6 != 0);
            if ((short)local_res8[0] == 0x5a4d) {
              if (local_res20 != 0) {
                DAT_14014a2f8 = local_res10;
                local_58[0] = local_res10;
                local_68 = (HKEY)0x0;
                LVar1 = RegCreateKeyExA((HKEY)0xffffffff80000001,"Software\\HexRDm",0,(LPSTR)0x0,0,
                                        0x20006,(LPSECURITY_ATTRIBUTES)0x0,&local_68,(LPDWORD)0x0);
                if ((LVar1 == 0) && (local_68 != (HKEY)0x0)) {
                  local_res8[0] = 0;
                  local_60 = (HKEY)0x0;
                  LVar1 = RegOpenKeyExA((HKEY)0xffffffff80000002,
                                        "SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\PrefetchParameters"
                                        ,0,0x20019,&local_60);
                  if ((LVar1 == 0) && (local_60 != (HKEY)0x0)) {
                    local_res18 = local_res18 & 0xffffffff00000000;
                    local_res10 = (undefined *)CONCAT44(local_res10._4_4_,4);
                    RegQueryValueExA(local_60,"BootId",(LPDWORD)0x0,(LPDWORD)&local_res18,
                                     (LPBYTE)local_res8,(LPDWORD)&local_res10);
                    RegCloseKey(local_60);
                  }
                  local_res20 = CONCAT44(local_res20._4_4_,local_res8[0]);
                  RegSetValueExA(local_68,"BootId",0,4,(BYTE *)&local_res20,4);
                  RegSetValueExA(local_68,"SysDtb",0,0xb,(BYTE *)local_58,8);
                  RegCloseKey(local_68);
                }
                goto LAB_140048d10;
              }
              break;
            }
LAB_140048b70:
            uVar8 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar8;
          } while (uVar8 < 0x80);
        }
        FUN_140001840(&DAT_14013bc20,
                      (undefined8 *)"the validated CR3 does not map an MZ kernel near LSTAR",0x36);
        uVar2 = 0xc000007b;
      }
    }
    else {
      FUN_140001840(&DAT_14013bc20,(undefined8 *)"ATSZIO device is not open",0x19);
      uVar2 = 0xc000009d;
    }
  }
  else {
    uVar2 = 0;
  }
LAB_140048d10:
  FUN_1400a6ba0(0x14013bbd0);
  return uVar2;
}


