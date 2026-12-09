// FUN_140057a20 @ 140057a20  size=0xad

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140057a20(uint param_1,uint param_2)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auStack_48 [32];
  byte local_28 [24];
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStack_48;
  uVar2 = (ulonglong)*(int *)(DAT_14014c000 + 0x1ff8);
  if ((*(int *)(DAT_14014c000 + 0x1fe8) <= *(int *)(DAT_14014c000 + 0x1ff8)) ||
     (lVar3 = uVar2 * 0x38, uVar2 = *(ulonglong *)(DAT_14014c000 + 0x1ff0),
     *(uint *)(lVar3 + uVar2) != param_1)) {
    *(undefined4 *)(DAT_14014c000 + 0x1f00) = 0;
    return uVar2 & 0xffffffffffffff00;
  }
  FUN_14005e350(local_28,0x14,0x1400fa8a0,(ulonglong)param_1);
  bVar1 = FUN_140054980(local_28,(undefined1 *)0x0,param_2 | 0x4000000);
  if (bVar1 == 0) {
    FUN_14005b9f0();
  }
  return (ulonglong)bVar1;
}


