// FUN_14009e840 @ 14009e840  size=0x51

void FUN_14009e840(void)

{
  longlong lVar1;
  uint uVar2;
  float fVar3;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (*(char *)(lVar1 + 0xd1) != '\0') {
    return;
  }
  uVar2 = 2 - (*(int *)(lVar1 + 0x1d4) != 0);
  if (*(longlong *)(lVar1 + 0x1c8) != 0) {
    uVar2 = 6 - (*(int *)(lVar1 + 0x1d4) != 0);
  }
  fVar3 = *(float *)(DAT_14014c000 + 0xd84);
  if (fVar3 <= 1.0) {
    fVar3 = 1.0;
  }
  FUN_14009e8a0((ulonglong)uVar2,fVar3);
  return;
}


