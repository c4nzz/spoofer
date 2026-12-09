// FUN_1400bc168 @ 1400bc168  size=0x53

ulonglong FUN_1400bc168(longlong param_1,_locale_t param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  
  do {
    pbVar2 = *(byte **)(param_1 + 0x10);
    if (pbVar2 == *(byte **)(param_1 + 8)) {
      return 0xffffffff;
    }
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x10) = pbVar2 + 1;
    uVar3 = FUN_1400b2198((uint)bVar1,8,param_2);
  } while (uVar3 != 0);
  return (ulonglong)bVar1;
}


