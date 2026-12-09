// FUN_140031ae0 @ 140031ae0  size=0x4e

undefined8 FUN_140031ae0(HANDLE param_1,LPVOID param_2)

{
  BOOL BVar1;
  undefined4 extraout_var;
  DWORD local_res18 [4];
  
  local_res18[0] = 0;
  BVar1 = DeviceIoControl(param_1,0x8a212000,param_2,0x1cc,(LPVOID)0x0,0,local_res18,
                          (LPOVERLAPPED)0x0);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),BVar1 != 0);
}


