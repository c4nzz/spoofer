// process_string_specifier @ 1400bf0ec  size=0x89

/* Library Function - Single Match
    private: bool __cdecl __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::process_string_specifier(enum
   __crt_stdio_input::conversion_mode) __ptr64
   
   Library: Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_string_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this,
          conversion_mode param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined7 extraout_var;
  undefined8 uVar5;
  
  if (param_1 == 1) {
    uVar4 = FUN_1400bc168((longlong)(this + 8),*(_locale_t *)(this + 0x78));
    lVar1 = *(longlong *)(this + 0x18);
    if ((lVar1 != *(longlong *)(this + 8)) &&
       ((lVar1 != *(longlong *)(this + 0x10) || ((int)uVar4 != -1)))) {
      *(longlong *)(this + 0x18) = lVar1 + -1;
    }
  }
  cVar2 = FUN_1400bebbc((longlong)(this + 0x20));
  if (CONCAT71(extraout_var,cVar2) == 1) {
    uVar5 = FUN_1400bbde4((byte *)this,param_1);
    uVar3 = (undefined1)uVar5;
  }
  else if (CONCAT71(extraout_var,cVar2) == 2) {
    uVar5 = FUN_1400bbf88(this,param_1);
    uVar3 = (undefined1)uVar5;
  }
  else {
    uVar3 = 0;
  }
  return (bool)uVar3;
}


