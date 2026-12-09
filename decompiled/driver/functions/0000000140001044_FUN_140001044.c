// FUN_140001044 @ 140001044  size=0x63

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140001044(longlong param_1)

{
  undefined1 local_98 [16];
  wchar_t local_88 [68];
  
  if (param_1 == 0) {
    FUN_1400010a8(local_88,0x40,L"\\Driver\\Nyxoria_%08X",_DAT_fffff78000000320);
    RtlInitUnicodeString(local_98,local_88);
    IoCreateDriver(local_98,FUN_1400012c0);
    return;
  }
  FUN_1400012c0(param_1);
  return;
}


