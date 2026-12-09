// __tzset @ 1400cd8fc  size=0x42

/* Library Function - Single Match
    __tzset
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __tzset(void)

{
  if (DAT_14014d3a4 != 0) {
    return;
  }
  __acrt_lock(6);
  if (DAT_14014d3a4 == 0) {
    FUN_1400cd764();
    LOCK();
    DAT_14014d3a4 = DAT_14014d3a4 + 1;
    UNLOCK();
  }
  __acrt_unlock(6);
  return;
}


