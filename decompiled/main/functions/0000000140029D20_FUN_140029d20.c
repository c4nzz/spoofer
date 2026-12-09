// FUN_140029d20 @ 140029d20  size=0xd3

undefined8 FUN_140029d20(WCHAR *param_1)

{
  WCHAR WVar1;
  undefined1 (*pauVar2) [32];
  ulonglong in_RAX;
  ulonglong uVar3;
  WCHAR *pWVar4;
  undefined **ppuVar5;
  
  if (((param_1 == (WCHAR *)0x0) || (*param_1 == L'\0')) ||
     ((in_RAX = FUN_1400b9400(param_1,L"PCI\\",4), (int)in_RAX != 0 &&
      (in_RAX = FUN_1400b9400(param_1,L"USB\\",4), (int)in_RAX != 0)))) {
LAB_140029de4:
    return in_RAX & 0xffffffffffffff00;
  }
  ppuVar5 = &PTR_DAT_14013ba10;
  do {
    pauVar2 = (undefined1 (*) [32])*ppuVar5;
    if ((pauVar2 != (undefined1 (*) [32])0x0) && (*(short *)*pauVar2 != 0)) {
      uVar3 = FUN_1400b0ed0(pauVar2);
      WVar1 = *param_1;
      pWVar4 = param_1;
      in_RAX = uVar3;
      while (WVar1 != L'\0') {
        in_RAX = FUN_1400b9400(pWVar4,(WCHAR *)pauVar2,uVar3);
        if ((int)in_RAX == 0) goto LAB_140029de4;
        pWVar4 = pWVar4 + 1;
        WVar1 = *pWVar4;
      }
    }
    ppuVar5 = ppuVar5 + 1;
    if (ppuVar5 == &PTR_DAT_14013ba50) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  } while( true );
}


