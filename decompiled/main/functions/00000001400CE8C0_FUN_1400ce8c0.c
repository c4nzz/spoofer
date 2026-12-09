// FUN_1400ce8c0 @ 1400ce8c0  size=0x1c7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1400ce8c0(__crt_locale_pointers *param_1,int param_2,ushort *param_3,uint param_4,
             longlong *param_5)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  LPVOID pvVar4;
  LPWSTR pWVar5;
  undefined8 uVar6;
  undefined1 auStackY_108 [32];
  undefined4 local_d8 [4];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_108;
  uVar6 = 0;
  *param_5 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_1400ce744(param_1,param_3,param_4,(ulonglong)local_c8,0x80);
    if (iVar1 != 0) {
      pvVar4 = _calloc_base((longlong)iVar1,1);
      *param_5 = (longlong)pvVar4;
      FUN_1400c5f70((LPVOID)0x0);
      if (*param_5 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_1400d7d30((char *)*param_5,(longlong)iVar1,(longlong)local_c8,
                            (longlong)(iVar1 + -1));
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      return 0;
    }
    DVar2 = GetLastError();
    if (DVar2 != 0x7a) {
      return 0xffffffff;
    }
    iVar1 = FUN_1400ce744(param_1,param_3,param_4,0,0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    pWVar5 = _calloc_base((longlong)iVar1,1);
    if (pWVar5 != (LPWSTR)0x0) {
      iVar1 = FUN_1400ce744(param_1,param_3,param_4,(ulonglong)pWVar5,iVar1);
LAB_1400ce9bf:
      if (iVar1 != 0) {
        *param_5 = (longlong)pWVar5;
        pWVar5 = (LPWSTR)0x0;
        goto LAB_1400ce9d1;
      }
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      local_d8[0] = 0;
      iVar1 = FUN_1400c64bc(param_3,param_4 | 0x20000000,(LPWSTR)local_d8,2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      *(undefined1 *)param_5 = (undefined1)local_d8[0];
      return 0;
    }
    uVar3 = FUN_1400c64bc(param_3,param_4,(LPWSTR)0x0,0);
    if (uVar3 == 0) {
      return 0xffffffff;
    }
    pWVar5 = _calloc_base((longlong)(int)uVar3,2);
    if (pWVar5 != (LPWSTR)0x0) {
      iVar1 = FUN_1400c64bc(param_3,param_4,pWVar5,uVar3);
      goto LAB_1400ce9bf;
    }
  }
  uVar6 = 0xffffffff;
LAB_1400ce9d1:
  FUN_1400c5f70(pWVar5);
  return uVar6;
}


