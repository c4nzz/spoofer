// fsetpos @ 1400b857c  size=0x35

/* Library Function - Single Match
    fsetpos
   
   Library: Visual Studio */

int __cdecl fsetpos(FILE *_File,fpos_t *_Pos)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  
  if ((_File == (FILE *)0x0) || (_Pos == (fpos_t *)0x0)) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    return -1;
  }
  iVar1 = FUN_1400b8838(_File,(LARGE_INTEGER)*_Pos,0);
  return iVar1;
}


