// parse_floating_point<> @ 1400ba6ac  size=0xa6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Same Base Name
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   >,float>(struct __crt_locale_pointers * __ptr64 const,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   >,float * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   >,double>(struct __crt_locale_pointers * __ptr64 const,class
   __crt_strtox::input_adapter_character_source<class __crt_stdio_input::console_input_adapter<char>
   >,double * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> >,float>(struct __crt_locale_pointers * __ptr64
   const,class __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> >,float * __ptr64 const)
    enum SLD_STATUS __cdecl __crt_strtox::parse_floating_point<class
   __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> >,double>(struct __crt_locale_pointers *
   __ptr64 const,class __crt_strtox::input_adapter_character_source<class
   __crt_stdio_input::console_input_adapter<wchar_t> >,double * __ptr64 const)
     12 names - too many to list
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong parse_floating_point<>(_locale_t param_1,longlong *param_2,ulonglong *param_3)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  ulonglong uVar3;
  undefined1 auStack_348 [32];
  floating_point_string local_328 [784];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_348;
  if ((param_3 == (ulonglong *)0x0) || (param_1 == (_locale_t)0x0)) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
      *(undefined1 *)param_2[3] = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar1 = FUN_1400ba754(param_1,param_2,(int *)local_328);
    uVar3 = FUN_1400bb58c(uVar1,local_328,param_3);
    if (((undefined1 *)param_2[3] != (undefined1 *)0x0) && (param_2[2] == 0)) {
      *(undefined1 *)param_2[3] = 0;
    }
  }
  return uVar3;
}


