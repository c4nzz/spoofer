// FUN_1400c5120 @ 1400c5120  size=0x2f

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1400c5120(undefined8 param_1)

{
  undefined8 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_14013bd80 & 0x3f;
  pcVar3 = (code *)((DAT_14014ce48 ^ DAT_14013bd80) >> bVar2 |
                   (DAT_14014ce48 ^ DAT_14013bd80) << 0x40 - bVar2);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar1 = (*pcVar3)(param_1);
  return uVar1;
}


