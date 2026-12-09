// FUN_14008c740 @ 14008c740  size=0xdc

uint FUN_14008c740(char *param_1,int param_2)

{
  bool bVar1;
  undefined7 extraout_var;
  longlong lVar2;
  
  bVar1 = FUN_140089b80(param_1);
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    return -(uint)(param_2 != 0);
  }
  if ((((*param_1 == 't') && (param_1[1] == 't')) && (param_1[2] == 'c')) &&
     (((param_1[3] == 'f' &&
       ((((uint)(byte)param_1[5] << 0x10 | (uint)(byte)param_1[6] << 8 |
          (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[7]) - 0x10000 & 0xfffeffff) == 0)) &&
      (param_2 < CONCAT31(CONCAT21(CONCAT11(param_1[8],param_1[9]),param_1[10]),param_1[0xb]))))) {
    lVar2 = (longlong)(param_2 * 4);
    return (uint)(byte)param_1[lVar2 + 0xd] << 0x10 | (uint)(byte)param_1[lVar2 + 0xe] << 8 |
           (uint)(byte)param_1[lVar2 + 0xc] << 0x18 | (uint)(byte)param_1[lVar2 + 0xf];
  }
  return 0xffffffff;
}


