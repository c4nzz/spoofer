// FUN_140033c20 @ 140033c20  size=0xb1

void FUN_140033c20(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  puVar4 = auStack_28;
  if (0x7fffffffffffffff < param_2) {
LAB_140033ccc:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar4 + -8) = &UNK_140033cd1;
    FUN_140007220();
  }
  uVar1 = *param_1;
  uVar3 = param_1[2] - uVar1;
  uVar5 = 0x7fffffffffffffff;
  if ((uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1)) &&
     (uVar5 = (uVar3 >> 1) + uVar3, uVar5 < param_2)) {
    uVar5 = param_2;
  }
  if (uVar1 != 0) {
    if ((0xfff < uVar3) && (0x1f < (uVar1 - *(longlong *)(uVar1 - 8)) - 8)) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      puVar4 = auStack_20;
      goto LAB_140033ccc;
    }
    FUN_1400aa6c0();
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  FUN_14000aed0(param_1,uVar5);
  return;
}


