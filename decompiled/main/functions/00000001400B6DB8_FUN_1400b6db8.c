// FUN_1400b6db8 @ 1400b6db8  size=0x99

undefined8 FUN_1400b6db8(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  plVar2 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar2 + 1;
  pwVar4 = (wchar_t *)*plVar2;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar5 == -1) {
    iVar5 = 0x7fffffff;
  }
  *(wchar_t **)(param_1 + 0x40) = pwVar4;
  if ((iVar1 == 2) ||
     (((iVar1 != 3 && (iVar1 != 0xc)) &&
      ((*(int *)(param_1 + 0x34) == 0xd || ((*(char *)(param_1 + 0x39) + 0x9dU & 0xef) == 0)))))) {
    if ((undefined1 (*) [32])pwVar4 == (undefined1 (*) [32])0x0) {
      pwVar4 = (wchar_t *)&DAT_1400f8f18;
      *(undefined **)(param_1 + 0x40) = &DAT_1400f8f18;
    }
    uVar3 = FUN_1400b0d40((undefined1 (*) [32])pwVar4,(longlong)iVar5);
  }
  else {
    if ((undefined1 (*) [32])pwVar4 == (undefined1 (*) [32])0x0) {
      pwVar4 = L"(null)";
      *(wchar_t **)(param_1 + 0x40) = L"(null)";
    }
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar3 = FUN_1400b1020((undefined1 (*) [32])pwVar4,(longlong)iVar5);
  }
  *(int *)(param_1 + 0x48) = (int)uVar3;
  return CONCAT71((int7)(uVar3 >> 8),1);
}


