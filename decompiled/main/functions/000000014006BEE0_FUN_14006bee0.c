// FUN_14006bee0 @ 14006bee0  size=0x131

void FUN_14006bee0(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  
  lVar2 = DAT_14014c000;
  *(longlong *)(DAT_14014c000 + 0x14c0) = param_1;
  if (param_1 == 0) {
    *(undefined8 *)(lVar2 + 0x28b0) = 0;
    *(undefined8 *)(lVar2 + 9000) = 0;
    *(undefined4 *)(lVar2 + 0x11e0) = 0x3f800000;
    return;
  }
  *(longlong *)(lVar2 + 0x28b0) =
       (longlong)(*(int *)(lVar2 + 0x1490) + -1) * 0x88 + *(longlong *)(lVar2 + 0x1498) + 0x58;
  if (*(int *)(param_1 + 0x1d0) == -1) {
    lVar3 = 0;
  }
  else {
    lVar3 = (longlong)*(int *)(param_1 + 0x1d0) * 0x250 + *(longlong *)(lVar2 + 0x2350);
  }
  *(undefined4 *)(lVar2 + 0x11e0) = 0x3f800000;
  *(longlong *)(lVar2 + 9000) = lVar3;
  if ((*(byte *)(lVar2 + 0x2c) & 0x10) != 0) {
    fVar4 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x18);
    if (fVar4 == 0.0) {
      fVar4 = *(float *)(lVar2 + 0x38);
    }
    *(float *)(lVar2 + 0x11dc) = fVar4;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xd1);
  *(undefined1 *)(param_1 + 0xd1) = 0;
  FUN_14006dd60();
  *(undefined1 *)(param_1 + 0xd1) = uVar1;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if ((*(longlong *)(DAT_14014c000 + 9000) == 0) && (*(longlong *)(lVar2 + 0x1c8) == 0)) {
    *(undefined1 *)(lVar2 + 0x178) = 1;
    return;
  }
  *(undefined1 *)(lVar2 + 0x178) = 0;
  return;
}


