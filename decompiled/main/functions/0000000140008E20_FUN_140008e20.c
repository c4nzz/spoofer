// FUN_140008e20 @ 140008e20  size=0xd3

longlong * FUN_140008e20(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  longlong *_Buf1;
  undefined8 *_Buf2;
  longlong *plVar8;
  ulonglong _Size;
  
  lVar1 = *param_1;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = lVar1;
  plVar8 = *(longlong **)(lVar1 + 8);
  *param_2 = (longlong)plVar8;
  if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    do {
      *param_2 = (longlong)plVar8;
      if (uVar3 < 0x10) {
        _Buf2 = param_3;
      }
      else {
        _Buf2 = (undefined8 *)*param_3;
      }
      _Buf1 = plVar8 + 4;
      uVar4 = plVar8[6];
      if (0xf < (ulonglong)plVar8[7]) {
        _Buf1 = (longlong *)*_Buf1;
      }
      _Size = uVar4;
      if (uVar2 < uVar4) {
        _Size = uVar2;
      }
      iVar5 = memcmp(_Buf1,_Buf2,_Size);
      if (iVar5 == 0) {
        if (uVar2 <= uVar4) goto LAB_140008eb3;
LAB_140008eeb:
        uVar6 = 0;
        plVar8 = plVar8 + 2;
      }
      else {
        cVar7 = -1;
        if (-1 < iVar5) {
          cVar7 = '\x01';
        }
        if (cVar7 < '\0') goto LAB_140008eeb;
LAB_140008eb3:
        param_2[2] = (longlong)plVar8;
        uVar6 = 1;
      }
      plVar8 = (longlong *)*plVar8;
      *(undefined4 *)(param_2 + 1) = uVar6;
    } while (*(char *)((longlong)plVar8 + 0x19) == '\0');
  }
  return param_2;
}


