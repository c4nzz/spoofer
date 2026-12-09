// FUN_140097510 @ 140097510  size=0xb1

void FUN_140097510(undefined8 param_1,float *param_2,undefined1 (*param_3) [32],ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_14014c000;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((*(uint *)(lVar1 + 0x14) & 0x14000000) != 0x14000000) {
    FUN_14005bb00((undefined1 (*) [32])"Calling EndMenu() in wrong window!",param_2,param_3,
                  (float *)param_4);
    return;
  }
  if ((*(short *)(lVar1 + 0xda) == *(short *)(lVar1 + 0xdc)) &&
     (*(int *)(DAT_14014c000 + 0x20e0) == 0)) {
    lVar2 = *(longlong *)(lVar1 + 0x3c8);
    lVar4 = FUN_140061a70();
    if (((char)lVar4 != '\0') &&
       (((lVar4 = *(longlong *)(lVar3 + 0x2030), lVar4 != 0 &&
         (*(longlong *)(lVar4 + 0x3f0) == lVar1)) && (*(int *)(lVar2 + 0x1d4) == 1)))) {
      FUN_140059330(*(int *)(lVar3 + 0x1ff8) - 1,1,param_3,param_4);
      FUN_140061aa0();
    }
  }
  FUN_14005b9f0();
  return;
}


