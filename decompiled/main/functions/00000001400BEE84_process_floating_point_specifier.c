// process_floating_point_specifier @ 1400bee84  size=0x6e

/* Library Function - Single Match
    private: bool __cdecl __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::process_floating_point_specifier(void) __ptr64
   
   Library: Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_floating_point_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this)

{
  longlong lVar1;
  char cVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  
  uVar4 = FUN_1400bc168((longlong)(this + 8),*(_locale_t *)(this + 0x78));
  lVar1 = *(longlong *)(this + 0x18);
  if ((lVar1 != *(longlong *)(this + 8)) &&
     ((lVar1 != *(longlong *)(this + 0x10) || ((int)uVar4 != -1)))) {
    *(longlong *)(this + 0x18) = lVar1 + -1;
  }
  cVar2 = FUN_1400bebbc((longlong)(this + 0x20));
  if (CONCAT71(extraout_var,cVar2) == 4) {
    bVar3 = FUN_1400bbc98((longlong)this);
  }
  else if (CONCAT71(extraout_var,cVar2) == 8) {
    bVar3 = FUN_1400bbd3c((longlong)this);
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


