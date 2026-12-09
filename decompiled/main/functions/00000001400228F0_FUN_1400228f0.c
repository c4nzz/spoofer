// FUN_1400228f0 @ 1400228f0  size=0x16a

undefined8 * FUN_1400228f0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  uint uVar1;
  uint *puVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  ulonglong uVar9;
  undefined1 (*pauVar10) [32];
  ulonglong uVar11;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  
  puVar7 = auStack_58;
  uVar9 = param_3 & 0xffffffff;
  if (uVar9 < (ulonglong)(param_1[4] - param_1[3] >> 2)) {
    uVar1 = *(uint *)(param_1[3] + uVar9 * 4);
    if (uVar1 - 1 < 0xfffffffe) {
      uVar11 = (ulonglong)uVar1;
      if (uVar1 < 0x1000) {
        pauVar10 = (undefined1 (*) [32])FUN_1400aa670((ulonglong)uVar1);
LAB_14002298c:
        FUN_1400da1f0(pauVar10,0,uVar11);
        puVar8 = *(uint **)(param_1[6] + uVar9 * 0x18);
        puVar2 = *(uint **)(param_1[6] + 8 + uVar9 * 0x18);
        if (puVar8 != puVar2) {
          lVar4 = 0;
          do {
            uVar9 = (ulonglong)*(uint *)(param_1 + 2);
            uVar6 = uVar9 * *puVar8;
            if ((ulonglong)param_1[1] <= uVar6) break;
            uVar5 = param_1[1] - uVar6;
            if (uVar5 < uVar9) {
              uVar9 = uVar5;
            }
            if (uVar11 - lVar4 < uVar9) {
              uVar9 = uVar11 - lVar4;
            }
            FUN_1400d9b40((undefined8 *)(*pauVar10 + lVar4),(undefined8 *)(*param_1 + uVar6),uVar9);
            lVar4 = lVar4 + uVar9;
            puVar8 = puVar8 + 1;
          } while (puVar8 != puVar2);
        }
        *param_2 = pauVar10;
        param_2[1] = *pauVar10 + uVar11;
        param_2[2] = *pauVar10 + uVar11;
        return param_2;
      }
      uVar6 = (ulonglong)uVar1 + 0x27;
      if (uVar11 < uVar6) {
        lVar4 = FUN_1400aa670(uVar6);
        if (lVar4 != 0) {
          pauVar10 = (undefined1 (*) [32])(lVar4 + 0x27U & 0xffffffffffffffe0);
          *(longlong *)(pauVar10[-1] + 0x18) = lVar4;
          goto LAB_14002298c;
        }
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(5);
        puVar7 = auStack_50;
      }
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar7 + -8) = &UNK_140022a5a;
      FUN_1400070a0();
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}


