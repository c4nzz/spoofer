// _vsnwprintf @ 140001f2c  size=0x16

/* Library Function - Single Match
    _vsnwprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl _vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  
  iVar1 = _vsnwprintf_l(_Dest,_Count,_Format,(_locale_t)0x0,_Args);
  return iVar1;
}


