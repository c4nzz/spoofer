// __acrt_initialize_multibyte @ 1400d0dec  size=0x60

/* Library Function - Single Match
    __acrt_initialize_multibyte
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_initialize_multibyte(void)

{
  ulonglong in_RAX;
  __acrt_ptd *p_Var1;
  
  if (DAT_14014d4a4 == '\0') {
    DAT_14014d490 = &DAT_14013c7e0;
    DAT_14014d498 = &DAT_14013c4a0;
    DAT_14014d488 = &DAT_14013c6d0;
    p_Var1 = (__acrt_ptd *)FUN_1400c595c();
    in_RAX = FUN_1400d0ac4(-3,'\x01',p_Var1,(__crt_multibyte_data **)&DAT_14014d498);
    DAT_14014d4a4 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}


