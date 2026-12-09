// rand_s @ 1400c18b8  size=0x4c

/* Library Function - Single Match
    rand_s
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 rand_s(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  __acrt_ptd *p_Var3;
  
  if (param_1 == (undefined4 *)0x0) {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5e84();
    uVar2 = 0x16;
  }
  else {
    *param_1 = 0;
    cVar1 = FUN_1400c68a4(param_1,4);
    if (cVar1 == '\0') {
      p_Var3 = FUN_1400c3a40();
      *(undefined4 *)p_Var3 = 0xc;
      p_Var3 = FUN_1400c3a40();
      uVar2 = *(undefined4 *)p_Var3;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


