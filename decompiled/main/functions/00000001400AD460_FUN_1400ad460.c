// FUN_1400ad460 @ 1400ad460  size=0x100

int FUN_1400ad460(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    return -1;
  }
  uVar6 = 0;
  uVar1 = param_2[1];
  uVar2 = *(byte *)(uVar1 + (longlong)iVar5) & 0xf;
  pbVar3 = (byte *)((uVar1 + (longlong)iVar5) - (longlong)(char)(&DAT_140106b38)[uVar2]);
  uVar2 = *(uint *)(pbVar3 + -4) >> ((&DAT_140106b48)[uVar2] & 0x1f);
  if (uVar2 != 0) {
    uVar7 = 0;
    iVar5 = -1;
    do {
      pbVar4 = pbVar3 + -(longlong)(char)(&DAT_140106b38)[*pbVar3 & 0xf];
      uVar7 = uVar7 + (*(uint *)(pbVar4 + -4) >> ((&DAT_140106b48)[*pbVar3 & 0xf] & 0x1f));
      if (*param_2 < (ulonglong)uVar7 + *(uint *)param_2[2] + uVar1) break;
      uVar6 = uVar6 + 1;
      pbVar3 = pbVar4 + -(longlong)(char)(&DAT_140106b38)[*pbVar4 & 0xf];
      iVar5 = (*(uint *)(pbVar3 + -4) >> ((&DAT_140106b48)[*pbVar4 & 0xf] & 0x1f)) - 1;
    } while (uVar6 < uVar2);
    if (uVar6 != 0) {
      return iVar5;
    }
  }
  return -1;
}


