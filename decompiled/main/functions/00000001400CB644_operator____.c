// operator()<> @ 1400cb644  size=0x3d

/* Library Function - Multiple Matches With Same Base Name
    public: bool __cdecl __crt_seh_guarded_call<bool>::operator()<class
   <lambda_24016bbcb8f60cbe41e899a2382ed12a>,class <lambda_f9f2d660215b636168e2032e31cf969c> &
   __ptr64,class <lambda_7fbd5cec917a4378cbcd803f78c7a734> >(class
   <lambda_24016bbcb8f60cbe41e899a2382ed12a> && __ptr64,class
   <lambda_f9f2d660215b636168e2032e31cf969c> & __ptr64,class
   <lambda_7fbd5cec917a4378cbcd803f78c7a734> && __ptr64) __ptr64
    public: bool __cdecl __crt_seh_guarded_call<bool>::operator()<class
   <lambda_a22f0c497e5168315e06dae667770027>,class <lambda_a094494068278ba5130ab06e1292f60a> &
   __ptr64,class <lambda_24dc10c13f43218c635520766e23e324> >(class
   <lambda_a22f0c497e5168315e06dae667770027> && __ptr64,class
   <lambda_a094494068278ba5130ab06e1292f60a> & __ptr64,class
   <lambda_24dc10c13f43218c635520766e23e324> && __ptr64) __ptr64
    public: bool __cdecl __crt_seh_guarded_call<bool>::operator()<class
   <lambda_fb01e4b6cb0b58be62120d2a518119ce>,class <lambda_45edfab556fcff821d8a41c06e3d46c0> &
   __ptr64,class <lambda_8a9bf702b7f902ca2f9107a173e0fbe3> >(class
   <lambda_fb01e4b6cb0b58be62120d2a518119ce> && __ptr64,class
   <lambda_45edfab556fcff821d8a41c06e3d46c0> & __ptr64,class
   <lambda_8a9bf702b7f902ca2f9107a173e0fbe3> && __ptr64) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 operator()<>(undefined8 param_1,int *param_2,undefined8 *param_3,int *param_4)

{
  undefined1 uVar1;
  
  __acrt_lock(*param_2);
  uVar1 = FUN_1400cbb44(param_3);
  __acrt_unlock(*param_4);
  return uVar1;
}


