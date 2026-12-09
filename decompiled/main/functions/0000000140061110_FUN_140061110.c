// FUN_140061110 @ 140061110  size=0x63

void FUN_140061110(int param_1)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = DAT_14014c000;
  uVar2 = *(uint *)(DAT_14014c000 + 0x1eb8);
  puVar1 = (uint *)(DAT_14014c000 + 0x1eb4);
  *(uint *)(DAT_14014c000 + 0x1eb8) = uVar2 | 0x800;
  if ((*puVar1 & 0x10000) == 0) {
    *(uint *)(lVar3 + 0x1eb8) = uVar2 | 0x804;
    if ((*(int *)(lVar3 + 0x1540) == param_1) || (*(int *)(lVar3 + 0x1540) == 0)) {
      *(undefined2 *)(lVar3 + 0x1552) = 0x101;
      *(undefined1 *)(lVar3 + 0x153f) = 1;
    }
    if (*(int *)(lVar3 + 0x1574) == param_1) {
      *(undefined1 *)(lVar3 + 0x157c) = 1;
    }
  }
  return;
}


