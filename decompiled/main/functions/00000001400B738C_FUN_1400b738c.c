// FUN_1400b738c @ 1400b738c  size=0x251

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400b738c(ulonglong param_1,undefined1 *param_2,ulonglong param_3,longlong param_4,
                       undefined4 *param_5,undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auStackY_548 [32];
  undefined1 *local_518;
  ulonglong local_510;
  ulonglong local_508;
  undefined1 local_500;
  undefined4 local_4ff;
  undefined2 local_4fb;
  undefined1 local_4f9;
  longlong local_4f8 [2];
  undefined1 local_4e8;
  undefined4 local_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  char local_4d0;
  undefined4 local_4cc;
  char local_4c8;
  undefined4 local_4c4;
  char local_4c0;
  ulonglong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined1 local_494;
  undefined8 local_490;
  undefined4 local_488;
  undefined2 local_480;
  undefined4 local_470;
  undefined1 local_46c;
  undefined8 local_68;
  LPVOID pvStack_60;
  undefined1 **local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_548;
  local_4f8[0] = 0;
  local_4e8 = 0;
  local_4d0 = '\0';
  local_4c8 = '\0';
  local_4c0 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    if (DAT_14014cbac == 0) {
      local_4e0 = PTR_PTR_14013c168._0_4_;
      uStack_4dc = PTR_PTR_14013c168._4_4_;
      uStack_4d8 = PTR_DAT_14013c170._0_4_;
      uStack_4d4 = PTR_DAT_14013c170._4_4_;
      goto LAB_1400b73fb;
    }
  }
  else {
    local_4e0 = *param_5;
    uStack_4dc = param_5[1];
    uStack_4d8 = param_5[2];
    uStack_4d4 = param_5[3];
LAB_1400b73fb:
    local_4d0 = '\x01';
  }
  if ((param_4 == 0) || ((param_3 != 0 && (param_2 == (undefined1 *)0x0)))) {
    local_4c8 = '\x01';
    local_4cc = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,local_4f8);
  }
  else {
    local_4ff = 0;
    local_4fb = 0;
    local_4f9 = 0;
    local_508 = 0;
    if (((param_1 & 2) != 0) || (local_500 = 0, param_2 == (undefined1 *)0x0)) {
      local_500 = 1;
    }
    local_4b0 = local_4f8;
    local_498 = 0;
    local_58 = &local_518;
    local_494 = 0;
    local_4a0 = param_6;
    local_490 = 0;
    local_488 = 0;
    local_480 = 0;
    local_470 = 0;
    local_46c = 0;
    local_68 = 0;
    pvStack_60 = (LPVOID)0x0;
    local_50 = 0;
    local_518 = param_2;
    local_510 = param_3;
    local_4b8 = param_1;
    local_4a8 = param_4;
    iVar2 = FUN_1400b4b8c(&local_4b8);
    uVar4 = (ulonglong)iVar2;
    if (param_2 == (undefined1 *)0x0) {
LAB_1400b756e:
      FUN_1400c5f70(pvStack_60);
      goto LAB_1400b757a;
    }
    if ((param_1 & 1) == 0) {
      if ((param_1 & 2) != 0) {
        if (param_3 != 0) {
          if (iVar2 < 0) {
            *param_2 = 0;
          }
          else {
            if (local_508 != param_3) goto LAB_1400b756a;
            param_2[param_3 - 1] = 0;
          }
        }
        goto LAB_1400b756e;
      }
      if (param_3 != 0) {
        if (local_508 == param_3) {
          param_2[param_3 - 1] = 0;
          FUN_1400c5f70(pvStack_60);
          uVar4 = 0xfffffffe;
          goto LAB_1400b757a;
        }
        goto LAB_1400b756a;
      }
    }
    else if ((param_3 != 0) || (iVar2 == 0)) {
      if (local_508 != param_3) {
LAB_1400b756a:
        param_2[local_508] = 0;
        goto LAB_1400b756e;
      }
      if ((iVar2 < 0) || (uVar4 <= param_3)) goto LAB_1400b756e;
    }
    FUN_1400c5f70(pvStack_60);
  }
  uVar4 = 0xffffffff;
LAB_1400b757a:
  uVar1 = local_4cc;
  if (local_4d0 == '\x02') {
    *(uint *)(local_4f8[0] + 0x3a8) = *(uint *)(local_4f8[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_4c8 != '\0') {
    lVar3 = FUN_1400b20b0(local_4f8);
    *(undefined4 *)(lVar3 + 0x20) = uVar1;
  }
  if (local_4c0 != '\0') {
    lVar3 = FUN_1400b20b0(local_4f8);
    *(undefined4 *)(lVar3 + 0x24) = local_4c4;
  }
  return uVar4 & 0xffffffff;
}


