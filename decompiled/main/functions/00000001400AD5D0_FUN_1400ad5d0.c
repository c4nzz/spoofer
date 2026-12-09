// FUN_1400ad5d0 @ 1400ad5d0  size=0xe8

int FUN_1400ad5d0(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    lVar1 = *(longlong *)(param_2 + 8);
    uVar2 = *(byte *)(iVar3 + lVar1) & 0xf;
    uVar4 = 0;
    pbVar5 = (byte *)((iVar3 + lVar1) - (longlong)(char)(&DAT_140106b38)[uVar2]);
    uVar2 = *(uint *)(pbVar5 + -4) >> ((&DAT_140106b48)[uVar2] & 0x1f);
    if (uVar2 != 0) {
      uVar7 = 0;
      iVar3 = -1;
      do {
        pbVar6 = pbVar5 + -(longlong)(char)(&DAT_140106b38)[*pbVar5 & 0xf];
        uVar7 = uVar7 + (*(uint *)(pbVar6 + -4) >> ((&DAT_140106b48)[*pbVar5 & 0xf] & 0x1f));
        if (param_3 < (ulonglong)uVar7 + (ulonglong)**(uint **)(param_2 + 0x10) + lVar1) break;
        uVar4 = uVar4 + 1;
        pbVar5 = pbVar6 + -(longlong)(char)(&DAT_140106b38)[*pbVar6 & 0xf];
        iVar3 = (*(uint *)(pbVar5 + -4) >> ((&DAT_140106b48)[*pbVar6 & 0xf] & 0x1f)) - 1;
      } while (uVar4 < uVar2);
      if (uVar4 == 0) {
        iVar3 = -1;
      }
      return iVar3;
    }
  }
  return -1;
}


