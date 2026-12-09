// FUN_1400b12c4 @ 1400b12c4  size=0xf8

WCHAR FUN_1400b12c4(WCHAR param_1,__crt_locale_pointers *param_2)

{
  int iVar1;
  byte bVar2;
  WCHAR local_res8 [4];
  WCHAR local_res18 [8];
  longlong local_28;
  longlong local_20;
  char local_10;
  
  if (param_1 == L'\xffff') {
    return L'\xffff';
  }
  local_res8[0] = param_1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,param_2);
  bVar2 = (byte)local_res8[0];
  if (*(int *)(local_20 + 0xc) == 0xfde9) {
    if (0x7f < (ushort)local_res8[0]) {
LAB_1400b1365:
      local_res18[0] = L'\0';
      iVar1 = __acrt_LCMapStringW(*(ushort **)(local_20 + 0x138),0x200,
                                  (undefined1 (*) [32])local_res8,1,local_res18,1);
      if (iVar1 != 0) {
        local_res8[0] = local_res18[0];
      }
      goto LAB_1400b139e;
    }
    if (((&DAT_14010a012)[(ulonglong)bVar2 * 2] & 2) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_1400b139e;
    }
  }
  else {
    if (0xff < (ushort)local_res8[0]) {
      if (*(longlong *)(local_20 + 0x138) == 0) goto LAB_1400b139e;
      goto LAB_1400b1365;
    }
    if (((&DAT_14010a012)[(ulonglong)bVar2 * 2] & 2) == 0) {
      local_res8[0] = local_res8[0] & 0xff;
      goto LAB_1400b139e;
    }
  }
  local_res8[0] = (WCHAR)*(byte *)(*(longlong *)(local_20 + 0x118) + (ulonglong)bVar2);
LAB_1400b139e:
  if (local_10 != '\0') {
    *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
  }
  return local_res8[0];
}


