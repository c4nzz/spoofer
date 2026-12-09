// FUN_1400d6a20 @ 1400d6a20  size=0x2b7

BOOL FUN_1400d6a20(LPCSTR param_1,LPCSTR param_2,LPSECURITY_ATTRIBUTES param_3,
                  LPSECURITY_ATTRIBUTES param_4,BOOL param_5,DWORD param_6,LPVOID param_7,
                  LPCSTR param_8,LPSTARTUPINFOW param_9,LPPROCESS_INFORMATION param_10)

{
  uint uVar1;
  BOOL BVar2;
  INT_PTR IVar3;
  UINT UVar4;
  LPCWSTR lpCurrentDirectory;
  UINT UVar5;
  undefined1 local_e8 [8];
  longlong local_e0;
  longlong local_d8;
  char local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  LPCWSTR local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char local_98;
  undefined8 local_90;
  undefined8 local_88;
  LPWSTR local_80;
  undefined8 local_78;
  undefined8 local_70;
  char local_68;
  undefined8 local_60;
  undefined8 local_58;
  LPCWSTR local_50;
  undefined8 local_48;
  undefined8 local_40;
  char local_38;
  
  local_60 = 0;
  local_58 = 0;
  local_50 = (LPCWSTR)0x0;
  local_48 = 0;
  lpCurrentDirectory = (LPCWSTR)0x0;
  local_40 = 0;
  local_38 = '\0';
  local_90 = 0;
  local_88 = 0;
  local_80 = (LPWSTR)0x0;
  local_78 = 0;
  local_70 = 0;
  local_68 = '\0';
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (LPCWSTR)0x0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = '\0';
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_e0,(__crt_locale_pointers *)0x0);
  UVar4 = 0xfde9;
  if (*(int *)(local_d8 + 0xc) == 0xfde9) {
    if (local_c8 != '\0') {
      *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
    }
    UVar5 = 0xfde9;
  }
  else {
    IVar3 = FUN_1400c62dc();
    if ((int)IVar3 == 0) {
      if (local_c8 != '\0') {
        *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
      }
      UVar5 = 1;
    }
    else {
      if (local_c8 != '\0') {
        *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
      }
      UVar5 = 0;
    }
  }
  uVar1 = FUN_1400c3a88(param_1,(longlong)&local_60,local_e8,UVar5);
  if (uVar1 == 0) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_e0,(__crt_locale_pointers *)0x0);
    if (*(int *)(local_d8 + 0xc) == 0xfde9) {
      if (local_c8 != '\0') {
        *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
      }
      UVar5 = 0xfde9;
    }
    else {
      IVar3 = FUN_1400c62dc();
      if ((int)IVar3 == 0) {
        if (local_c8 != '\0') {
          *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
        }
        UVar5 = 1;
      }
      else {
        if (local_c8 != '\0') {
          *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
        }
        UVar5 = 0;
      }
    }
    uVar1 = FUN_1400c3a88(param_2,(longlong)&local_90,local_e8,UVar5);
    if (uVar1 == 0) {
      if (param_8 != (LPCSTR)0x0) {
        _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_e0,(__crt_locale_pointers *)0x0);
        if (*(int *)(local_d8 + 0xc) == 0xfde9) {
          if (local_c8 != '\0') {
            *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
          }
        }
        else {
          IVar3 = FUN_1400c62dc();
          if ((int)IVar3 == 0) {
            if (local_c8 != '\0') {
              *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
            }
            UVar4 = 1;
          }
          else {
            if (local_c8 != '\0') {
              *(uint *)(local_e0 + 0x3a8) = *(uint *)(local_e0 + 0x3a8) & 0xfffffffd;
            }
            UVar4 = 0;
          }
        }
        uVar1 = FUN_1400c3a88(param_8,(longlong)&local_c0,local_e8,UVar4);
        lpCurrentDirectory = local_b0;
        if (uVar1 != 0) goto LAB_1400d6c85;
      }
      BVar2 = CreateProcessW(local_50,local_80,param_3,param_4,param_5,param_6,param_7,
                             lpCurrentDirectory,param_9,param_10);
      goto LAB_1400d6c88;
    }
  }
LAB_1400d6c85:
  BVar2 = 0;
LAB_1400d6c88:
  if (local_98 != '\0') {
    FUN_1400c5f70(lpCurrentDirectory);
  }
  if (local_68 != '\0') {
    FUN_1400c5f70(local_80);
  }
  if (local_38 != '\0') {
    FUN_1400c5f70(local_50);
  }
  return BVar2;
}


