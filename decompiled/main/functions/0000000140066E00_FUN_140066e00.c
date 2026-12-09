// FUN_140066e00 @ 140066e00  size=0x88

void FUN_140066e00(byte *param_1,byte param_2,undefined8 param_3,ulonglong param_4)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  
  lVar2 = DAT_14014c000;
  plVar1 = *(longlong **)(DAT_14014c000 + 0x14c0);
  uVar3 = FUN_14005e740(param_1,0,*(uint *)(plVar1[0x22] + -4 + (longlong)(int)plVar1[0x21] * 4));
  pbVar4 = (byte *)*plVar1;
  if (*(uint *)(pbVar4 + 0x1524) == uVar3) {
    param_4 = 0;
    pbVar4 = param_1;
    FUN_140059f50(uVar3,0xb,(char *)param_1,0);
  }
  if ((*(byte *)(lVar2 + 0x28bc) & 8) != 0) {
    pbVar4 = (byte *)(ulonglong)uVar3;
    FUN_14005a440(0x1400fa798,param_1,pbVar4,param_4);
  }
  FUN_140066e90(uVar3,param_2,pbVar4,param_4);
  return;
}


