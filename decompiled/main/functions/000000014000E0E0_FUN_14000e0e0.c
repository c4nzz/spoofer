// FUN_14000e0e0 @ 14000e0e0  size=0x2ab

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14000e0e0(undefined8 *param_1)

{
  ulonglong *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  LPCWSTR ******pppppppWVar5;
  undefined8 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_b8 [32];
  DWORD local_98 [2];
  undefined **local_90;
  ulonglong local_88;
  LPCWSTR ******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  ulonglong local_60 [2];
  uint local_50;
  int local_4c;
  ulonglong local_40;
  
  local_40 = DAT_14013bd80 ^ (ulonglong)auStack_b8;
  local_98[0] = 0;
  local_90 = &PTR_vftable_14013b9a8;
  if ((ulonglong)param_1[3] < 8) {
    puVar6 = param_1;
  }
  else {
    puVar6 = (undefined8 *)*param_1;
  }
  local_80 = (LPCWSTR ******)0x0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0;
  FUN_140001c50(&local_80,puVar6,param_1[2]);
  pppppppWVar5 = (LPCWSTR ******)&local_80;
  if (7 < local_68) {
    pppppppWVar5 = local_80;
  }
  local_98[0] = FUN_1400a8fa0((LPCWSTR)pppppppWVar5,local_60,3,0xffffffff);
  if (local_98[0] == 0) {
    if ((local_50 >> 10 & 1) == 0) {
LAB_14000e194:
      uVar7 = (local_50 & 0x10 | 0x20) >> 4;
    }
    else if (local_4c == -0x5ffffff4) {
      uVar7 = 4;
    }
    else {
      if (local_4c != -0x5ffffffd) goto LAB_14000e194;
      uVar7 = 10;
    }
  }
  else {
    if (local_98[0] < 0x41) {
      if (((local_98[0] != 0x40) && (local_98[0] != 2)) && (local_98[0] != 3)) {
        bVar8 = local_98[0] == 0x35;
LAB_14000e1c2:
        uVar7 = 0;
        if (!bVar8) goto LAB_14000e1cc;
      }
    }
    else if ((local_98[0] != 0x7b) && (local_98[0] != 0xa1)) {
      bVar8 = local_98[0] == 0x10b;
      goto LAB_14000e1c2;
    }
    uVar7 = 1;
  }
LAB_14000e1cc:
  local_90 = &PTR_vftable_14013b9a8;
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) goto LAB_14000e383;
    FUN_1400aa6c0();
  }
  puVar1 = param_1 + 2;
  if (uVar7 == 3) {
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    local_80 = (LPCWSTR ******)0x0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_140001c50(&local_80,param_1,*puVar1);
    local_98[0] = 0;
    local_90 = &PTR_vftable_14013b9a8;
    pppppppWVar5 = (LPCWSTR ******)&local_80;
    if (7 < local_68) {
      pppppppWVar5 = local_80;
    }
    uVar3 = FUN_1400a9350(pppppppWVar5);
    local_88 = uVar3 & 0xff;
    local_98[0] = (DWORD)(uVar3 >> 0x20);
    local_90 = &PTR_vftable_14013b9a8;
    if (local_98[0] == 0x91) {
      FUN_14000ba10(&local_80,local_98,(longlong *)&local_88);
    }
    if (local_68 < 8) {
      return;
    }
    if (local_68 * 2 + 2 < 0x1000) goto LAB_14000e35b;
    uVar3 = (longlong)local_80 + (-8 - (longlong)local_80[-1]);
  }
  else {
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    local_80 = (LPCWSTR ******)0x0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_140001c50(&local_80,param_1,*puVar1);
    pppppppWVar5 = (LPCWSTR ******)&local_80;
    if (7 < local_68) {
      pppppppWVar5 = local_80;
    }
    uVar4 = FUN_1400a9350(pppppppWVar5);
    local_98[0] = (DWORD)((ulonglong)uVar4 >> 0x20);
    local_90 = &PTR_vftable_14013b9a8;
    if (local_68 < 8) {
      return;
    }
    if (local_68 * 2 + 2 < 0x1000) goto LAB_14000e35b;
    uVar3 = (longlong)local_80 + (-8 - (longlong)local_80[-1]);
  }
  if (0x1f < uVar3) {
LAB_14000e383:
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)(5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_14000e35b:
  FUN_1400aa6c0();
  return;
}


