// FID_conflict:_sopen_s @ 1400d79e0  size=0x32

/* Library Function - Multiple Matches With Different Base Names
    _sopen_s
    _wsopen_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

errno_t __cdecl
FID_conflict__sopen_s
          (int *_FileHandle,char *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionMode)

{
  int iVar1;
  
  iVar1 = common_sopen_dispatch<>
                    ((LPCWSTR)_Filename,_OpenFlag,_ShareFlag,(ulonglong)(uint)_PermissionMode,
                     (uint *)_FileHandle,1);
  return iVar1;
}


