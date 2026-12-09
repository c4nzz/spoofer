// FUN_1400c6b78 @ 1400c6b78  size=0x3f

void FUN_1400c6b78(void)

{
  uint uVar1;
  int local_res8 [8];
  
  if (DAT_14014cf30 == 0) {
    local_res8[0] = 0;
    uVar1 = FUN_1400d3340();
    if ((char)uVar1 == '\0') {
      FUN_1400c6280(local_res8);
    }
    DAT_14014cf30 = (local_res8[0] == 1) + 1;
    LOCK();
    UNLOCK();
  }
  return;
}


