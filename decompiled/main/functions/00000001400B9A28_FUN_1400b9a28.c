// FUN_1400b9a28 @ 1400b9a28  size=0x146

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400b9a28(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  __acrt_ptd *p_Var3;
  HANDLE pvVar4;
  undefined1 auStackY_68 [32];
  undefined1 (*local_38) [16];
  undefined1 (*local_30) [16];
  undefined *local_28;
  longlong local_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_68;
  pvVar4 = (HANDLE)0x0;
  local_38 = (undefined1 (*) [16])0x0;
  iVar2 = FUN_1400cb61c(&local_38,(ulonglong *)0x0,(byte *)"COMSPEC");
  if (iVar2 == 0x16) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (param_1 == 0) {
    if (local_38 != (undefined1 (*) [16])0x0) {
      iVar2 = FUN_1400cc1cc((LPCSTR)local_38,0);
      FUN_1400c5f70(local_38);
      pvVar4 = (HANDLE)(ulonglong)(iVar2 == 0);
      goto LAB_1400b9b3a;
    }
  }
  else {
    local_30 = local_38;
    local_28 = &DAT_140107d50;
    local_18 = 0;
    local_20 = param_1;
    if (local_38 != (undefined1 (*) [16])0x0) {
      p_Var3 = FUN_1400c3a40();
      uVar1 = *(undefined4 *)p_Var3;
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0;
      pvVar4 = thunk_FUN_1400cb684(0,local_30,(longlong *)&local_30,(longlong *)0x0);
      if ((int)pvVar4 != -1) {
        p_Var3 = FUN_1400c3a40();
        *(undefined4 *)p_Var3 = uVar1;
        goto LAB_1400b9b35;
      }
      p_Var3 = FUN_1400c3a40();
      if ((*(int *)p_Var3 != 2) && (p_Var3 = FUN_1400c3a40(), *(int *)p_Var3 != 0xd)) {
        FUN_1400c5f70(local_38);
        pvVar4 = (HANDLE)0xffffffff;
        goto LAB_1400b9b3a;
      }
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = uVar1;
    }
    local_30 = (undefined1 (*) [16])0x140107d48;
    pvVar4 = thunk_FUN_1400cbda0(0,(undefined1 (*) [16])"cmd.exe",(longlong *)&local_30,
                                 (longlong *)0x0);
  }
LAB_1400b9b35:
  FUN_1400c5f70(local_38);
LAB_1400b9b3a:
  return (ulonglong)pvVar4 & 0xffffffff;
}


