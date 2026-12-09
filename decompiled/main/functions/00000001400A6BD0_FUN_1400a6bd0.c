// FUN_1400a6bd0 @ 1400a6bd0  size=0xe2

void FUN_1400a6bd0(void)

{
  DWORD DVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  
  DVar1 = GetCurrentThreadId();
  uVar2 = FUN_1400a6b10((uint *)&DAT_14013bc60);
  if ((int)uVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bcac == 0x7fffffff) {
    DAT_14013bcac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  puVar5 = &DAT_14014c0d0;
  do {
    iVar4 = *(int *)(puVar5 + 800);
    if (iVar4 != 0) {
      iVar6 = 0;
      do {
        if (0x13 < iVar6) break;
        lVar3 = (longlong)iVar6;
        if ((*(longlong *)(puVar5 + lVar3 * 0x28 + 0x10) != 0) &&
           (*(DWORD *)(puVar5 + lVar3 * 0x28 + 8) == DVar1)) {
          if (*(undefined4 **)(puVar5 + lVar3 * 0x28 + 0x20) != (undefined4 *)0x0) {
            **(undefined4 **)(puVar5 + lVar3 * 0x28 + 0x20) = 1;
          }
          FUN_1400aa2d0(*(longlong *)(puVar5 + lVar3 * 0x28 + 0x18));
          FUN_1400a6ba0(*(longlong *)(puVar5 + lVar3 * 0x28 + 0x10));
          *(undefined8 *)(puVar5 + lVar3 * 0x28 + 0x10) = 0;
          *(int *)(puVar5 + 800) = *(int *)(puVar5 + 800) + -1;
          iVar4 = *(int *)(puVar5 + 800);
        }
        iVar6 = iVar6 + 1;
      } while (iVar4 != 0);
    }
    puVar5 = *(undefined **)(puVar5 + 0x328);
    if (puVar5 == (undefined *)0x0) {
      FUN_1400a6ba0(0x14013bc60);
      return;
    }
  } while( true );
}


