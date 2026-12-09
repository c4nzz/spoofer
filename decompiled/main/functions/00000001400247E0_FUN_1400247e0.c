// FUN_1400247e0 @ 1400247e0  size=0xc7

fpos_t * FUN_1400247e0(basic_filebuf<char,std::char_traits<char>_> *param_1,fpos_t *param_2,
                      LARGE_INTEGER param_3,uint param_4)

{
  fpos_t fVar1;
  bool bVar2;
  int iVar3;
  fpos_t local_res8 [4];
  
  if ((((basic_filebuf<char,std::char_traits<char>_> *)**(longlong **)(param_1 + 0x38) ==
        param_1 + 0x70) && (param_4 == 1)) && (*(longlong *)(param_1 + 0x68) == 0)) {
    param_3.QuadPart = param_3.QuadPart + -1;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    bVar2 = FUN_14001ef20((longlong *)param_1);
    if (bVar2) {
      if ((param_3.QuadPart != 0) || (param_4 != 1)) {
        iVar3 = FUN_1400b8838(*(FILE **)(param_1 + 0x80),param_3,param_4);
        if (iVar3 != 0) goto LAB_140024886;
      }
      iVar3 = fgetpos(*(FILE **)(param_1 + 0x80),local_res8);
      if (iVar3 == 0) {
        std::basic_filebuf<char,std::char_traits<char>_>::_Reset_back(param_1);
        fVar1 = *(fpos_t *)(param_1 + 0x74);
        *param_2 = local_res8[0];
        param_2[1] = 0;
        param_2[2] = fVar1;
        return param_2;
      }
    }
  }
LAB_140024886:
  *param_2 = -1;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}


