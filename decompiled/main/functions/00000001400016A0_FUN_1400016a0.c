// FUN_1400016a0 @ 1400016a0  size=0x74

ulonglong FUN_1400016a0(undefined8 param_1,ulonglong *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  puVar5 = auStack_28;
  uVar2 = *param_2;
  uVar4 = uVar2 + 1;
  *param_2 = uVar4;
  if (uVar4 == 0) {
    *param_2 = *param_2 - 1;
    return 0;
  }
  if (uVar4 < 0x1000) {
    uVar4 = FUN_1400aa670(uVar4);
    *param_2 = *param_2 - 1;
    return uVar4;
  }
  uVar2 = uVar2 + 0x28;
  if (uVar4 < uVar2) {
    lVar3 = FUN_1400aa670(uVar2);
    if (lVar3 != 0) {
      uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar4 - 8) = lVar3;
      *param_2 = *param_2 - 1;
      return uVar4;
    }
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar5 = auStack_20;
  }
                    /* WARNING: Subroutine does not return */
  *(undefined **)(puVar5 + -8) = &UNK_140001714;
  FUN_1400070a0();
}


