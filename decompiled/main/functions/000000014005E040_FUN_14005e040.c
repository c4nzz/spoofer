// FUN_14005e040 @ 14005e040  size=0x116

void * FUN_14005e040(LPCSTR param_1,LPCSTR param_2,size_t *param_3,int param_4)

{
  int iVar1;
  FILE *_File;
  ulonglong uVar2;
  ulonglong uVar3;
  void *_DstBuf;
  size_t sVar4;
  size_t _Count;
  
  if (param_3 != (size_t *)0x0) {
    *param_3 = 0;
  }
  _File = (FILE *)FUN_14005e160(param_1,param_2);
  if (_File == (FILE *)0x0) {
    return (void *)0x0;
  }
  uVar2 = FUN_1400ba56c(_File);
  if (((int)uVar2 != -1) && (iVar1 = FUN_1400b88d0(_File,0,2), iVar1 == 0)) {
    uVar3 = FUN_1400ba56c(_File);
    _Count = (size_t)(int)uVar3;
    if (((int)uVar3 != -1) &&
       (((iVar1 = FUN_1400b88d0(_File,(int)uVar2,0), iVar1 == 0 && (_Count != 0xffffffffffffffff))
        && (_DstBuf = (void *)FUN_140061180(_Count + (longlong)param_4), _DstBuf != (void *)0x0))))
    {
      sVar4 = fread(_DstBuf,1,_Count,_File);
      if (sVar4 != _Count) {
        FUN_1400b7a08(_File);
        FUN_1400611d0((longlong)_DstBuf);
        return (void *)0x0;
      }
      if (0 < param_4) {
        FUN_1400da1f0((undefined1 (*) [32])(_Count + (longlong)_DstBuf),0,(longlong)param_4);
      }
      FUN_1400b7a08(_File);
      if (param_3 != (size_t *)0x0) {
        *param_3 = _Count;
      }
      return _DstBuf;
    }
  }
  FUN_1400b7a08(_File);
  return (void *)0x0;
}


