// FUN_14006bc20 @ 14006bc20  size=0x1fb

void FUN_14006bc20(uint param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  size_t sVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  char *_Str;
  bool bVar10;
  
  lVar4 = DAT_14014c000;
  iVar3 = *(int *)(DAT_14014c000 + 0x1540);
  if (iVar3 != 0) {
    piVar2 = (int *)(DAT_14014c000 + 0x1eb0);
    puVar1 = (uint *)(DAT_14014c000 + 4);
    *(int *)(DAT_14014c000 + 0x1574) = iVar3;
    uVar9 = *puVar1;
    if (*piVar2 != iVar3) {
      uVar9 = *puVar1 + 1;
    }
    uVar8 = (ulonglong)uVar9;
    *(undefined1 *)(lVar4 + 0x157c) = *(undefined1 *)(lVar4 + 0x1552);
    *(uint *)(lVar4 + 0x1578) = uVar9;
    *(bool *)(lVar4 + 0x157d) = *(int *)(lVar4 + 0x1544) == iVar3;
    lVar7 = param_2;
    if (*(int *)(lVar4 + 0x24ec) == iVar3) {
      FUN_1400980d0(iVar3);
    }
    if ((*(longlong *)(lVar4 + 0x14e0) != 0) &&
       (*(int *)(lVar4 + 0x1540) == *(int *)(*(longlong *)(lVar4 + 0x14e0) + 0x8c))) {
      if ((*(byte *)(lVar4 + 0x28bc) & 2) != 0) {
        FUN_14005a440(0x1400f9ba0,lVar7,uVar8,param_4);
      }
      *(undefined8 *)(DAT_14014c000 + 0x14e0) = 0;
    }
  }
  bVar10 = *(uint *)(lVar4 + 0x1540) != param_1;
  *(bool *)(lVar4 + 0x154c) = bVar10;
  if (bVar10) {
    if ((*(byte *)(lVar4 + 0x28bc) & 2) != 0) {
      if (param_2 == 0) {
        _Str = "";
        uVar8 = 0x14;
      }
      else {
        _Str = *(char **)(param_2 + 8);
        sVar6 = strlen(_Str);
        uVar9 = 0x14 - (int)sVar6;
        uVar8 = (ulonglong)uVar9;
        if ((int)uVar9 < 1) {
          uVar8 = 0;
        }
      }
      FUN_14005a440(0x1400f9bc8,(ulonglong)param_1,_Str,uVar8);
    }
    *(undefined4 *)(lVar4 + 0x1548) = 0;
    *(undefined2 *)(lVar4 + 0x1551) = 0;
    *(undefined1 *)(lVar4 + 0x1555) = 0xff;
    if (param_1 != 0) {
      *(uint *)(lVar4 + 0x1588) = param_1;
      *(undefined4 *)(lVar4 + 0x158c) = 0;
    }
  }
  *(longlong *)(lVar4 + 0x1568) = param_2;
  *(uint *)(lVar4 + 0x1540) = param_1;
  *(undefined2 *)(lVar4 + 0x154f) = 0;
  *(undefined2 *)(lVar4 + 0x1553) = 0;
  *(undefined4 *)(lVar4 + 0x1558) = 0;
  if (param_1 != 0) {
    *(uint *)(lVar4 + 0x1544) = param_1;
    if ((*(uint *)(lVar4 + 0x2044) == param_1) || (uVar5 = 1, *(uint *)(lVar4 + 0x21fc) == param_1))
    {
      uVar5 = *(undefined4 *)(lVar4 + 0x2080);
    }
    *(undefined4 *)(lVar4 + 0x1564) = uVar5;
  }
  *(undefined1 *)(lVar4 + 0x1e64) = 0;
  *(undefined4 *)(lVar4 + 0x1e60) = 0;
  return;
}


