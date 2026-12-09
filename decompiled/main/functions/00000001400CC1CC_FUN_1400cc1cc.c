// FUN_1400cc1cc @ 1400cc1cc  size=0xef

undefined4 FUN_1400cc1cc(LPCSTR param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  INT_PTR IVar3;
  UINT UVar4;
  undefined1 local_res8 [8];
  longlong local_58;
  longlong local_50;
  char local_40;
  undefined8 local_38;
  undefined8 local_30;
  LPCWSTR local_28;
  undefined8 local_20;
  undefined8 local_18;
  char local_10;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar1 = FUN_1400cc10c((LPCWSTR)0x0,param_2);
  }
  else {
    local_38 = 0;
    local_30 = 0;
    local_28 = (LPCWSTR)0x0;
    local_20 = 0;
    local_18 = 0;
    local_10 = '\0';
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_58,(__crt_locale_pointers *)0x0);
    UVar4 = 0xfde9;
    if (*(int *)(local_50 + 0xc) == 0xfde9) {
      if (local_40 != '\0') {
        *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
      }
    }
    else {
      IVar3 = FUN_1400c62dc();
      if ((int)IVar3 == 0) {
        if (local_40 != (char)IVar3) {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        UVar4 = 1;
      }
      else {
        if (local_40 != '\0') {
          *(uint *)(local_58 + 0x3a8) = *(uint *)(local_58 + 0x3a8) & 0xfffffffd;
        }
        UVar4 = 0;
      }
    }
    uVar2 = FUN_1400c3a88(param_1,(longlong)&local_38,local_res8,UVar4);
    if (uVar2 == 0) {
      uVar1 = FUN_1400cc10c(local_28,param_2);
    }
    else {
      uVar1 = 0xffffffff;
    }
    if (local_10 != '\0') {
      FUN_1400c5f70(local_28);
    }
  }
  return uVar1;
}


