// fgetpos @ 1400b7fe8  size=0x4b

/* Library Function - Single Match
    fgetpos
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl fgetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  ulonglong uVar3;
  
  if ((_File == (FILE *)0x0) || (_Pos == (fpos_t *)0x0)) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    iVar1 = -1;
  }
  else {
    uVar3 = FUN_1400ba4c8(_File);
    *_Pos = uVar3;
    iVar1 = (uVar3 != 0xffffffffffffffff) - 1;
  }
  return iVar1;
}


