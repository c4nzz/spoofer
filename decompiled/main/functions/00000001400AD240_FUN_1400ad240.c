// FUN_1400ad240 @ 1400ad240  size=0x62

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1400ad240(void)

{
  uint dwFlsIndex;
  BOOL BVar1;
  
  dwFlsIndex = FlsAlloc((PFLS_CALLBACK_FUNCTION)&LAB_1400ad0f0);
  DAT_14013be00 = dwFlsIndex;
  if (dwFlsIndex != 0xffffffff) {
    BVar1 = FlsSetValue(dwFlsIndex,&DAT_14014c880);
    if (BVar1 != 0) {
      _DAT_14014c8f8 = 0xfffffffe;
      return CONCAT31((int3)((uint)BVar1 >> 8),1);
    }
    dwFlsIndex = 0;
    if (DAT_14013be00 != 0xffffffff) {
      dwFlsIndex = FlsFree(DAT_14013be00);
      DAT_14013be00 = 0xffffffff;
    }
  }
  return dwFlsIndex & 0xffffff00;
}


