// FUN_140047b60 @ 140047b60  size=0x118

void FUN_140047b60(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_1400a6b10((uint *)&DAT_14013bbd0);
  puVar2 = DAT_14014a278;
  if ((int)uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (DAT_14013bc1c == 0x7fffffff) {
    DAT_14013bc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  for (puVar1 = (undefined8 *)*DAT_14014a278; puVar1 != puVar2; puVar1 = (undefined8 *)*puVar1) {
    FUN_140049ce0(puVar1[4],puVar1[5]);
  }
  FUN_14004a940(0x14014a270);
  puVar1 = DAT_14014a2b8;
  for (puVar2 = (undefined8 *)*DAT_14014a2b8; puVar2 != puVar1; puVar2 = (undefined8 *)*puVar2) {
    FUN_140049ce0(puVar2[3],puVar2[4]);
  }
  FUN_14004aa00(0x14014a2b0);
  if ((longlong)DAT_14014a250 - 1U < 0xfffffffffffffffe) {
    CloseHandle(DAT_14014a250);
  }
  DAT_14014a250 = (HANDLE)0x0;
  DAT_14014a2f8 = 0;
  if (DAT_14014a258 != DAT_14014a260) {
    DAT_14014a260 = DAT_14014a258;
  }
  DAT_14014a2f0 = 0;
  FUN_1400a6ba0(0x14013bbd0);
  return;
}


