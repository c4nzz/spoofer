// fread_s @ 1400b84d4  size=0xa5

/* Library Function - Single Match
    fread_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

size_t __cdecl fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  __acrt_ptd *p_Var1;
  ulonglong uVar2;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      FUN_1400b78cc((longlong)_File);
      uVar2 = FUN_1400b8248(_DstBuf,_DstSize,_ElementSize,_Count,_File);
      FUN_1400b78d8((longlong)_File);
      return uVar2;
    }
    if (_DstSize != 0xffffffffffffffff) {
      FUN_1400da1f0(_DstBuf,0,_DstSize);
    }
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
  }
  return 0;
}


