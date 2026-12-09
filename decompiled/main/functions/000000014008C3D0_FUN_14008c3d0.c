// FUN_14008c3d0 @ 14008c3d0  size=0x363

uint FUN_14008c3d0(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ushort uVar14;
  
  lVar2 = *(longlong *)(param_1 + 8);
  uVar11 = *(uint *)(param_1 + 0x38);
  lVar3 = lVar2 + (ulonglong)uVar11;
  sVar7 = CONCAT11(*(undefined1 *)(lVar2 + (ulonglong)uVar11),*(undefined1 *)(lVar3 + 1));
  if (sVar7 == 0) {
    if ((int)param_2 < (int)(CONCAT11(*(undefined1 *)(lVar3 + 2),*(undefined1 *)(lVar3 + 3)) - 6)) {
      return (uint)*(byte *)((longlong)(int)param_2 + 6 + lVar3);
    }
  }
  else if (sVar7 == 6) {
    uVar11 = (uint)CONCAT11(*(byte *)(lVar3 + 6),*(byte *)(lVar3 + 7));
    if ((uVar11 <= param_2) &&
       (param_2 < ((uint)*(byte *)(lVar3 + 7) |
                  ((uint)*(byte *)(lVar3 + 6) + (uint)*(byte *)(lVar3 + 8)) * 0x100) +
                  (uint)*(byte *)(lVar3 + 9))) {
      uVar10 = (ulonglong)((param_2 - uVar11) * 2);
      return (uint)CONCAT11(*(undefined1 *)(uVar10 + 10 + lVar3),
                            *(undefined1 *)(uVar10 + 0xb + lVar3));
    }
  }
  else if (sVar7 != 2) {
    if (sVar7 == 4) {
      if ((int)param_2 < 0x10000) {
        uVar12 = uVar11 + 0xe;
        lVar8 = (ulonglong)uVar12 + lVar2;
        uVar5 = (uint)(ushort)(CONCAT11(*(undefined1 *)(lVar3 + 0xc),*(undefined1 *)(lVar3 + 0xd))
                              >> 1) * 2;
        if ((int)(uint)CONCAT11(*(undefined1 *)(lVar8 + (ulonglong)uVar5),
                                *(undefined1 *)(lVar8 + 1 + (ulonglong)uVar5)) <= (int)param_2) {
          uVar12 = uVar11 + 0xe + uVar5;
        }
        uVar14 = CONCAT11(*(undefined1 *)(lVar3 + 6),*(undefined1 *)(lVar3 + 7)) >> 1;
        uVar6 = CONCAT11(*(undefined1 *)(lVar3 + 8),*(undefined1 *)(lVar3 + 9)) >> 1;
        uVar5 = uVar12 - 2;
        for (sVar7 = CONCAT11(*(undefined1 *)(lVar3 + 10),*(undefined1 *)(lVar3 + 0xb)); sVar7 != 0;
            sVar7 = sVar7 + -1) {
          uVar6 = uVar6 >> 1;
          uVar12 = (uint)uVar6 * 2;
          uVar1 = uVar12 + uVar5;
          if ((int)param_2 <=
              (int)(uint)CONCAT11(*(undefined1 *)((ulonglong)uVar5 + lVar2 + (ulonglong)uVar12),
                                  *(undefined1 *)((ulonglong)uVar5 + lVar2 + 1 + (ulonglong)uVar12))
             ) {
            uVar1 = uVar5;
          }
          uVar5 = uVar1;
        }
        uVar10 = (ulonglong)((uVar5 - uVar11) - 0xc >> 1 & 0xffff);
        lVar2 = (ulonglong)((uint)uVar14 * 2) + lVar3;
        uVar11 = (uint)CONCAT11(*(undefined1 *)(lVar2 + 0x10 + uVar10 * 2),
                                *(undefined1 *)(lVar2 + 0x11 + uVar10 * 2));
        if (((int)uVar11 <= (int)param_2) &&
           ((int)param_2 <=
            (int)(uint)CONCAT11(*(undefined1 *)(lVar8 + uVar10 * 2),
                                *(undefined1 *)(lVar8 + 1 + uVar10 * 2)))) {
          lVar2 = (ulonglong)((uint)uVar14 * 6) + lVar3;
          uVar6 = CONCAT11(*(undefined1 *)(lVar2 + 0x10 + uVar10 * 2),
                           *(undefined1 *)(lVar2 + 0x11 + uVar10 * 2));
          if (uVar6 == 0) {
            lVar3 = (ulonglong)((uint)uVar14 * 4) + lVar3;
            return (uint)(ushort)(CONCAT11(*(undefined1 *)(lVar3 + 0x10 + uVar10 * 2),
                                           *(undefined1 *)(lVar3 + 0x11 + uVar10 * 2)) +
                                 (short)param_2);
          }
          lVar3 = (ulonglong)uVar6 + lVar2 + uVar10 * 2;
          lVar2 = (longlong)(int)((param_2 - uVar11) * 2);
          return (uint)CONCAT11(*(undefined1 *)(lVar2 + 0x10 + lVar3),
                                *(undefined1 *)(lVar2 + 0x11 + lVar3));
        }
      }
    }
    else if ((sVar7 == 0xc) || (sVar7 == 0xd)) {
      iVar9 = 0;
      iVar13 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar3 + 0xc),*(undefined1 *)(lVar3 + 0xd))
                                 ,*(undefined1 *)(lVar3 + 0xe)),*(undefined1 *)(lVar3 + 0xf));
      if (0 < iVar13) {
        do {
          iVar4 = (iVar13 - iVar9 >> 1) + iVar9;
          lVar2 = (longlong)(iVar4 * 0xc);
          uVar11 = (uint)*(byte *)(lVar3 + 0x11 + lVar2) << 0x10 |
                   (uint)*(byte *)(lVar3 + 0x12 + lVar2) << 8 |
                   (uint)*(byte *)(lVar3 + 0x10 + lVar2) << 0x18 |
                   (uint)*(byte *)(lVar3 + 0x13 + lVar2);
          if (param_2 < uVar11) {
            iVar13 = iVar4;
          }
          else {
            if (param_2 <=
                ((uint)*(byte *)(lVar3 + 0x15 + lVar2) << 0x10 |
                 (uint)*(byte *)(lVar3 + 0x16 + lVar2) << 8 |
                 (uint)*(byte *)(lVar3 + 0x14 + lVar2) << 0x18 |
                (uint)*(byte *)(lVar3 + 0x17 + lVar2))) {
              uVar5 = (uint)*(byte *)(lVar3 + 0x19 + lVar2) << 0x10 |
                      (uint)*(byte *)(lVar3 + 0x1a + lVar2) << 8 |
                      (uint)*(byte *)(lVar3 + 0x18 + lVar2) << 0x18 |
                      (uint)*(byte *)(lVar3 + 0x1b + lVar2);
              if (sVar7 == 0xc) {
                return param_2 + (uVar5 - uVar11);
              }
              return uVar5;
            }
            iVar9 = iVar4 + 1;
          }
        } while (iVar9 < iVar13);
      }
    }
  }
  return 0;
}


