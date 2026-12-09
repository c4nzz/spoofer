// FUN_14000df90 @ 14000df90  size=0x5e

undefined8 FUN_14000df90(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = thunk_FUN_1400a8530();
  if (lVar1 == param_3) {
    return 0;
  }
  uVar2 = 1;
  if (*(ushort *)(param_1 + lVar1 * 2) < *(ushort *)(param_2 + lVar1 * 2)) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


