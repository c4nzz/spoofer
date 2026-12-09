// _fputwc_nolock @ 140002b78  size=0x44

/* Library Function - Single Match
    _fputwc_nolock
   
   Library: Visual Studio 2019 Release */

wint_t __cdecl _fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (_File == (FILE *)0x0) {
    _guard_check_icall();
    _Ch = L'\xffff';
  }
  else {
    piVar1 = &_File->_cnt;
    *piVar1 = *piVar1 + -2;
    if (*piVar1 < 0) {
      uVar2 = FUN_140002c90((ulonglong)(ushort)_Ch,(longlong)_File);
      _Ch = (wchar_t)uVar2;
    }
    else {
      *(wchar_t *)_File->_ptr = _Ch;
      _File->_ptr = _File->_ptr + 2;
    }
  }
  return _Ch;
}


