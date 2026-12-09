// FUN_1400aaed0 @ 1400aaed0  size=0x72

undefined8 FUN_1400aaed0(PEXCEPTION_RECORD param_1,PVOID param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulonglong unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  longlong unaff_RDI;
  undefined8 unaff_R14;
  longlong unaff_retaddr;
  
  puVar2 = (uint *)param_4[7];
  uVar1 = *puVar2;
  FUN_1400aa700(param_2,(longlong)param_4,puVar2 + (ulonglong)uVar1 * 4 + 1,param_4,unaff_R14,
                unaff_RDI,unaff_RSI,unaff_RBP,unaff_RBX,unaff_retaddr);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((param_1->ExceptionFlags & 0x66) != 0) + 1) == 0) {
    return 1;
  }
  uVar3 = FUN_1400acdb0(param_1,param_2,param_3,param_4);
  return uVar3;
}


