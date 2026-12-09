// FUN_140077720 @ 140077720  size=0x74

void FUN_140077720(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = 0;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_140072800((int *)(param_1 + 0x10),iVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}


