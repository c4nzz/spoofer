// FUN_140061000 @ 140061000  size=0xb7

void FUN_140061000(longlong param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  if (*(longlong *)(param_1 + 0x2840) == 0) {
    FUN_140071e10((int *)(param_1 + 0x2848),param_2,param_3);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x284c);
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar3 = 0;
    if (0 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_140072630((int *)(param_1 + 0x2848),iVar3);
  }
  *(undefined4 *)(param_1 + 0x2848) = 0;
  FUN_140071e10((int *)(param_1 + 0x2848),param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x2848) + -1;
  if (*(int *)(param_1 + 0x2848) == 0) {
    iVar1 = 0;
  }
  puVar2 = &DAT_14014c008;
  if (*(undefined **)(param_1 + 0x2850) != (undefined *)0x0) {
    puVar2 = *(undefined **)(param_1 + 0x2850);
  }
  FUN_1400b8cdc(puVar2,1,(longlong)iVar1,*(longlong *)(param_1 + 0x2840));
  return;
}


