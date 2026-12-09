// FUN_14005d2e0 @ 14005d2e0  size=0x44

undefined8 * FUN_14005d2e0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((*(longlong *)(lVar1 + 0x1c8) != 0) ||
     (lVar2 = 0x280, *(longlong *)(DAT_14014c000 + 9000) != 0)) {
    lVar2 = 0x250;
  }
  *param_1 = CONCAT44((float)((ulonglong)*(undefined8 *)(lVar1 + lVar2) >> 0x20) -
                      (float)((ulonglong)*(undefined8 *)(lVar1 + 0x118) >> 0x20),
                      (float)*(undefined8 *)(lVar1 + lVar2) - (float)*(undefined8 *)(lVar1 + 0x118))
  ;
  return param_1;
}


