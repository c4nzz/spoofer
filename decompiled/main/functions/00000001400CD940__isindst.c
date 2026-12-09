// _isindst @ 1400cd940  size=0x30

/* Library Function - Single Match
    _isindst
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl _isindst(tm *_Time)

{
  bool bVar1;
  undefined7 extraout_var;
  
  __acrt_lock(6);
  bVar1 = FUN_1400ccd84(&_Time->tm_sec);
  __acrt_unlock(6);
  return (int)CONCAT71(extraout_var,bVar1);
}


