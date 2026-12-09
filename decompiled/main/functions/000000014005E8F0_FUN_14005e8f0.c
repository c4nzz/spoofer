// FUN_14005e8f0 @ 14005e8f0  size=0x18c

int FUN_14005e8f0(uint *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  byte bVar9;
  byte bVar10;
  
  bVar6 = *param_2;
  cVar1 = (&DAT_1400f9a38)[bVar6 >> 3];
  lVar8 = (longlong)cVar1;
  iVar7 = (uint)(cVar1 == '\0') + (int)cVar1;
  if (param_3 == (byte *)0x0) {
    param_3 = param_2 + iVar7;
  }
  if (param_3 <= param_2) {
    bVar6 = 0;
  }
  if (param_2 + 1 < param_3) {
    bVar10 = param_2[1];
  }
  else {
    bVar10 = 0;
  }
  if (param_2 + 2 < param_3) {
    bVar9 = param_2[2];
  }
  else {
    bVar9 = 0;
  }
  if (param_2 + 3 < param_3) {
    bVar5 = param_2[3];
  }
  else {
    bVar5 = 0;
  }
  uVar4 = (bVar5 & 0x3f |
          (bVar9 & 0x3f) << 6 |
          (bVar10 & 0x3f) << 0xc | (*(uint *)(&DAT_1400f9a58 + lVar8 * 4) & (uint)bVar6) << 0x12) >>
          ((byte)*(undefined4 *)(&DAT_1400f9a88 + lVar8 * 4) & 0x1f);
  *param_1 = uVar4;
  uVar2 = 0;
  if (0xffff < uVar4) {
    uVar2 = 0x100;
  }
  if ((int)(((uint)(uVar4 >> 0xb == 0x1b) << 7 | uVar2 |
             -(uint)(uVar4 < *(uint *)(&DAT_1400f9a70 + lVar8 * 4)) & 0x40 |
            (((uint)(bVar5 >> 2) | bVar9 & 0xc0) >> 2 | bVar10 & 0xc0) >> 2) ^ 0x2a) >>
      ((byte)*(undefined4 *)(&DAT_1400f9aa0 + lVar8 * 4) & 0x1f) == 0) {
    return iVar7;
  }
  *param_1 = 0xfffd;
  iVar3 = (uint)(bVar6 != 0) + (uint)(bVar10 != 0) + (uint)(bVar9 != 0) + (uint)(bVar5 != 0);
  if (iVar7 < iVar3) {
    iVar3 = iVar7;
  }
  return iVar3;
}


