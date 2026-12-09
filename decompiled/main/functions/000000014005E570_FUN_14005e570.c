// FUN_14005e570 @ 14005e570  size=0x17e

void FUN_14005e570(longlong *param_1,longlong *param_2,char *param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined1 *puVar3;
  size_t sVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  int iVar7;
  char *_Str;
  
  lVar2 = DAT_14014c000;
  if (*param_3 == '%') {
    if (param_3[1] == 's') {
      if (param_3[2] == '\0') {
        _Str = "(null)";
        if ((char *)*param_4 != (char *)0x0) {
          _Str = (char *)*param_4;
        }
        *param_1 = (longlong)_Str;
        if (param_2 == (longlong *)0x0) {
          return;
        }
        sVar4 = strlen(_Str);
        *param_2 = (longlong)(_Str + sVar4);
        return;
      }
    }
    else if ((((param_3[1] == '.') && (param_3[2] == '*')) && (param_3[3] == 's')) &&
            (param_3[4] == '\0')) {
      lVar2 = param_4[1];
      iVar1 = (int)*param_4;
      if (lVar2 != 0) {
        *param_1 = lVar2;
        *param_2 = iVar1 + lVar2;
        return;
      }
      *param_1 = (longlong)&DAT_1400f8f18;
      iVar7 = 6;
      if (iVar1 < 6) {
        iVar7 = iVar1;
      }
      *param_2 = (longlong)(&DAT_1400f8f18 + iVar7);
      return;
    }
  }
  iVar1 = *(int *)(DAT_14014c000 + 0x2ac0);
  puVar3 = *(undefined1 **)(DAT_14014c000 + 0x2ac8);
  puVar5 = (ulonglong *)FUN_14001c660();
  uVar6 = FUN_1400b738c(*puVar5 | 1,puVar3,(longlong)iVar1,(longlong)param_3,(undefined4 *)0x0,
                        param_4);
  iVar7 = (int)uVar6;
  if (iVar7 < 0) {
    iVar7 = -1;
  }
  if (puVar3 != (undefined1 *)0x0) {
    if ((iVar7 == -1) || (iVar1 <= iVar7)) {
      iVar7 = iVar1 + -1;
    }
    puVar3[iVar7] = 0;
  }
  *param_1 = *(longlong *)(lVar2 + 0x2ac8);
  if (param_2 != (longlong *)0x0) {
    *param_2 = (longlong)iVar7 + *(longlong *)(lVar2 + 0x2ac8);
  }
  return;
}


