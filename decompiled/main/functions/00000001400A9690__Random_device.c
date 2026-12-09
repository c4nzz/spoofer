// _Random_device @ 1400a9690  size=0x28

/* Library Function - Single Match
    unsigned int __cdecl std::_Random_device(void)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

uint __cdecl std::_Random_device(void)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint local_res8 [8];
  
  iVar2 = rand_s(local_res8);
  if (iVar2 == 0) {
    return local_res8[0];
  }
  FUN_1400a7110(0x1401068c0);
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}


