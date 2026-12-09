// FUN_140002ed0 @ 140002ed0  size=0x105

undefined1 (*) [32] FUN_140002ed0(undefined1 (*param_1) [32],ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 (*pauVar6) [32];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  puVar4 = auStack_28;
  *(undefined8 *)*param_1 = 0;
  *(undefined8 *)(*param_1 + 8) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  *(undefined8 *)(*param_1 + 0x18) = 0;
  if (0x7fffffffffffffff < param_2) {
LAB_140002fcb:
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar4 + -8) = &UNK_140002fd0;
    FUN_140007200();
  }
  if (param_2 < 0x10) {
    *(ulonglong *)(*param_1 + 0x10) = param_2;
    *(undefined8 *)(*param_1 + 0x18) = 0xf;
    FUN_1400da1f0(param_1,param_3,param_2);
    (*param_1)[param_2] = 0;
  }
  else {
    uVar5 = param_2 | 0xf;
    if (uVar5 < 0x16) {
      uVar5 = 0x16;
    }
    uVar1 = uVar5 + 1;
    if (uVar1 < 0x1000) {
      pauVar6 = (undefined1 (*) [32])FUN_1400aa670(uVar1);
    }
    else {
      if (uVar5 + 0x28 <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1400070a0();
      }
      lVar3 = FUN_1400aa670(uVar5 + 0x28);
      if (lVar3 == 0) {
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)(5);
        puVar4 = auStack_20;
        goto LAB_140002fcb;
      }
      pauVar6 = (undefined1 (*) [32])(lVar3 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)(pauVar6[-1] + 0x18) = lVar3;
    }
    *(undefined1 (**) [32])*param_1 = pauVar6;
    *(ulonglong *)(*param_1 + 0x10) = param_2;
    *(ulonglong *)(*param_1 + 0x18) = uVar5;
    FUN_1400da1f0(pauVar6,param_3,param_2);
    (*pauVar6)[param_2] = 0;
  }
  return param_1;
}


