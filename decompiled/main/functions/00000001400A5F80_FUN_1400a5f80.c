// FUN_1400a5f80 @ 1400a5f80  size=0x3e

void FUN_1400a5f80(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  HKL pHVar3;
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  pHVar3 = GetKeyboardLayout(0);
  iVar2 = GetLocaleInfoA((uint)((ulonglong)pHVar3 >> 0x10) & 0xffff,0x20001004,(LPSTR)(lVar1 + 0x2c)
                         ,4);
  if (iVar2 == 0) {
    *(undefined4 *)(lVar1 + 0x2c) = 0;
  }
  return;
}


