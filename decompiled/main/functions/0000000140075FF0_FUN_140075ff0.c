// FUN_140075ff0 @ 140075ff0  size=0x125

void FUN_140075ff0(int *param_1,longlong *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined8 *param_6,uint param_7)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  
  if ((param_7 & 0xff000000) != 0) {
    if ((param_2[1] == *(longlong *)(param_1 + 0x1e)) && (*param_2 == *(longlong *)(param_1 + 0x1c))
       ) {
      bVar4 = false;
    }
    else {
      iVar5 = param_1[0x2d];
      lVar2 = *param_2;
      lVar3 = param_2[1];
      if (param_1[0x2c] == iVar5) {
        iVar6 = param_1[0x2c] + 1;
        if (iVar5 == 0) {
          iVar5 = 8;
        }
        else {
          iVar5 = iVar5 / 2 + iVar5;
        }
        if (iVar6 < iVar5) {
          iVar6 = iVar5;
        }
        FUN_1400862d0(param_1 + 0x2c,iVar6);
      }
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x2e) + (longlong)param_1[0x2c] * 0x10);
      *plVar1 = lVar2;
      plVar1[1] = lVar3;
      param_1[0x2c] = param_1[0x2c] + 1;
      *(longlong *)(param_1 + 0x1c) = lVar2;
      *(longlong *)(param_1 + 0x1e) = lVar3;
      FUN_140085920(param_1);
      bVar4 = true;
    }
    FUN_14007fc60(param_1,6,4);
    FUN_14007fb00((longlong)param_1,param_3,param_4,param_5,param_6,param_7);
    if (bVar4) {
      FUN_14007f9a0(param_1);
    }
  }
  return;
}


