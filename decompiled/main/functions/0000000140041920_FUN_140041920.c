// FUN_140041920 @ 140041920  size=0x75

undefined8 * FUN_140041920(undefined8 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined1 (*pauVar3) [32];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  uVar2 = SUB168(ZEXT816(2) * auVar1,0);
  if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  pauVar3 = (undefined1 (*) [32])thunk_FUN_1400aa670(uVar2);
  if (pauVar3 == (undefined1 (*) [32])0x0) {
    *param_1 = 0;
    return param_1;
  }
  FUN_1400da1f0(pauVar3,0,uVar2);
  *param_1 = pauVar3;
  return param_1;
}


