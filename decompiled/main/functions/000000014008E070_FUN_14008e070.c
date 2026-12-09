// FUN_14008e070 @ 14008e070  size=0x20e

void FUN_14008e070(longlong param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  byte *pbVar4;
  byte *pbVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  bool bVar10;
  
  if (*(short *)(param_1 + 0x78) == 0) {
    if ((*(short *)(param_1 + 0x20e) != -1) && (*(float *)(param_1 + 0xdc) != 3.4028235e+38)) {
      FUN_1400913d0((int)*(short *)(param_1 + 0x20e),*(float *)(param_1 + 0xdc));
    }
    sVar2 = *(short *)(param_1 + 0x20c);
    *(undefined2 *)(param_1 + 0x210) = *(undefined2 *)(param_1 + 0x20e);
    *(undefined4 *)(param_1 + 0xdc) = 0x7f7fffff;
    *(undefined2 *)(param_1 + 0x20e) = 0xffff;
    if (sVar2 != -1) {
      FUN_1400913d0((int)sVar2,
                    *(float *)((longlong)sVar2 * 0x78 + 0x14 + *(longlong *)(param_1 + 0x18)));
      *(undefined2 *)(param_1 + 0x20c) = 0xffff;
    }
  }
  if (*(short *)(param_1 + 0x78) == 0) {
    *(undefined2 *)(param_1 + 0x214) = *(undefined2 *)(param_1 + 0x212);
    *(undefined2 *)(param_1 + 0x212) = 0xffff;
    if (*(short *)(param_1 + 0x216) != -1) {
      sVar2 = *(short *)(param_1 + 0x218);
      if (sVar2 != -1) {
        lVar6 = (longlong)*(short *)(param_1 + 0x216) * 0x78;
        sVar3 = *(short *)(lVar6 + 0x5a + *(longlong *)(param_1 + 0x18));
        if (sVar3 != sVar2) {
          sVar9 = 1;
          *(short *)(lVar6 + 0x5a + *(longlong *)(param_1 + 0x18)) = sVar2;
          if (sVar2 < sVar3) {
            sVar9 = -1;
          }
          iVar8 = 1;
          if (sVar2 < sVar3) {
            iVar8 = -1;
          }
          iVar7 = iVar8 + sVar3;
          do {
            lVar6 = (longlong)iVar7;
            iVar7 = iVar7 + iVar8;
            psVar1 = (short *)((longlong)*(short *)(*(longlong *)(param_1 + 0x28) + lVar6 * 2) *
                               0x78 + 0x5a + *(longlong *)(param_1 + 0x18));
            *psVar1 = *psVar1 - sVar9;
          } while (iVar7 != iVar8 + sVar2);
          iVar8 = 0;
          if (0 < *(int *)(param_1 + 0x6c)) {
            do {
              *(short *)(*(longlong *)(param_1 + 0x28) +
                        (longlong)
                        *(short *)(*(longlong *)(param_1 + 0x18) + 0x5a + (longlong)iVar8 * 0x78) *
                        2) = (short)iVar8;
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(param_1 + 0x6c));
          }
          *(undefined1 *)(param_1 + 0x23f) = 1;
        }
        *(undefined2 *)(param_1 + 0x218) = 0xffff;
      }
    }
    if (*(int *)(DAT_14014c000 + 0x1540) == 0) {
      *(undefined2 *)(param_1 + 0x216) = 0xffff;
    }
  }
  if (*(char *)(param_1 + 0x243) != '\0') {
    iVar8 = 0;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        *(short *)(*(longlong *)(param_1 + 0x18) + 0x5a + (longlong)iVar8 * 0x78) = (short)iVar8;
        *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar8 * 2) = (short)iVar8;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x6c));
    }
    *(undefined1 *)(param_1 + 0x243) = 0;
    *(undefined1 *)(param_1 + 0x23f) = 1;
  }
  if (*(char *)(param_1 + 0x244) != '\0') {
    pbVar4 = *(byte **)(param_1 + 0x20);
    for (pbVar5 = *(byte **)(param_1 + 0x18); pbVar5 != pbVar4; pbVar5 = pbVar5 + 0x78) {
      bVar10 = (*pbVar5 & 2) == 0;
      pbVar5[0x6c] = bVar10;
      pbVar5[0x6b] = bVar10;
    }
    *(undefined1 *)(param_1 + 0x244) = 0;
    *(undefined1 *)(param_1 + 0x23f) = 1;
  }
  return;
}


