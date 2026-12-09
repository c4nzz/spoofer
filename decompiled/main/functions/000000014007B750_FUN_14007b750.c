// FUN_14007b750 @ 14007b750  size=0x89

longlong FUN_14007b750(byte *param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  if (uVar3 != 0xffffffff) {
    if (*(longlong *)(param_1 + 0xa0) == 0) {
      FUN_140078eb0(param_1,param_2,param_3,param_4);
    }
    lVar2 = *(longlong *)(param_1 + 0xa0);
    if ((((int)(uVar3 & 0x7ffff) < *(int *)(lVar2 + 0x70)) &&
        (uVar1 = *(uint *)(*(longlong *)(lVar2 + 0x78) + (ulonglong)(uVar3 & 0x7ffff) * 4),
        ((uVar1 ^ uVar3) & 0x3ff00000) == 0)) && ((uVar1 >> 0x1e & 1) != 0)) {
      return *(longlong *)(lVar2 + 0x68) + ((longlong)(int)(uVar1 << 0xc) >> 0xc) * 8;
    }
  }
  return 0;
}


