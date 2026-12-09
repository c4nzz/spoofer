// FUN_140079400 @ 140079400  size=0x133

void FUN_140079400(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar6 = *(longlong **)(param_1 + 0x98);
  plVar1 = plVar6 + *(int *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x90) != 0) {
    do {
      lVar2 = *plVar6;
      if (*(longlong *)(lVar2 + 0x20) == param_2) {
        *(longlong *)(lVar2 + 0x20) = param_3;
      }
      lVar2 = *(longlong *)(lVar2 + 0x70);
      if ((lVar2 != 0) &&
         (((param_2 != 0 || (*(longlong *)(lVar2 + 0x11c0) != 0)) ||
          (*(float *)(lVar2 + 0x11d4) != 0.0)))) {
        if (*(longlong *)(lVar2 + 0x68) == param_2) {
          *(longlong *)(lVar2 + 0x68) = param_3;
        }
        if (*(longlong *)(lVar2 + 0x11c0) == param_2) {
          lVar3 = FUN_14005d330();
          if (lVar2 == lVar3) {
            FUN_14006be50(param_3,*(undefined4 *)(lVar2 + 0x11d4));
          }
          else {
            FUN_14006be40(lVar2);
            FUN_14006be50(param_3,*(undefined4 *)(lVar2 + 0x11d4));
            FUN_14006be40(lVar3);
          }
        }
        plVar4 = *(longlong **)(lVar2 + 0x1fb0);
        plVar5 = plVar4 + (longlong)*(int *)(lVar2 + 0x1fa8) * 2;
        for (; plVar4 != plVar5; plVar4 = plVar4 + 2) {
          if (*plVar4 == param_2) {
            *plVar4 = param_3;
          }
        }
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar1);
  }
  return;
}


