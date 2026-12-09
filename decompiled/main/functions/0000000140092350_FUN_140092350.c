// FUN_140092350 @ 140092350  size=0x1ac

void FUN_140092350(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  short sVar10;
  
  iVar9 = 1;
  if ((*(uint *)(param_1 + 4) & 0x100000) == 0) {
    iVar9 = (int)*(short *)(param_1 + 0x1fe);
  }
  if (((int)*(short *)(param_1 + 0x1fe) < *(int *)(param_1 + 0x6c)) ||
     (iVar6 = memcmp(*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x50),
                     (longlong)(*(int *)(param_1 + 0x6c) + 0x1f >> 5) << 2), iVar6 != 0)) {
    bVar3 = true;
    iVar7 = 2;
    iVar6 = 3;
  }
  else {
    bVar3 = false;
    iVar6 = 2;
    iVar7 = 1;
  }
  sVar10 = 2;
  iVar7 = iVar7 + iVar9;
  if (0 < *(short *)(param_1 + 0x226)) {
    iVar7 = iVar6 + iVar9 * 2;
  }
  FUN_1400810e0(*(longlong *)(param_1 + 0x1a0),
                *(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x2c8),iVar7 + 1);
  *(undefined2 *)(param_1 + 0x230) = 1;
  iVar6 = -1;
  if (bVar3) {
    iVar6 = iVar7;
  }
  *(short *)(param_1 + 0x22e) = (short)iVar6;
  sVar4 = (short)iVar9 + 2;
  if (*(short *)(param_1 + 0x226) < 1) {
    sVar4 = 1;
  }
  iVar6 = 0;
  *(short *)(param_1 + 0x232) = sVar4;
  if (0 < *(int *)(param_1 + 0x6c)) {
    do {
      lVar1 = *(longlong *)(param_1 + 0x18);
      lVar8 = (longlong)iVar6 * 0x78;
      if ((*(char *)(lVar8 + 0x6d + lVar1) == '\0') || (*(char *)(lVar8 + 0x6e + lVar1) == '\0')) {
        sVar4 = *(short *)(param_1 + 0x22e);
        *(short *)(lVar8 + 0x68 + lVar1) = sVar4;
        *(short *)(lVar8 + 0x66 + lVar1) = sVar4;
      }
      else {
        *(short *)(lVar8 + 0x66 + lVar1) = sVar10;
        sVar4 = (short)iVar9 + 1;
        if (*(short *)(param_1 + 0x226) < 1) {
          sVar4 = 0;
        }
        *(short *)(lVar8 + 0x68 + lVar1) = sVar4 + sVar10;
        sVar5 = sVar10 + 1;
        if ((*(uint *)(param_1 + 4) & 0x100000) != 0) {
          sVar5 = sVar10;
        }
        sVar4 = sVar10;
        sVar10 = sVar5;
      }
      iVar6 = iVar6 + 1;
      *(short *)(lVar8 + 100 + lVar1) = sVar4;
    } while (iVar6 < *(int *)(param_1 + 0x6c));
  }
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x180) + 0x270);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(*(longlong *)(param_1 + 0x180) + 0x268);
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x168);
  return;
}


