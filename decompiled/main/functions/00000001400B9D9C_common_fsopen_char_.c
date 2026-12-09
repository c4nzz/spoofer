// common_fsopen<char> @ 1400b9d9c  size=0xb9

/* Library Function - Single Match
    struct _iobuf * __ptr64 __cdecl common_fsopen<char>(char const * __ptr64 const,char const *
   __ptr64 const,int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

_iobuf * __cdecl common_fsopen<char>(char *param_1,char *param_2,int param_3)

{
  __acrt_ptd *p_Var1;
  _iobuf *p_Var2;
  undefined8 *local_res8;
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
  }
  else if (*param_1 == '\0') {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
  }
  else {
    FUN_1400c8d34(&local_res8);
    if (local_res8 != (undefined8 *)0x0) {
      p_Var2 = (_iobuf *)FUN_1400cc884(param_1,param_2,param_3,local_res8);
      if (p_Var2 == (_iobuf *)0x0) {
        __acrt_stdio_free_stream(local_res8);
      }
      FUN_1400b78d8((longlong)local_res8);
      return p_Var2;
    }
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x18;
  }
  return (_iobuf *)0x0;
}


