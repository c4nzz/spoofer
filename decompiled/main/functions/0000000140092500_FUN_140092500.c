// FUN_140092500 @ 140092500  size=0x180

void FUN_140092500(longlong param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  
  cVar1 = *(char *)(param_1 + 0x23a);
  if (cVar1 != '\0') {
    FUN_140092680(param_1);
    iVar5 = *(int *)(param_1 + 0x1e4);
    iVar7 = 0;
    if (1 < *(short *)(param_1 + 0x1fc)) {
      iVar7 = (int)*(short *)(param_1 + 0x1fc);
    }
    if (iVar5 < iVar7) {
      if (iVar5 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar5 / 2 + iVar5;
      }
      iVar6 = iVar7;
      if (iVar7 < iVar2) {
        iVar6 = iVar2;
      }
      if (iVar5 < iVar6) {
        puVar3 = (undefined8 *)FUN_140061180((longlong)iVar6 * 0xc);
        if (*(undefined8 **)(param_1 + 0x1e8) != (undefined8 *)0x0) {
          FUN_1400d9b40(puVar3,*(undefined8 **)(param_1 + 0x1e8),
                        (longlong)*(int *)(param_1 + 0x1e0) * 0xc);
          FUN_1400611d0(*(longlong *)(param_1 + 0x1e8));
        }
        *(undefined8 **)(param_1 + 0x1e8) = puVar3;
        *(int *)(param_1 + 0x1e4) = iVar6;
      }
    }
    *(int *)(param_1 + 0x1e0) = iVar7;
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    *(undefined1 *)(param_1 + 0x23a) = 0;
  }
  if (*(short *)(param_1 + 0x1fc) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = param_1 + 0x1f0;
    if (*(short *)(param_1 + 0x1fc) != 1) {
      lVar9 = *(longlong *)(param_1 + 0x1e8);
    }
  }
  if (((cVar1 != '\0') && (lVar9 != 0)) && (iVar5 = 0, 0 < *(int *)(param_1 + 0x6c))) {
    do {
      lVar8 = (longlong)iVar5 * 0x78 + *(longlong *)(param_1 + 0x18);
      lVar4 = (longlong)*(short *)(lVar8 + 0x62);
      if (*(short *)(lVar8 + 0x62) != -1) {
        *(undefined4 *)(lVar9 + lVar4 * 0xc) = *(undefined4 *)(lVar8 + 0x38);
        *(short *)(lVar9 + 4 + lVar4 * 0xc) = (short)iVar5;
        *(undefined2 *)(lVar9 + 6 + lVar4 * 0xc) = *(undefined2 *)(lVar8 + 0x62);
        *(byte *)(lVar9 + 8 + lVar4 * 0xc) = *(byte *)(lVar8 + 0x74) & 3;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x6c));
  }
  *(int *)(param_1 + 0x1d8) = (int)*(short *)(param_1 + 0x1fc);
  *(longlong *)(param_1 + 0x1d0) = lVar9;
  return;
}


