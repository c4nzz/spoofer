// FUN_14008f770 @ 14008f770  size=0x155

void FUN_14008f770(longlong param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar4 = DAT_14014c000;
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        *(short *)(*(longlong *)(param_1 + 0x18) + 0x5a + (longlong)iVar5 * 0x78) = (short)iVar5;
        *(short *)(*(longlong *)(param_1 + 0x28) + (longlong)iVar5 * 2) = (short)iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x6c));
      return;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x6c) * 0x10;
    if (*(int *)(DAT_14014c000 + 0x2ac4) < iVar5) {
      puVar3 = (undefined8 *)FUN_140061180((longlong)iVar5);
      if (*(undefined8 **)(lVar4 + 0x2ac8) != (undefined8 *)0x0) {
        FUN_1400d9b40(puVar3,*(undefined8 **)(lVar4 + 0x2ac8),(longlong)*(int *)(lVar4 + 0x2ac0));
        FUN_1400611d0(*(longlong *)(lVar4 + 0x2ac8));
      }
      *(undefined8 **)(lVar4 + 0x2ac8) = puVar3;
      *(int *)(lVar4 + 0x2ac4) = iVar5;
    }
    uVar2 = *(uint *)(param_1 + 0x6c);
    iVar6 = 0;
    puVar1 = *(undefined1 **)(lVar4 + 0x2ac8);
    iVar5 = iVar6;
    if (0 < (int)uVar2) {
      do {
        lVar4 = (longlong)iVar5;
        *(short *)(puVar1 + lVar4 * 0x10) = (short)iVar5;
        iVar5 = iVar5 + 1;
        *(longlong *)(puVar1 + lVar4 * 0x10 + 8) = param_1;
        uVar2 = *(uint *)(param_1 + 0x6c);
      } while (iVar5 < (int)uVar2);
    }
    if (1 < uVar2) {
      FUN_1400bf950(puVar1,(longlong)(int)uVar2,0x10,&LAB_14008f8d0);
    }
    iVar5 = iVar6;
    if (0 < *(int *)(param_1 + 0x6c)) {
      do {
        *(short *)(*(longlong *)(param_1 + 0x18) + 0x5a +
                  (longlong)*(short *)(puVar1 + (longlong)iVar5 * 0x10) * 0x78) = (short)iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x6c));
      if (0 < *(int *)(param_1 + 0x6c)) {
        do {
          *(short *)(*(longlong *)(param_1 + 0x28) +
                    (longlong)
                    *(short *)(*(longlong *)(param_1 + 0x18) + 0x5a + (longlong)iVar6 * 0x78) * 2) =
               (short)iVar6;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x6c));
      }
    }
  }
  return;
}


