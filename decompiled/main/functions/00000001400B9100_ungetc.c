// ungetc @ 1400b9100  size=0x58

/* Library Function - Single Match
    ungetc
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl ungetc(int _Ch,FILE *_File)

{
  uint uVar1;
  __acrt_ptd *p_Var2;
  
  if (_File == (FILE *)0x0) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    uVar1 = 0xffffffff;
  }
  else {
    FUN_1400b78cc((longlong)_File);
    uVar1 = FUN_1400b8fe0(_Ch,_File);
    FUN_1400b78d8((longlong)_File);
  }
  return uVar1;
}


