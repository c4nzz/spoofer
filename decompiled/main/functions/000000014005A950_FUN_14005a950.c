// FUN_14005a950 @ 14005a950  size=0x57

void FUN_14005a950(longlong param_1,float *param_2,undefined1 (*param_3) [32],float *param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_14014c000;
  lVar2 = param_1;
  if (param_1 == 0) {
    lVar2 = DAT_14014c000;
  }
  DAT_14014c000 = lVar2;
  FUN_14006d3b0(param_1,param_2,param_3,param_4);
  DAT_14014c000 = 0;
  if (lVar1 != lVar2) {
    DAT_14014c000 = lVar1;
  }
  if (lVar2 != 0) {
    FUN_140053540(lVar2);
    FUN_1400611d0(lVar2);
  }
  return;
}


