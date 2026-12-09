// FUN_140097f10 @ 140097f10  size=0x143

void FUN_140097f10(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  float *in_RDX;
  undefined1 (*in_R8) [32];
  float *in_R9;
  float fVar5;
  
  lVar3 = DAT_14014c000;
  lVar4 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (*(char *)(lVar4 + 0xd1) == '\0') {
    lVar2 = *(longlong *)(DAT_14014c000 + 0x2390);
    if (lVar2 == 0) {
      FUN_14005bb00((undefined1 (*) [32])"Mismatched BeginTabBar()/EndTabBar()!",in_RDX,in_R8,in_R9)
      ;
      return;
    }
    if (*(char *)(lVar2 + 0x83) != '\0') {
      FUN_14009f3f0(lVar2);
    }
    if (((*(char *)(lVar2 + 0x84) == '\0') && (*(int *)(lVar2 + 0x2c) != 0)) &&
       (*(int *)(lVar3 + 4) <= *(int *)(lVar2 + 0x34) + 1)) {
      fVar5 = *(float *)(lVar2 + 0x50) + *(float *)(lVar2 + 0x44);
    }
    else {
      fVar5 = *(float *)(lVar4 + 0x11c) - *(float *)(lVar2 + 0x44);
      if (fVar5 <= *(float *)(lVar2 + 0x4c)) {
        fVar5 = *(float *)(lVar2 + 0x4c);
      }
      *(float *)(lVar2 + 0x4c) = fVar5;
      fVar5 = *(float *)(lVar2 + 0x44) + fVar5;
    }
    *(float *)(lVar4 + 0x11c) = fVar5;
    if ('\x01' < *(char *)(lVar2 + 0x82)) {
      *(undefined8 *)(lVar4 + 0x118) = *(undefined8 *)(lVar2 + 0x98);
    }
    *(undefined2 *)(lVar2 + 0x8a) = 0xffff;
    if ((*(uint *)(lVar2 + 0x18) & 0x100000) == 0) {
      FUN_140067800();
    }
    iVar1 = *(int *)(lVar3 + 0x23c0);
    *(int *)(lVar3 + 0x23c0) = iVar1 + -1;
    if (iVar1 == 1) {
      lVar4 = 0;
    }
    else {
      lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0x23c8) + (longlong)(iVar1 + -2) * 0x10);
      if (lVar4 == 0) {
        lVar4 = (longlong)
                *(int *)(*(longlong *)(lVar3 + 0x23c8) + 8 + (longlong)(iVar1 + -2) * 0x10) * 0xb0 +
                *(longlong *)(DAT_14014c000 + 0x23a0);
      }
    }
    *(longlong *)(lVar3 + 0x2390) = lVar4;
  }
  return;
}


