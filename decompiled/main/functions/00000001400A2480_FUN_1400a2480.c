// FUN_1400a2480 @ 1400a2480  size=0xaf

void FUN_1400a2480(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = *(short *)(param_1 + 0x143);
  if (sVar4 < 1) {
    return;
  }
  if (-1 < *(int *)((longlong)param_1 + 0xc)) {
    iVar1 = *(int *)((longlong)param_1 + 4);
    iVar3 = *(int *)((longlong)param_1 + 0xa1c) - iVar1;
    *(int *)((longlong)param_1 + 0xa1c) = iVar3;
    FUN_1400d9b40(param_1 + 0xc6,(undefined8 *)((longlong)param_1 + (longlong)iVar1 + 0x630),
                  (longlong)iVar3);
    sVar4 = *(short *)(param_1 + 0x143);
    iVar3 = 0;
    if (0 < sVar4) {
      do {
        iVar2 = *(int *)((longlong)param_1 + (longlong)iVar3 * 0x10 + 0xc);
        if (-1 < iVar2) {
          *(int *)((longlong)param_1 + (longlong)iVar3 * 0x10 + 0xc) = iVar2 - iVar1;
        }
        sVar4 = *(short *)(param_1 + 0x143);
        iVar3 = iVar3 + 1;
      } while (iVar3 < sVar4);
    }
  }
  *(short *)(param_1 + 0x143) = sVar4 + -1;
  FUN_1400d9b40(param_1,param_1 + 2,(longlong)(short)(sVar4 + -1) << 4);
  return;
}


