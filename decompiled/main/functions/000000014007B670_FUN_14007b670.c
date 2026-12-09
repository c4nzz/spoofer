// FUN_14007b670 @ 14007b670  size=0xd5

void FUN_14007b670(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar3 = *(longlong *)(param_1 + 0xa0);
  lVar4 = *(longlong *)(lVar3 + 0x78);
  uVar5 = *(uint *)(lVar4 + (ulonglong)(param_2 & 0x7ffff) * 4);
  lVar1 = *(longlong *)(lVar3 + 0x68) + ((longlong)(int)(uVar5 << 0xc) >> 0xc) * 8;
  if (lVar1 != 0) {
    uVar7 = param_2 & 0x7ffff;
    *(uint *)(lVar4 + (ulonglong)uVar7 * 4) = uVar5 & 0xbfffffff;
    uVar8 = *(uint *)(lVar3 + 0x90) & 0xfffff | uVar5 & 0xbff00000;
    uVar9 = (uVar5 & 0xbff00000) + 0x100000;
    uVar6 = (uVar9 ^ uVar8) & 0x3ff00000;
    uVar5 = uVar6 ^ uVar8;
    *(uint *)(lVar4 + (ulonglong)uVar7 * 4) = uVar5;
    if ((uVar5 & 0x3ff00000) == 0) {
      *(uint *)(lVar4 + (ulonglong)uVar7 * 4) =
           (uVar5 + 0x100000 ^ uVar6 ^ uVar9) & 0x3ff00000 ^ uVar8;
    }
    iVar2 = *(int *)(param_1 + 8);
    *(int *)(lVar3 + 0x9c) = *(int *)(lVar3 + 0x9c) + 1;
    *(uint *)(lVar3 + 0x90) = uVar7;
    *(int *)(lVar3 + 0xa0) =
         *(int *)(lVar3 + 0xa0) +
         ((uint)*(ushort *)(lVar1 + 4) + iVar2) * ((uint)*(ushort *)(lVar1 + 6) + iVar2);
    *(undefined4 *)(lVar1 + 4) = 0;
  }
  return;
}


