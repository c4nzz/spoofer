// FUN_14008efc0 @ 14008efc0  size=0xc4

void FUN_14008efc0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x188);
  lVar3 = (longlong)*(int *)(param_1 + 0x74) * 0x78 + *(longlong *)(param_1 + 0x18);
  if (*(char *)(lVar1 + 0x159) != '\0') {
    FUN_14005bab0();
  }
  if ((*(byte *)(param_1 + 0x94) & 1) == 0) {
    lVar2 = 0x4c;
    if (*(char *)(param_1 + 0x245) == '\0') {
      lVar2 = 0x48;
    }
  }
  else {
    lVar2 = 0x50;
  }
  fVar4 = *(float *)(lVar2 + lVar3);
  if (*(float *)(lVar2 + lVar3) <= *(float *)(lVar1 + 0x130)) {
    fVar4 = *(float *)(lVar1 + 0x130);
  }
  *(float *)(lVar2 + lVar3) = fVar4;
  if (*(char *)(lVar3 + 0x6a) != '\0') {
    fVar5 = *(float *)(lVar1 + 0x134) + *(float *)(param_1 + 0x88);
    fVar4 = *(float *)(param_1 + 0x80);
    if (*(float *)(param_1 + 0x80) <= fVar5) {
      fVar4 = fVar5;
    }
    *(float *)(param_1 + 0x80) = fVar4;
  }
  *(undefined4 *)(lVar3 + 0x44) = *(undefined4 *)(lVar1 + 0x1e8);
  fVar4 = *(float *)(param_1 + 0x8c);
  if (*(float *)(param_1 + 0x8c) <= *(float *)(lVar1 + 0x154)) {
    fVar4 = *(float *)(lVar1 + 0x154);
  }
  *(float *)(param_1 + 0x8c) = fVar4;
  return;
}


