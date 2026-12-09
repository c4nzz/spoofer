// FUN_1400d9750 @ 1400d9750  size=0x68

undefined8 FUN_1400d9750(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_R14;
  longlong unaff_retaddr;
  
  uVar1 = param_4[7];
  FUN_1400aa700(param_2,(longlong)param_4,(uint *)(uVar1 + 4),param_4,unaff_R14,unaff_RDI,unaff_RSI,
                unaff_RBP,unaff_RBX,unaff_retaddr);
  if ((*(uint *)(uVar1 + 4) & ((*(byte *)(param_1 + 1) & 0x66) != 0) + 1) == 0) {
    return 1;
  }
  uVar2 = FUN_1400ac770(param_1,param_2,param_3,param_4);
  return uVar2;
}


