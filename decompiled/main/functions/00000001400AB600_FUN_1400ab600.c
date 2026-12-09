// FUN_1400ab600 @ 1400ab600  size=0x64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400ab600(void)

{
  BOOL BVar1;
  byte bVar2;
  DWORD ProcessorFeature;
  
  _DAT_14014c848 = 0;
  ProcessorFeature = 0;
  _DAT_14014c850 = 0;
  do {
    BVar1 = IsProcessorFeaturePresent(ProcessorFeature);
    bVar2 = (byte)ProcessorFeature;
    _DAT_14014c848 = _DAT_14014c848 | (ulonglong)(BVar1 != 0) << (bVar2 & 0x3f);
    BVar1 = IsProcessorFeaturePresent(ProcessorFeature + 0x40);
    ProcessorFeature = ProcessorFeature + 1;
    _DAT_14014c850 = _DAT_14014c850 | (ulonglong)(BVar1 != 0) << (bVar2 & 0x3f);
  } while (ProcessorFeature < 0x40);
  return;
}


