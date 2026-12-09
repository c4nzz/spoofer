// FUN_1400a1990 @ 1400a1990  size=0x1b3

longlong FUN_1400a1990(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined8 *puVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x144) = 999;
  *(undefined2 *)((longlong)param_1 + 0xa1a) = 99;
  if (*(short *)(param_1 + 0x143) == 99) {
    FUN_1400a2480(param_1);
  }
  if (999 < param_3) {
    *(undefined2 *)(param_1 + 0x143) = 0;
    *(undefined4 *)((longlong)param_1 + 0xa1c) = 0;
    return 0;
  }
  iVar5 = *(int *)((longlong)param_1 + 0xa1c);
  if (999 < iVar5 + param_3) {
    do {
      sVar3 = *(short *)(param_1 + 0x143);
      if (0 < sVar3) {
        if (-1 < *(int *)((longlong)param_1 + 0xc)) {
          iVar1 = *(int *)((longlong)param_1 + 4);
          *(int *)((longlong)param_1 + 0xa1c) = iVar5 - iVar1;
          FUN_1400d9b40(param_1 + 0xc6,(undefined8 *)((longlong)(param_1 + 0xc6) + (longlong)iVar1),
                        (longlong)(iVar5 - iVar1));
          sVar3 = *(short *)(param_1 + 0x143);
          iVar5 = 0;
          if (0 < sVar3) {
            do {
              iVar2 = *(int *)((longlong)param_1 + (longlong)iVar5 * 0x10 + 0xc);
              if (-1 < iVar2) {
                *(int *)((longlong)param_1 + (longlong)iVar5 * 0x10 + 0xc) = iVar2 - iVar1;
              }
              sVar3 = *(short *)(param_1 + 0x143);
              iVar5 = iVar5 + 1;
            } while (iVar5 < sVar3);
          }
        }
        *(short *)(param_1 + 0x143) = sVar3 + -1;
        FUN_1400d9b40(param_1,param_1 + 2,(longlong)(short)(sVar3 + -1) << 4);
      }
      iVar5 = *(int *)((longlong)param_1 + 0xa1c);
    } while (999 < iVar5 + param_3);
  }
  sVar3 = *(short *)(param_1 + 0x143);
  *(short *)(param_1 + 0x143) = sVar3 + 1;
  puVar4 = param_1 + (longlong)sVar3 * 2;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined4 *)puVar4 = param_2;
    *(int *)((longlong)puVar4 + 4) = param_3;
    *(undefined4 *)(puVar4 + 1) = param_4;
    if (param_3 != 0) {
      *(undefined4 *)((longlong)puVar4 + 0xc) = *(undefined4 *)((longlong)param_1 + 0xa1c);
      *(int *)((longlong)param_1 + 0xa1c) = *(int *)((longlong)param_1 + 0xa1c) + param_3;
      return (longlong)*(int *)((longlong)puVar4 + 0xc) + 0x630 + (longlong)param_1;
    }
    *(undefined4 *)((longlong)puVar4 + 0xc) = 0xffffffff;
  }
  return 0;
}


