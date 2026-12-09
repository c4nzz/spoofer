// FUN_1400a7180 @ 1400a7180  size=0x59

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1400a7180(undefined1 (*param_1) [16],longlong param_2)

{
  ulonglong in_RAX;
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  
  uVar2 = param_2 * 2 & 0xfffffffffffffff0;
  pauVar1 = param_1;
  if (uVar2 != 0) {
    do {
      if ((*pauVar1 & _DAT_140105950) != (undefined1  [16])0x0) goto LAB_1400a71d6;
      pauVar1 = pauVar1 + 1;
    } while (pauVar1 != (undefined1 (*) [16])(*param_1 + uVar2));
  }
  while( true ) {
    if (pauVar1 == (undefined1 (*) [16])(*param_1 + param_2 * 2)) {
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
    in_RAX = (ulonglong)*(ushort *)*pauVar1;
    if ((*(ushort *)*pauVar1 & 0xff00) != 0) break;
    pauVar1 = (undefined1 (*) [16])(*pauVar1 + 2);
  }
LAB_1400a71d6:
  return in_RAX & 0xffffffffffffff00;
}


