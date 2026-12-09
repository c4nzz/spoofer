// FUN_14006be50 @ 14006be50  size=0x85

void FUN_14006be50(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_18;
  undefined8 uStack_10;
  
  lVar2 = DAT_14014c000;
  *(undefined4 *)(DAT_14014c000 + 0x11d4) = param_2;
  *(longlong *)(lVar2 + 0x11c0) = param_1;
  FUN_14006dd60();
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    *(longlong *)(lVar2 + 0x1200) = lVar1;
    *(longlong *)(lVar2 + 0x1208) = param_1;
    FUN_14007c740(lVar1);
    if (*(longlong *)(lVar2 + 0x14c0) != 0) {
      local_18 = *(longlong *)(lVar1 + 0x28);
      uStack_10 = *(undefined8 *)(lVar1 + 0x30);
      FUN_140086160(*(int **)(*(longlong *)(lVar2 + 0x14c0) + 0x2c8),&local_18);
    }
  }
  return;
}


