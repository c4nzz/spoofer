// FUN_14005b9f0 @ 14005b9f0  size=0xbf

void FUN_14005b9f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  
  lVar4 = DAT_14014c000;
  lVar3 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (((*(uint *)(lVar3 + 0x14) & 0x4000000) == 0) || (*(int *)(DAT_14014c000 + 0x1ff8) < 1)) {
    FUN_14005bb00((undefined1 (*) [32])"Calling EndPopup() in wrong window!",in_RDX,in_R8,in_R9);
    return;
  }
  if (((*(longlong *)(DAT_14014c000 + 0x2030) == lVar3) &&
      (*(char *)(DAT_14014c000 + 0x20d1) != '\0')) &&
     (*(int *)(DAT_14014c000 + 0x203c) == *(int *)(lVar3 + 0x170))) {
    *(uint *)(DAT_14014c000 + 0x20d4) = *(uint *)(DAT_14014c000 + 0x20d4) & 0xfffffff2;
    *(uint *)(lVar4 + 0x20d4) = *(uint *)(lVar4 + 0x20d4) | 2;
  }
  uVar1 = *(undefined4 *)(lVar4 + 0x142c);
  uVar2 = *(undefined4 *)(lVar4 + 0x1428);
  *(undefined4 *)(lVar4 + 0x142c) = *(undefined4 *)(lVar3 + 0x10);
  if ((*(uint *)(lVar3 + 0x14) & 0x1000000) != 0) {
    *(undefined4 *)(lVar4 + 0x1428) = *(undefined4 *)(lVar3 + 0x10);
  }
  FUN_14005a9b0(lVar3,in_RDX,(float *)in_R8,in_R9);
  *(undefined4 *)(lVar4 + 0x142c) = uVar1;
  *(undefined4 *)(lVar4 + 0x1428) = uVar2;
  return;
}


