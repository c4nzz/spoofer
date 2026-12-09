// FUN_1400abab0 @ 1400abab0  size=0x122

longlong FUN_1400abab0(byte *param_1,byte *param_2,longlong param_3,int param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  
  pbVar10 = param_1 + 1;
  bVar1 = *param_1;
  *param_2 = bVar1;
  if ((bVar1 & 4) != 0) {
    bVar2 = *pbVar10;
    pbVar10 = pbVar10 + -(longlong)(char)(&DAT_140106b38)[bVar2 & 0xf];
    *(uint *)(param_2 + 4) = *(uint *)(pbVar10 + -4) >> ((&DAT_140106b48)[bVar2 & 0xf] & 0x1f);
  }
  if ((bVar1 & 8) != 0) {
    uVar3 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 8) = uVar3;
  }
  if ((bVar1 & 0x10) != 0) {
    uVar3 = *(undefined4 *)pbVar10;
    pbVar10 = pbVar10 + 4;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
  }
  if ((param_5 == '\0') && ((bVar1 & 2) != 0)) {
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    iVar4 = *(int *)pbVar10;
    if (iVar4 == 0) {
      pcVar5 = (code *)swi(0x29);
      (*pcVar5)(7);
      pcVar5 = (code *)swi(3);
      lVar7 = (*pcVar5)();
      return lVar7;
    }
    uVar8 = *(byte *)(param_3 + iVar4) & 0xf;
    piVar9 = (int *)((param_3 + iVar4) - (longlong)(char)(&DAT_140106b38)[uVar8]);
    uVar6 = 0;
    uVar8 = (uint)piVar9[-1] >> ((&DAT_140106b48)[uVar8] & 0x1f);
    if (uVar8 != 0) {
      do {
        if (*piVar9 == param_4) {
          *(int *)(param_2 + 0x10) = piVar9[1];
          break;
        }
        piVar9 = piVar9 + 2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar8);
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)pbVar10;
  }
  pbVar10 = pbVar10 + 4;
  if ((*param_2 & 1) != 0) {
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + -(longlong)(char)(&DAT_140106b38)[bVar1 & 0xf];
    *(uint *)(param_2 + 0x14) = *(uint *)(pbVar10 + -4) >> ((&DAT_140106b48)[bVar1 & 0xf] & 0x1f);
  }
  return (longlong)pbVar10 - (longlong)param_1;
}


