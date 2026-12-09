// memcpy_s @ 1400bf8c4  size=0x87

/* Library Function - Single Match
    memcpy_s
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  __acrt_ptd *p_Var1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_1400bf8e1:
    eVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_1400bf8ea:
      p_Var1 = FUN_1400c3a40();
      eVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_1400d9b40(_Dst,_Src,_MaxCount);
        goto LAB_1400bf8e1;
      }
      FUN_1400da1f0(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_1400bf8ea;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      p_Var1 = FUN_1400c3a40();
      eVar2 = 0x22;
    }
    *(errno_t *)p_Var1 = eVar2;
    FUN_1400c5e84();
  }
  return eVar2;
}


