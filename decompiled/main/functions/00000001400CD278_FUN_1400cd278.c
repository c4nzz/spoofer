// FUN_1400cd278 @ 1400cd278  size=0xe0

void FUN_1400cd278(longlong param_1,LPCWSTR param_2,LPSTR param_3,longlong param_4)

{
  int iVar1;
  INT_PTR IVar2;
  uint uVar3;
  longlong local_28;
  longlong local_20;
  char local_10;
  
  iVar1 = FUN_1400b9210(param_2,0x40,param_1,param_4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,(__crt_locale_pointers *)0x0);
  uVar3 = 0xfde9;
  if (*(int *)(local_20 + 0xc) == 0xfde9) {
    if (local_10 != '\0') {
      *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
    }
  }
  else {
    IVar2 = FUN_1400c62dc();
    if ((int)IVar2 == 0) {
      if (local_10 != (char)IVar2) {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 1;
    }
    else {
      if (local_10 != '\0') {
        *(uint *)(local_28 + 0x3a8) = *(uint *)(local_28 + 0x3a8) & 0xfffffffd;
      }
      uVar3 = 0;
    }
  }
  FUN_1400d3244(uVar3,0,param_2,(int)param_4,param_3,0x3f,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}


