// FUN_1400a2320 @ 1400a2320  size=0xcd

void FUN_1400a2320(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  uVar3 = (ulonglong)(int)param_4;
  puVar2 = (undefined8 *)FUN_1400a1990((undefined8 *)(param_2 + 0x20),param_3,param_4,0);
  if ((puVar2 != (undefined8 *)0x0) && (0 < (int)param_4)) {
    if (0xf < param_4) {
      puVar6 = (undefined8 *)((uVar3 - 1) + (longlong)puVar2);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x20) + (longlong)param_3);
      if ((((undefined8 *)((longlong)(int)(param_3 + -1 + param_4) + *(longlong *)(param_1 + 0x20))
            < puVar2) || (puVar6 < puVar1)) &&
         (((undefined8 *)(param_1 + 0x20U) < puVar2 || (puVar6 < (undefined8 *)(param_1 + 0x20U)))))
      {
        FUN_1400d9b40(puVar2,puVar1,uVar3);
        goto LAB_1400a23bb;
      }
    }
    uVar5 = 0;
    do {
      *(undefined1 *)((longlong)puVar2 + uVar5) =
           *(undefined1 *)((longlong)((int)uVar5 + param_3) + *(longlong *)(param_1 + 0x20));
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < (int)param_4);
  }
LAB_1400a23bb:
  puVar2 = (undefined8 *)((longlong)param_3 + *(longlong *)(param_1 + 0x30));
  FUN_1400d9b40(puVar2,(undefined8 *)((longlong)puVar2 + uVar3),
                (longlong)(int)(((*(int *)(param_1 + 0x18) - param_3) - param_4) + 1));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - param_4;
  *(undefined2 *)(param_1 + 0x73) = 0x101;
  *(undefined1 *)(param_2 + 0x16) = 0;
  return;
}


