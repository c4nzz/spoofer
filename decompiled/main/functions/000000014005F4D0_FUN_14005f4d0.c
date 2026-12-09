// FUN_14005f4d0 @ 14005f4d0  size=0x3a

ulonglong FUN_14005f4d0(void)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(DAT_14014c000 + 0x1eb8);
  if ((uVar1 & 0x20) != 0) {
    return (ulonglong)CONCAT31((uint3)(uVar1 >> 0xe),(char)(uVar1 >> 6)) & 0xffffffffffffff01;
  }
  uVar1 = *(uint *)(DAT_14014c000 + 0x1eb0);
  uVar2 = (ulonglong)uVar1;
  if ((*(uint *)(DAT_14014c000 + 0x1574) == uVar1) && (uVar1 != 0)) {
    uVar1 = *(uint *)(DAT_14014c000 + 4);
    uVar2 = (ulonglong)uVar1;
    if ((int)uVar1 <= *(int *)(DAT_14014c000 + 0x1578)) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


