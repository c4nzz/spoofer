// FUN_1400bbf88 @ 1400bbf88  size=0x1dd

ulonglong FUN_1400bbf88(input_processor<char,__crt_stdio_input::string_input_adapter<char>_>
                        *param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  __acrt_ptd *in_RAX;
  __acrt_ptd *p_Var3;
  undefined7 extraout_var;
  longlong lVar4;
  wchar_t *pwVar5;
  __uint64 _Var6;
  byte *pbVar7;
  uint uVar8;
  __uint64 _Var9;
  bool bVar10;
  __uint64 local_res8;
  wchar_t *local_res20;
  
  pwVar5 = (wchar_t *)0x0;
  if (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0) {
    in_RAX = *(__acrt_ptd **)(param_1 + 0x80);
    p_Var3 = in_RAX + 8;
    *(__acrt_ptd **)(param_1 + 0x80) = p_Var3;
    pwVar5 = *(wchar_t **)in_RAX;
    if (pwVar5 == (wchar_t *)0x0) {
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0x16;
      in_RAX = (__acrt_ptd *)FUN_1400c5e84();
      goto LAB_1400bbfde;
    }
    if (((byte)*param_1 & 1) == 0) goto LAB_1400bc035;
    in_RAX = in_RAX + 0x10;
    *(__acrt_ptd **)(param_1 + 0x80) = in_RAX;
    _Var6 = (__uint64)*(uint *)p_Var3;
    if (_Var6 == 0) {
      if (((byte)*param_1 & 4) != 0) {
        if (*(longlong *)(param_1 + 0x18) != *(longlong *)(param_1 + 0x10)) {
          *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
        }
LAB_1400bc024:
        *pwVar5 = L'\0';
      }
LAB_1400bc028:
      in_RAX = FUN_1400c3a40();
      *(undefined4 *)in_RAX = 0xc;
      goto LAB_1400bbfde;
    }
  }
  else {
LAB_1400bc035:
    _Var6 = 0xffffffffffffffff;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  local_res8 = _Var6;
  if ((param_2 != 0) && (_Var6 != 0xffffffffffffffff)) {
    local_res8 = _Var6 - 1;
  }
  lVar4 = 0;
  _Var9 = local_res8;
  local_res20 = pwVar5;
  while( true ) {
    if ((lVar2 != 0) && (lVar4 == lVar2)) goto LAB_1400bc12e;
    pbVar7 = *(byte **)(param_1 + 0x18);
    if (pbVar7 == *(byte **)(param_1 + 0x10)) break;
    bVar1 = *pbVar7;
    uVar8 = (uint)bVar1;
    pbVar7 = pbVar7 + 1;
    *(byte **)(param_1 + 0x18) = pbVar7;
    if (param_2 != 0) {
      if (param_2 == 1) {
        in_RAX = (__acrt_ptd *)(ulonglong)(bVar1 - 9);
        if (bVar1 - 9 < 5) goto LAB_1400bc114;
        bVar10 = uVar8 == 0x20;
      }
      else {
        if (param_2 != 8) goto LAB_1400bc114;
        in_RAX = (__acrt_ptd *)(ulonglong)(bVar1 >> 3);
        bVar10 = ((byte)(in_RAX + 0x54)[(longlong)param_1] & (byte)(1 << (bVar1 & 7))) == 0;
      }
      if (bVar10) goto LAB_1400bc114;
    }
    if (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
    {
      if (_Var9 == 0) {
        if (_Var6 == 0xffffffffffffffff) goto LAB_1400bc028;
        goto LAB_1400bc024;
      }
      bVar10 = __crt_stdio_input::
               input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::write_character
                         (param_1,pwVar5,_Var6,&local_res20,&local_res8,bVar1);
      in_RAX = (__acrt_ptd *)CONCAT71(extraout_var,bVar10);
      if (!bVar10) goto LAB_1400bc12e;
      _Var9 = local_res8;
    }
    lVar4 = lVar4 + 1;
  }
  uVar8 = 0xffffffff;
LAB_1400bc114:
  if ((pbVar7 != *(byte **)(param_1 + 8)) &&
     ((pbVar7 != *(byte **)(param_1 + 0x10) || (uVar8 != 0xffffffff)))) {
    in_RAX = (__acrt_ptd *)(pbVar7 + -1);
    *(__acrt_ptd **)(param_1 + 0x18) = in_RAX;
  }
LAB_1400bc12e:
  if ((lVar4 != 0) && (((param_2 != 0 || (lVar4 == lVar2)) || (((byte)*param_1 & 4) != 0)))) {
    if ((param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
       && (param_2 != 0)) {
      *local_res20 = L'\0';
    }
    return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
LAB_1400bbfde:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


