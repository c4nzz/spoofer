// FUN_140057ad0 @ 140057ad0  size=0xfc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140057ad0(int param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  byte local_98 [128];
  ulonglong local_18;
  
  lVar2 = DAT_14014c000;
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_c8;
  uVar4 = (ulonglong)*(int *)(DAT_14014c000 + 0x1ff8);
  if ((*(int *)(DAT_14014c000 + 0x1ff8) < *(int *)(DAT_14014c000 + 0x1fe8)) &&
     (lVar5 = uVar4 * 0x38, uVar4 = *(ulonglong *)(DAT_14014c000 + 0x1ff0),
     *(int *)(lVar5 + uVar4) == param_1)) {
    if ((param_3 & 0x1000040) == 0x1000040) {
      uVar1 = *(uint *)(DAT_14014c000 + 0x1f00);
      if ((uVar1 >> 9 & 1) == 0) {
        *(undefined8 *)(DAT_14014c000 + 8000) = 0;
      }
      *(uint *)(lVar2 + 8000) = *(uint *)(lVar2 + 8000) | 0x40;
      *(uint *)(lVar2 + 0x1f44) = *(uint *)(lVar2 + 0x1f44) & 0xffffffbf;
      *(uint *)(lVar2 + 0x1f00) = uVar1 | 0x200;
    }
    local_a8 = *(undefined4 *)(lVar2 + 0x2604);
    FUN_14005e350(local_98,0x80,0x1400fa8b0,param_2);
    bVar3 = FUN_140054980(local_98,(undefined1 *)0x0,param_3 | 0x4000000);
    if (bVar3 == 0) {
      FUN_14005b9f0();
    }
    uVar4 = (ulonglong)bVar3;
  }
  else {
    *(undefined4 *)(DAT_14014c000 + 0x1f00) = 0;
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  return uVar4;
}


