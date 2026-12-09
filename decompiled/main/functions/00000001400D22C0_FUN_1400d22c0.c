// FUN_1400d22c0 @ 1400d22c0  size=0x85

ulonglong FUN_1400d22c0(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong in_RAX;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (-1 < param_2) {
    do {
      iVar2 = (iVar4 + param_2) / 2;
      in_RAX = FUN_1400b9780((WCHAR *)*param_3,*(WCHAR **)((longlong)iVar2 * 0x10 + param_1));
      if ((int)in_RAX == 0) {
        lVar3 = param_1 + 8 + (longlong)iVar2 * 0x10;
        *param_3 = lVar3;
        return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
      }
      iVar1 = iVar2 + -1;
      if (-1 < (int)in_RAX) {
        iVar4 = iVar2 + 1;
        iVar1 = param_2;
      }
      param_2 = iVar1;
    } while (iVar4 <= param_2);
  }
  return in_RAX & 0xffffffffffffff00;
}


