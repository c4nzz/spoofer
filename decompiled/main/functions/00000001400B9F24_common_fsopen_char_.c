// common_fsopen<char> @ 1400b9f24  size=0x5

_iobuf * __cdecl common_fsopen<char>(char *param_1,char *param_2,int param_3)

{
  __acrt_ptd *p_Var1;
  _iobuf *p_Var2;
  undefined8 *puStackX_8;
  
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
    FUN_1400c8d34(&puStackX_8);
    if (puStackX_8 != (undefined8 *)0x0) {
      p_Var2 = (_iobuf *)FUN_1400cc884(param_1,param_2,param_3,puStackX_8);
      if (p_Var2 == (_iobuf *)0x0) {
        __acrt_stdio_free_stream(puStackX_8);
      }
      FUN_1400b78d8((longlong)puStackX_8);
      return p_Var2;
    }
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x18;
  }
  return (_iobuf *)0x0;
}


