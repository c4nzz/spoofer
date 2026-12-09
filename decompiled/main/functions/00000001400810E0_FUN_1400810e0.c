// FUN_1400810e0 @ 1400810e0  size=0x175

void FUN_1400810e0(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  longlong lVar10;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < param_3) {
    FUN_140086260((int *)(param_1 + 8),param_3);
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 < param_3) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      iVar7 = param_3;
      if (param_3 < iVar4) {
        iVar7 = iVar4;
      }
      FUN_140086260((int *)(param_1 + 8),iVar7);
    }
    *(int *)(param_1 + 8) = param_3;
  }
  *(int *)(param_1 + 4) = param_3;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  uVar9 = 1;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (1 < param_3) {
    do {
      lVar10 = (ulonglong)uVar9 * 0x20;
      piVar8 = (int *)(*(longlong *)(param_1 + 0x10) + lVar10);
      if ((int)uVar9 < iVar1) {
        iVar4 = piVar8[1];
        if (iVar4 < 0) {
          iVar4 = iVar4 / 2 + iVar4;
          iVar7 = 0;
          if (0 < iVar4) {
            iVar7 = iVar4;
          }
          FUN_1400728a0(piVar8,iVar7);
        }
        *piVar8 = 0;
        lVar3 = *(longlong *)(param_1 + 0x10);
        iVar4 = *(int *)(lVar10 + 0x14 + lVar3);
        if (iVar4 < 0) {
          iVar5 = iVar4 / 2 + iVar4;
          iVar7 = 0;
          if (0 < iVar5) {
            iVar7 = iVar5;
          }
          if (iVar4 < iVar7) {
            puVar6 = (undefined8 *)FUN_140061180((longlong)iVar7 * 2);
            puVar2 = *(undefined8 **)(lVar10 + 0x18 + lVar3);
            if (puVar2 != (undefined8 *)0x0) {
              FUN_1400d9b40(puVar6,puVar2,(longlong)*(int *)(lVar10 + 0x10 + lVar3) * 2);
              FUN_1400611d0(*(longlong *)(lVar10 + 0x18 + lVar3));
            }
            *(undefined8 **)(lVar10 + 0x18 + lVar3) = puVar6;
            *(int *)(lVar10 + 0x14 + lVar3) = iVar7;
          }
        }
        *(undefined4 *)(lVar10 + 0x10 + lVar3) = 0;
      }
      else if (piVar8 != (int *)0x0) {
        piVar8[0] = 0;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piVar8[3] = 0;
        piVar8[4] = 0;
        piVar8[5] = 0;
        piVar8[6] = 0;
        piVar8[7] = 0;
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < param_3);
  }
  return;
}


