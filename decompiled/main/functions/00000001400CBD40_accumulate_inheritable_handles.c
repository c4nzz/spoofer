// accumulate_inheritable_handles @ 1400cbd40  size=0x55

/* Library Function - Single Match
    bool __cdecl accumulate_inheritable_handles(unsigned char * __ptr64 * __ptr64 const,unsigned
   __int64 * __ptr64 const,bool)
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

bool __cdecl accumulate_inheritable_handles(uchar **param_1,__uint64 *param_2,bool param_3)

{
  undefined1 uVar1;
  uchar **local_res8;
  __uint64 *local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  int local_28 [2];
  uchar ***local_20;
  __uint64 **local_18;
  undefined1 *local_10;
  
  local_20 = &local_res8;
  local_18 = &local_res10;
  local_10 = local_res18;
  local_28[0] = 7;
  local_28[1] = 7;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18[0] = param_3;
  uVar1 = operator()<>(local_res20,local_28 + 1,&local_20,local_28);
  return (bool)uVar1;
}


