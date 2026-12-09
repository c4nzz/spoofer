// FUN_14003c5f0 @ 14003c5f0  size=0x110

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14003c5f0(undefined1 (*param_1) [32])

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStack_168 [32];
  short local_148 [152];
  ulonglong local_18;
  
  local_18 = DAT_14013bd80 ^ (ulonglong)auStack_168;
  FUN_1400da1f0((undefined1 (*) [32])local_148,0,300);
  FUN_1400b9980(local_148,0x96,(longlong)param_1);
  uVar4 = 0;
  uVar3 = FUN_1400b0ed0(param_1);
  if (uVar3 != 0) {
    do {
      uVar1 = *(short *)(*param_1 + uVar4 * 2) - 0x26;
      if ((0x36 < uVar1) || ((0x40000000000101U >> ((ulonglong)uVar1 & 0x3f) & 1) == 0)) {
        uVar2 = FUN_1400b242c();
        if ((int)uVar2 % 3 == 0) {
          *(short *)(*param_1 + uVar4 * 2) = *(short *)(*param_1 + uVar4 * 2) + -1;
        }
        else if ((int)uVar2 % 3 == 1) {
          *(short *)(*param_1 + uVar4 * 2) = *(short *)(*param_1 + uVar4 * 2) + 1;
        }
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
      uVar3 = FUN_1400b0ed0(param_1);
    } while (uVar4 < uVar3);
  }
  FUN_14003f260(0x1400ec140,"MutateString",local_148,param_1);
  return;
}


