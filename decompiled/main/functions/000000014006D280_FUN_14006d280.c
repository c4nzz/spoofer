// FUN_14006d280 @ 14006d280  size=0x128

undefined8 FUN_14006d280(uint param_1,uint param_2,uint param_3,ulonglong param_4)

{
  ulonglong uVar1;
  char cVar2;
  bool bVar3;
  undefined7 extraout_var;
  ulonglong uVar4;
  undefined7 extraout_var_00;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (ulonglong)(param_3 + 1);
  uVar6 = param_2 | 0x800;
  if ((param_2 & 0x3c00) != 0) {
    uVar6 = param_2;
  }
  if ((param_3 + 1 & 0xfffffffe) == 0) {
    param_3 = *(uint *)(DAT_14014c000 + 0x1e6c);
  }
  if ((*(byte *)(DAT_14014c000 + 0x1e70) & 0x40) == 0) {
    cVar2 = FUN_14006c9c0(param_1,uVar6,(ulonglong)param_3,param_4);
    uVar4 = CONCAT71(extraout_var,cVar2);
    if (cVar2 != '\0') {
      uVar5 = uVar6 | 0x20;
      if (((byte)uVar6 & 0xf1) != 1) {
        uVar5 = uVar6;
      }
      bVar3 = FUN_14005f8a0(param_1,(byte)uVar5,param_3);
      uVar1 = DAT_14014c000;
      uVar4 = CONCAT71(extraout_var_00,bVar3);
      if (bVar3) {
        if ((param_1 >> 0xc & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1cdc) = param_3;
          *(uint *)(uVar1 + 0x1cd8) = param_3;
          *(undefined2 *)(uVar1 + 0x1ce0) = 0;
          uVar4 = uVar1;
        }
        uVar1 = DAT_14014c000;
        if ((param_1 >> 0xd & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1ce8) = param_3;
          *(uint *)(uVar1 + 0x1ce4) = param_3;
          *(undefined2 *)(uVar1 + 0x1cec) = 0;
          uVar4 = uVar1;
        }
        uVar1 = DAT_14014c000;
        if ((param_1 >> 0xe & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1cf4) = param_3;
          *(uint *)(uVar1 + 0x1cf0) = param_3;
          *(undefined2 *)(uVar1 + 0x1cf8) = 0;
          uVar4 = uVar1;
        }
        uVar1 = DAT_14014c000;
        if ((param_1 >> 0xf & 1) != 0) {
          *(uint *)(DAT_14014c000 + 0x1d00) = param_3;
          *(uint *)(uVar1 + 0x1cfc) = param_3;
          *(undefined2 *)(uVar1 + 0x1d04) = 0;
          uVar4 = uVar1;
        }
        return CONCAT71((int7)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
}


