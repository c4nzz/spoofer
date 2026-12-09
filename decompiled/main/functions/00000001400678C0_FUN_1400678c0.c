// FUN_1400678c0 @ 1400678c0  size=0x7e

void FUN_1400678c0(int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  float *in_RDX;
  uint uVar6;
  undefined1 (*pauVar7) [32];
  float *in_R9;
  
  lVar4 = DAT_14014c000;
  pauVar7 = (undefined1 (*) [32])(ulonglong)(uint)param_1;
  if (*(int *)(DAT_14014c000 + 0x1f88) < param_1) {
    FUN_14005bb00((undefined1 (*) [32])"Calling PopStyleColor() too many times!",in_RDX,pauVar7,
                  in_R9);
    pauVar7 = (undefined1 (*) [32])(ulonglong)*(uint *)(lVar4 + 0x1f88);
  }
  if (0 < (int)pauVar7) {
    iVar5 = *(int *)(lVar4 + 0x1f88);
    do {
      uVar6 = (int)pauVar7 - 1;
      pauVar7 = (undefined1 (*) [32])(ulonglong)uVar6;
      puVar1 = (undefined8 *)(*(longlong *)(lVar4 + 0x1f90) + -0x10 + (longlong)iVar5 * 0x14);
      uVar3 = puVar1[1];
      puVar2 = (undefined8 *)
               (lVar4 + 0xdbc +
               (longlong)*(int *)(*(longlong *)(lVar4 + 0x1f90) + -0x14 + (longlong)iVar5 * 0x14) *
               0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      iVar5 = *(int *)(lVar4 + 0x1f88) + -1;
      *(int *)(lVar4 + 0x1f88) = iVar5;
    } while (0 < (int)uVar6);
  }
  return;
}


