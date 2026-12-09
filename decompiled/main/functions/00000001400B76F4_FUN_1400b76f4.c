// FUN_1400b76f4 @ 1400b76f4  size=0x120

undefined8 FUN_1400b76f4(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined *puVar5;
  
  lVar1 = 0;
  lVar4 = 3;
  if (DAT_14014c938 == 0) {
    DAT_14014c938 = 0x200;
  }
  else if (DAT_14014c938 < 3) {
    DAT_14014c938 = 3;
  }
  DAT_14014c940 = _calloc_base((longlong)DAT_14014c938,8);
  FUN_1400c5f70((LPVOID)0x0);
  if (DAT_14014c940 == (LPVOID)0x0) {
    DAT_14014c938 = 3;
    DAT_14014c940 = _calloc_base(3,8);
    FUN_1400c5f70((LPVOID)0x0);
    if (DAT_14014c940 == (LPVOID)0x0) {
      return 0xffffffff;
    }
  }
  lVar2 = 0;
  puVar3 = &DAT_14013be28;
  puVar5 = &DAT_14013be10;
  do {
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(puVar5 + 0x30),4000,0);
    *(undefined **)(lVar1 + (longlong)DAT_14014c940) = puVar5;
    if (*(longlong *)((&DAT_14014cf70)[lVar2 >> 6] + 0x28 + (ulonglong)((uint)lVar2 & 0x3f) * 0x48)
        + 2U < 3) {
      *puVar3 = 0xfffffffe;
    }
    lVar2 = lVar2 + 1;
    puVar5 = puVar5 + 0x58;
    lVar1 = lVar1 + 8;
    puVar3 = puVar3 + 0x16;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return 0;
}


