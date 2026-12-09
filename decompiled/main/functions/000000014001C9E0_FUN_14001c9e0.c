// FUN_14001c9e0 @ 14001c9e0  size=0xd0

longlong * FUN_14001c9e0(longlong param_1,longlong *param_2,undefined8 *param_3,ulonglong param_4)

{
  longlong *plVar1;
  size_t _Size;
  int iVar2;
  ulonglong uVar3;
  undefined8 *_Buf1;
  longlong *_Buf2;
  longlong *plVar4;
  
  uVar3 = *(ulonglong *)(param_1 + 0x30) & param_4;
  plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 8 + uVar3 * 0x10);
  if (plVar4 == *(longlong **)(param_1 + 8)) {
    *param_2 = (longlong)*(longlong **)(param_1 + 8);
    param_2[1] = 0;
    return param_2;
  }
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + uVar3 * 0x10);
  _Size = param_3[2];
  uVar3 = param_3[3];
  while( true ) {
    _Buf2 = plVar4 + 2;
    if (0xf < (ulonglong)plVar4[5]) {
      _Buf2 = (longlong *)*_Buf2;
    }
    if (uVar3 < 0x10) {
      _Buf1 = param_3;
    }
    else {
      _Buf1 = (undefined8 *)*param_3;
    }
    if ((_Size == plVar4[4]) && ((_Size == 0 || (iVar2 = memcmp(_Buf1,_Buf2,_Size), iVar2 == 0))))
    break;
    if (plVar4 == plVar1) {
      *param_2 = (longlong)plVar4;
      param_2[1] = 0;
      return param_2;
    }
    plVar4 = (longlong *)plVar4[1];
  }
  *param_2 = *plVar4;
  param_2[1] = (longlong)plVar4;
  return param_2;
}


