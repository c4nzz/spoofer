// FUN_14008fdc0 @ 14008fdc0  size=0x312

void FUN_14008fdc0(longlong param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  
  lVar11 = *(longlong *)(param_1 + 0x20);
  for (lVar6 = *(longlong *)(param_1 + 0x18); lVar6 != lVar11; lVar6 = lVar6 + 0x78) {
    *(byte *)(lVar6 + 0x71) = *(byte *)(lVar6 + 0x71) & 0xfb;
  }
  if ((*(int *)(param_1 + 100) != -1) &&
     (lVar11 = (longlong)*(int *)(param_1 + 100) + *(longlong *)(DAT_14014c000 + 0x27a8),
     lVar11 != 0)) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    iVar12 = 0;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        if (*(short *)(lVar11 + 0xc) <= iVar12) break;
        lVar9 = (longlong)iVar12 * 0x10;
        lVar6 = (longlong)iVar12 * 0x78 + *(longlong *)(param_1 + 0x18);
        if (*(int *)(lVar11 + 0x18 + lVar9) != *(int *)(lVar6 + 0x34)) break;
        FUN_14008fd20(lVar6,(undefined4 *)(lVar9 + 0x14 + lVar11),(byte)*(undefined4 *)(lVar11 + 4))
        ;
        iVar12 = iVar12 + 1;
      } while (iVar12 < *(int *)(param_1 + 0x6c));
    }
    if (iVar12 != *(short *)(lVar11 + 0xc)) {
      iVar8 = iVar12;
      if (iVar12 < *(short *)(lVar11 + 0xc)) {
        do {
          lVar6 = (longlong)iVar8;
          iVar8 = iVar8 + 1;
          pbVar1 = (byte *)(lVar6 * 0x10 + 0x22 + lVar11);
          *pbVar1 = *pbVar1 & 0xdf;
        } while (iVar8 < *(short *)(lVar11 + 0xc));
      }
      lVar6 = *(longlong *)(param_1 + 0x20);
      for (lVar9 = *(longlong *)(param_1 + 0x18); lVar9 != lVar6; lVar9 = lVar9 + 0x78) {
        if ((*(int *)(lVar9 + 0x34) != 0) && ((*(byte *)(lVar9 + 0x71) & 4) == 0)) {
          for (iVar8 = iVar12; iVar8 < *(short *)(lVar11 + 0xc); iVar8 = iVar8 + 1) {
            lVar10 = (longlong)iVar8 * 0x10;
            if ((*(int *)(lVar11 + 0x18 + lVar10) == *(int *)(lVar9 + 0x34)) &&
               ((*(byte *)(lVar10 + 0x22 + lVar11) & 0x20) == 0)) {
              uVar4 = *(uint *)(lVar11 + 4);
              *(byte *)(lVar9 + 0x71) = *(byte *)(lVar9 + 0x71) | 4;
              bVar3 = *(byte *)(lVar10 + 0x22 + lVar11);
              *(byte *)(lVar10 + 0x22 + lVar11) = bVar3 | 0x20;
              if ((uVar4 & 1) != 0) {
                uVar2 = *(undefined4 *)(lVar11 + 0x14 + lVar10);
                if ((bVar3 & 0x10) == 0) {
                  *(undefined4 *)(lVar9 + 0x10) = uVar2;
                }
                else {
                  *(undefined4 *)(lVar9 + 0x1c) = uVar2;
                }
                *(byte *)(lVar9 + 0x73) = *(byte *)(lVar9 + 0x73) & 0xf0;
              }
              lVar7 = 0x1e;
              if ((uVar4 & 2) == 0) {
                lVar7 = 0x1c;
              }
              *(undefined2 *)(lVar9 + 0x5a) = *(undefined2 *)(lVar10 + lVar7 + lVar11);
              if (((uVar4 & 4) != 0) &&
                 (cVar5 = (char)(*(char *)(lVar10 + 0x22 + lVar11) << 4) >> 6, cVar5 != -1)) {
                *(bool *)(lVar9 + 0x6c) = cVar5 == '\x01';
                *(bool *)(lVar9 + 0x6b) = cVar5 == '\x01';
              }
              *(undefined2 *)(lVar9 + 0x62) = *(undefined2 *)(lVar11 + 0x20 + lVar10);
              *(byte *)(lVar9 + 0x74) =
                   (*(byte *)(lVar9 + 0x74) ^ *(byte *)(lVar10 + 0x22 + lVar11)) & 3 ^
                   *(byte *)(lVar9 + 0x74);
              break;
            }
          }
        }
      }
      iVar8 = 0;
      if (iVar12 < *(short *)(lVar11 + 0xc)) {
        do {
          lVar6 = (longlong)iVar12 * 0x10;
          if ((*(byte *)(lVar6 + 0x22 + lVar11) & 0x20) == 0) {
            if (*(int *)(param_1 + 0x6c) <= iVar8) {
              return;
            }
            lVar9 = *(longlong *)(param_1 + 0x18);
            bVar3 = *(byte *)(lVar9 + 0x71 + (longlong)iVar8 * 0x78);
            while ((bVar3 & 4) != 0) {
              iVar8 = iVar8 + 1;
              if (*(int *)(param_1 + 0x6c) <= iVar8) {
                return;
              }
              bVar3 = *(byte *)(lVar9 + 0x71 + (longlong)iVar8 * 0x78);
            }
            uVar4 = *(uint *)(lVar11 + 4);
            lVar9 = (longlong)iVar8 * 0x78 + lVar9;
            *(byte *)(lVar9 + 0x71) = *(byte *)(lVar9 + 0x71) | 4;
            bVar3 = *(byte *)(lVar6 + 0x22 + lVar11);
            *(byte *)(lVar6 + 0x22 + lVar11) = bVar3 | 0x20;
            if ((uVar4 & 1) != 0) {
              uVar2 = *(undefined4 *)(lVar11 + 0x14 + lVar6);
              if ((bVar3 & 0x10) == 0) {
                *(undefined4 *)(lVar9 + 0x10) = uVar2;
              }
              else {
                *(undefined4 *)(lVar9 + 0x1c) = uVar2;
              }
              *(byte *)(lVar9 + 0x73) = *(byte *)(lVar9 + 0x73) & 0xf0;
            }
            lVar10 = 0x1e;
            if ((uVar4 & 2) == 0) {
              lVar10 = 0x1c;
            }
            *(undefined2 *)(lVar9 + 0x5a) = *(undefined2 *)(lVar6 + lVar10 + lVar11);
            if (((uVar4 & 4) != 0) &&
               (cVar5 = (char)(*(char *)(lVar6 + 0x22 + lVar11) << 4) >> 6, cVar5 != -1)) {
              *(bool *)(lVar9 + 0x6c) = cVar5 == '\x01';
              *(bool *)(lVar9 + 0x6b) = cVar5 == '\x01';
            }
            *(undefined2 *)(lVar9 + 0x62) = *(undefined2 *)(lVar11 + 0x20 + lVar6);
            *(byte *)(lVar9 + 0x74) =
                 (*(byte *)(lVar9 + 0x74) ^ *(byte *)(lVar6 + 0x22 + lVar11)) & 3 ^
                 *(byte *)(lVar9 + 0x74);
            iVar8 = iVar8 + 1;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(short *)(lVar11 + 0xc));
      }
    }
  }
  return;
}


