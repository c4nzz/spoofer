// FUN_1400492d0 @ 1400492d0  size=0x195

ulonglong FUN_1400492d0(ulonglong param_1,ulonglong param_2,ulonglong *param_3,longlong *param_4)

{
  code *pcVar1;
  ulonglong in_RAX;
  longlong lVar2;
  undefined1 (*pauVar3) [32];
  ulonglong uVar4;
  undefined1 (*pauVar5) [32];
  ulonglong uVar6;
  ulonglong uVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  if ((((param_2 == 0) || (DAT_14014a2f0 == 0)) || (DAT_14014a2f0 <= param_1)) ||
     ((0xffffffff < param_2 || (uVar7 = (param_1 & 0xffff) + param_2, 0xffffffff < uVar7)))) {
LAB_14004942c:
    return in_RAX & 0xffffffffffffff00;
  }
  pauVar3 = (undefined1 (*) [32])0xfffffffe;
  uVar7 = uVar7 + 0xffff & 0xffffffffffff0000;
  in_RAX = uVar7 - 1;
  if (0xfffffffe < in_RAX) goto LAB_14004942c;
  uVar6 = param_1 & 0xffffffffffff0000;
  in_RAX = uVar7 + uVar6;
  if ((in_RAX < uVar6) || (DAT_14014a2f0 < in_RAX)) goto LAB_14004942c;
  lVar2 = FUN_1400aa670(0x10027);
  if (lVar2 == 0) goto LAB_140049439;
  pauVar5 = (undefined1 (*) [32])(lVar2 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pauVar5[-1] + 0x18) = lVar2;
  FUN_1400da1f0(pauVar5,0,0x10000);
  *(int *)(*pauVar5 + 0x10) = (int)uVar7;
  *(ulonglong *)(*pauVar5 + 0x18) = uVar6;
  pauVar3 = pauVar5;
  uVar7 = FUN_140048d50(0x8807200c,pauVar5,0x10000,0x10000);
  if ((char)uVar7 == '\0') {
LAB_1400493f5:
    uVar7 = 0;
  }
  else {
    *param_4 = *(longlong *)(*pauVar5 + 8);
    uVar7 = *(ulonglong *)pauVar5[1];
    *param_3 = uVar7;
    if ((uVar7 < 0x10000) || (*param_4 == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      goto LAB_1400493f5;
    }
    uVar7 = 1;
  }
  if (pauVar5 != (undefined1 (*) [32])0x0) {
    if (0x1f < (ulonglong)((longlong)pauVar5 + (-8 - *(longlong *)(pauVar5[-1] + 0x18)))) {
LAB_140049439:
      lVar2 = 5;
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)();
      uVar7 = 0;
      do {
        if (*(longlong *)(uVar7 + lVar2) == *(longlong *)*pauVar3) {
          return CONCAT71((int7)(uVar7 >> 8),1);
        }
        uVar6 = uVar7 + 8;
        uVar4 = uVar7 + 0x10;
        uVar7 = uVar6;
      } while (uVar4 < 0x1001);
      return uVar6 & 0xffffffffffffff00;
    }
    FUN_1400aa6c0();
  }
  return uVar7;
}


