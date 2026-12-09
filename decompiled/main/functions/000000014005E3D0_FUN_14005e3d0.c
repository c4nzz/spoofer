// FUN_14005e3d0 @ 14005e3d0  size=0x191

void FUN_14005e3d0(longlong *param_1,longlong *param_2,char *param_3,char *param_4,longlong param_5)

{
  undefined1 *puVar1;
  longlong lVar2;
  int iVar3;
  size_t sVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  int iVar7;
  char *_Str;
  char *local_res20;
  
  lVar2 = DAT_14014c000;
  local_res20 = param_4;
  if (*param_3 == '%') {
    if ((param_3[1] == 's') && (param_3[2] == '\0')) {
      _Str = "(null)";
      if (param_4 != (char *)0x0) {
        _Str = param_4;
      }
      *param_1 = (longlong)_Str;
      if (param_2 == (longlong *)0x0) {
        return;
      }
      sVar4 = strlen(_Str);
      *param_2 = (longlong)(_Str + sVar4);
      return;
    }
    if ((((*param_3 == '%') && (param_3[1] == '.')) && (param_3[2] == '*')) &&
       ((param_3[3] == 's' && (param_3[4] == '\0')))) {
      local_res20._0_4_ = (int)param_4;
      if (param_5 != 0) {
        *param_1 = param_5;
        *param_2 = (int)local_res20 + param_5;
        return;
      }
      *param_1 = (longlong)&DAT_1400f8f18;
      iVar3 = 6;
      if ((int)local_res20 < 6) {
        iVar3 = (int)local_res20;
      }
      *param_2 = (longlong)(&DAT_1400f8f18 + iVar3);
      return;
    }
  }
  iVar3 = *(int *)(DAT_14014c000 + 0x2ac0);
  puVar1 = *(undefined1 **)(DAT_14014c000 + 0x2ac8);
  puVar5 = (ulonglong *)FUN_14001c660();
  uVar6 = FUN_1400b738c(*puVar5 | 1,puVar1,(longlong)iVar3,(longlong)param_3,(undefined4 *)0x0,
                        &local_res20);
  iVar7 = (int)uVar6;
  if (iVar7 < 0) {
    iVar7 = -1;
  }
  if (puVar1 != (undefined1 *)0x0) {
    if ((iVar7 == -1) || (iVar3 <= iVar7)) {
      iVar7 = iVar3 + -1;
    }
    puVar1[iVar7] = 0;
  }
  *param_1 = *(longlong *)(lVar2 + 0x2ac8);
  if (param_2 != (longlong *)0x0) {
    *param_2 = (longlong)iVar7 + *(longlong *)(lVar2 + 0x2ac8);
  }
  return;
}


