// FUN_14001f5e0 @ 14001f5e0  size=0x5

void FUN_14001f5e0(longlong param_1)

{
  LOCK();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  UNLOCK();
  return;
}


