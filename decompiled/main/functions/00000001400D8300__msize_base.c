// _msize_base @ 1400d8300  size=0x39

/* Library Function - Single Match
    _msize_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 _msize_base(longlong param_1)

{
  __acrt_ptd *p_Var1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    p_Var1 = FUN_1400c3a40();
    *(undefined4 *)p_Var1 = 0x16;
    FUN_1400c5e84();
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d8332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = HeapSize(DAT_14014d4d8,0,param_1);
  return uVar2;
}


