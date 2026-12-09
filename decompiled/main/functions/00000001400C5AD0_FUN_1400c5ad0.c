// FUN_1400c5ad0 @ 1400c5ad0  size=0x22

undefined4 FUN_1400c5ad0(void)

{
  BOOL in_EAX;
  
  if (DAT_14013bff8 != 0xffffffff) {
    in_EAX = FlsFree(DAT_14013bff8);
    DAT_14013bff8 = 0xffffffff;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


