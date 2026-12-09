// FUN_1400aa210 @ 1400aa210  size=0xbd

_iobuf * FUN_1400aa210(wchar_t *param_1,uint param_2,int param_3)

{
  int iVar1;
  _iobuf *p_Var2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_2 | 1;
  if ((param_2 & 0x40) == 0) {
    uVar5 = param_2;
  }
  uVar4 = uVar5 | 2;
  if ((uVar5 & 8) == 0) {
    uVar4 = uVar5;
  }
  iVar1 = 0;
  uVar5 = DAT_14013bd10;
  while (uVar5 != (uVar4 & 0xffffffbb)) {
    if (iVar1 == 0x13) {
      return (_iobuf *)0x0;
    }
    lVar3 = (longlong)iVar1;
    iVar1 = iVar1 + 1;
    uVar5 = (&DAT_14013bd14)[lVar3];
  }
  p_Var2 = common_fsopen<wchar_t>(param_1,(wchar_t *)(&PTR_DAT_140106a00)[iVar1],param_3);
  if (p_Var2 != (_iobuf *)0x0) {
    if (((param_2 & 4) == 0) || (iVar1 = FUN_1400b88d0(p_Var2,0,2), iVar1 == 0)) {
      return p_Var2;
    }
    FUN_1400b7a08(p_Var2);
  }
  return (_iobuf *)0x0;
}


