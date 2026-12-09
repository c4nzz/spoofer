// FUN_14009bf30 @ 14009bf30  size=0x6d

undefined8 FUN_14009bf30(void)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = (ulonglong)*(int *)(DAT_14014c000 + 0x1ff8);
  if ((*(int *)(DAT_14014c000 + 0x1ff8) < *(int *)(DAT_14014c000 + 0x1fe8)) &&
     (lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0), (*(uint *)(lVar2 + 0x14) & 0x10000000) == 0)) {
    lVar4 = uVar3 * 0x38 + *(longlong *)(DAT_14014c000 + 0x1ff0);
    uVar1 = *(uint *)(lVar4 + 0x18);
    uVar3 = (ulonglong)uVar1;
    if ((*(uint *)(lVar2 + 0x170) == uVar1) &&
       ((lVar4 = *(longlong *)(lVar4 + 8), lVar4 != 0 &&
        ((*(uint *)(lVar4 + 0x14) & 0x10000000) != 0)))) {
      uVar3 = FUN_140060080(lVar4,lVar2,'\x01');
      if ((char)uVar3 != '\0') {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xffffffffffffff00;
}


