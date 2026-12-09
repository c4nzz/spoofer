// __acrt_LCMapStringW @ 1400c6be8  size=0x87

/* Library Function - Single Match
    __acrt_LCMapStringW
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_LCMapStringW(ushort *param_1,uint param_2,undefined1 (*param_3) [32],uint param_4,
                        LPWSTR param_5,int param_6)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar3 = param_4;
  if (0 < (int)param_4) {
    uVar2 = FUN_1400b1020(param_3,(longlong)(int)param_4);
    uVar1 = (uint)uVar2;
    uVar3 = uVar1 + 1;
    if ((int)param_4 <= (int)uVar1) {
      uVar3 = uVar1;
    }
  }
  FUN_1400c66b8(param_1,param_2,(LPCWSTR)param_3,uVar3,param_5,param_6,0,0,0);
  return;
}


