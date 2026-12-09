// FUN_14002b080 @ 14002b080  size=0x123

int * FUN_14002b080(int *param_1,byte param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  int *piVar4;
  uint uVar5;
  uint local_res18 [4];
  longlong local_38;
  uint *puStack_30;
  uint *local_28;
  
  local_38 = 0;
  puStack_30 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_res18[0] = 0;
  plVar3 = FUN_140030880();
  lVar2 = plVar3[1] - *plVar3 >> 0x3f;
  if ((plVar3[1] - *plVar3) / 0x30 + lVar2 != lVar2) {
    uVar5 = 0;
    do {
      if (puStack_30 == local_28) {
        FUN_14002a080(&local_38,(undefined8 *)puStack_30,local_res18);
      }
      else {
        *puStack_30 = uVar5;
        puStack_30 = puStack_30 + 1;
      }
      uVar5 = uVar5 + 1;
      local_res18[0] = uVar5;
      plVar3 = FUN_140030880();
    } while ((ulonglong)uVar5 < (ulonglong)((plVar3[1] - *plVar3) / 0x30));
  }
  FUN_14002b1b0(param_1,&local_38,param_2);
  if (local_38 != 0) {
    if ((0xfff < ((longlong)local_28 - local_38 & 0xfffffffffffffffcU)) &&
       (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(5);
      pcVar1 = (code *)swi(3);
      piVar4 = (int *)(*pcVar1)();
      return piVar4;
    }
    FUN_1400aa6c0();
  }
  return param_1;
}


