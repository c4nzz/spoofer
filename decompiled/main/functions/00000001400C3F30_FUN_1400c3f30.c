// FUN_1400c3f30 @ 1400c3f30  size=0xba

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1400c3f30(undefined8 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  
  if (DAT_14014cbd0 != '\0') {
    return;
  }
  LOCK();
  DAT_14014cbc0 = 1;
  UNLOCK();
  if (*(int *)*param_1 == 0) {
    if (DAT_14014cbc8 != DAT_14013bd80) {
      bVar1 = (byte)DAT_14013bd80 & 0x3f;
      (*(code *)((DAT_14013bd80 ^ DAT_14014cbc8) >> bVar1 |
                (DAT_14013bd80 ^ DAT_14014cbc8) << 0x40 - bVar1))(0,0,0);
    }
    puVar2 = &DAT_14014ce10;
  }
  else {
    if (*(int *)*param_1 != 1) goto LAB_1400c3f9f;
    puVar2 = &DAT_14014ce28;
  }
  FUN_1400c4ea8(puVar2);
LAB_1400c3f9f:
  if (*(int *)*param_1 == 0) {
    FUN_1400c51c8((undefined8 *)&DAT_1400df8e0,(undefined8 *)&DAT_1400df900);
  }
  FUN_1400c51c8((undefined8 *)&DAT_1400df908,(undefined8 *)&DAT_1400df910);
  if (*(int *)param_1[1] == 0) {
    DAT_14014cbd0 = '\x01';
    *(undefined1 *)param_1[2] = 1;
  }
  return;
}


