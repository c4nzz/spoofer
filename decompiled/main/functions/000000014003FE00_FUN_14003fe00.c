// FUN_14003fe00 @ 14003fe00  size=0x80

ulonglong FUN_14003fe00(short *param_1,longlong param_2)

{
  longlong lVar1;
  DWORD DVar2;
  DWORD DVar3;
  int *piVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  piVar4 = FUN_14004b8f0(param_1);
  uVar5 = 0;
  if (piVar4 == (int *)0x0) {
LAB_14003fe75:
    return uVar5 & 0xffffffffffffff00;
  }
  uVar5 = (ulonglong)(uint)piVar4[0x36];
  if ((piVar4[0x36] != 0) && (lVar1 = *(longlong *)(uVar5 + 0x58 + (longlong)param_1), lVar1 != 0))
  {
    if (*(longlong *)((longlong)param_1 + (lVar1 - param_2)) != 0x2b992ddfa232) goto LAB_14003fe75;
    DVar2 = GetCurrentProcessId();
    DVar3 = GetCurrentThreadId();
    uVar6 = (ulonglong)(DVar2 ^ DVar3) ^ 0x2b992ddfa232;
    uVar5 = 0x2b992ddfa233;
    if (uVar6 != 0x2b992ddfa232) {
      uVar5 = uVar6;
    }
    *(ulonglong *)((longlong)param_1 + (lVar1 - param_2)) = uVar5;
  }
  return CONCAT71((int7)(uVar5 >> 8),1);
}


