// thunk_FUN_1400ba03c @ 1400ba564  size=0x5

ulonglong thunk_FUN_1400ba03c(FILE *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  LARGE_INTEGER LVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if (param_1 == (FILE *)0x0) {
    *(undefined1 *)(param_2 + 6) = 1;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
    FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_2);
  }
  else {
    uVar2 = _fileno(param_1);
    if (*(int *)&param_1->_base < 0) {
      *(undefined4 *)&param_1->_base = 0;
    }
    LVar3.QuadPart = thunk_FUN_1400cab2c(uVar2,(LARGE_INTEGER)0x0,1,param_2);
    if (-1 < LVar3.QuadPart) {
      if (((ulonglong)param_1->_base & 0xc000000000) == 0) {
        return LVar3.QuadPart - *(int *)&param_1->_base;
      }
      uVar6 = (longlong)param_1->_ptr - *(longlong *)&param_1->_cnt;
      uVar4 = (ulonglong)(uVar2 & 0x3f);
      lVar5 = (longlong)(int)uVar2 >> 6;
      cVar1 = *(char *)((&DAT_14014cf70)[lVar5] + 0x39 + uVar4 * 0x48);
      if (((ulonglong)param_1->_base & 0x300000000) == 0) {
        if ((*(uint *)((longlong)&param_1->_base + 4) >> 2 & 1) == 0) {
          *(undefined1 *)(param_2 + 6) = 1;
          *(undefined4 *)((longlong)param_2 + 0x2c) = 0x16;
          return 0xffffffffffffffff;
        }
      }
      else {
        if ((cVar1 == '\x01') &&
           ((*(byte *)((&DAT_14014cf70)[lVar5] + 0x3d + uVar4 * 0x48) & 2) != 0)) {
          LVar3 = FUN_1400ba2e8(param_1,LVar3,param_2);
          return LVar3.QuadPart;
        }
        if (*(char *)((&DAT_14014cf70)[lVar5] + 0x38 + uVar4 * 0x48) < '\0') {
          lVar5 = FUN_1400ba470(*(short **)&param_1->_cnt,(short *)param_1->_ptr,cVar1);
          uVar6 = uVar6 + lVar5;
        }
      }
      if (LVar3.QuadPart == 0) {
        return uVar6;
      }
      if (((ulonglong)param_1->_base & 0x100000000) != 0) {
        LVar3 = FUN_1400ba18c(param_1,LVar3,uVar6,param_2);
        return LVar3.QuadPart;
      }
      if (cVar1 == '\x01') {
        uVar6 = uVar6 >> 1;
      }
      return uVar6 + LVar3.QuadPart;
    }
  }
  return 0xffffffffffffffff;
}


