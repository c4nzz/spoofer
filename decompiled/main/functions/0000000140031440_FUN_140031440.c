// FUN_140031440 @ 140031440  size=0x75

uint FUN_140031440(undefined8 *param_1,DWORD *param_2)

{
  DWORD DVar1;
  HANDLE pvVar2;
  
  *param_2 = 0;
  pvVar2 = CreateFileW(L"\\\\.\\NyxoriaFilter",0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                       (HANDLE)0x0);
  *param_1 = pvVar2;
  if (pvVar2 == (HANDLE)0xffffffffffffffff) {
    DVar1 = GetLastError();
    *param_2 = DVar1;
    return DVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((ulonglong)pvVar2 >> 8),1);
}


