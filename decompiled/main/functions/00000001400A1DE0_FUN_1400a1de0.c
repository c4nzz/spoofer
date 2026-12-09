// FUN_1400a1de0 @ 1400a1de0  size=0xb9

void FUN_1400a1de0(longlong param_1,longlong param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)FUN_1400a1990((undefined8 *)(param_2 + 0x20),param_3,param_4,param_5);
  if ((puVar3 != (undefined8 *)0x0) && (0 < (int)param_4)) {
    if (0xf < param_4) {
      puVar5 = (undefined8 *)(((longlong)(int)param_4 - 1U) + (longlong)puVar3);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x20) + (longlong)param_3);
      if ((((undefined8 *)((longlong)(int)(param_3 + -1 + param_4) + *(longlong *)(param_1 + 0x20))
            < puVar3) || (puVar5 < puVar1)) &&
         (((undefined8 *)(param_1 + 0x20U) < puVar3 || (puVar5 < (undefined8 *)(param_1 + 0x20U)))))
      {
        FUN_1400d9b40(puVar3,puVar1,(longlong)(int)param_4);
        return;
      }
    }
    uVar4 = 0;
    do {
      *(undefined1 *)((longlong)puVar3 + uVar4) =
           *(undefined1 *)((longlong)((int)uVar4 + param_3) + *(longlong *)(param_1 + 0x20));
      uVar2 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar2;
    } while ((int)uVar2 < (int)param_4);
  }
  return;
}


