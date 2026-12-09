// FUN_14007dfa0 @ 14007dfa0  size=0x154

longlong FUN_14007dfa0(undefined8 param_1,longlong param_2,undefined1 (*param_3) [32])

{
  float fVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint7 extraout_var;
  undefined8 uVar6;
  uint7 extraout_var_00;
  float *pfVar7;
  float *pfVar8;
  undefined1 (*pauVar9) [32];
  longlong lVar10;
  float fVar11;
  
  lVar5 = FUN_140061180(0xa8);
  pfVar8 = *(float **)(param_2 + 0x28);
  pfVar7 = (float *)(ulonglong)*(uint *)(param_2 + 100);
  uVar4 = FUN_14008c740((char *)pfVar8,*(uint *)(param_2 + 100));
  if ((int)uVar4 < 0) {
    if (lVar5 != 0) {
      FUN_1400611d0(lVar5);
    }
    FUN_14005bb00((undefined1 (*) [32])
                  "stbtt_GetFontOffsetForIndex(): FontData is incorrect, or FontNo cannot be found."
                  ,pfVar7,param_3,pfVar8);
    return (ulonglong)extraout_var << 8;
  }
  pauVar9 = (undefined1 (*) [32])(ulonglong)uVar4;
  pfVar7 = pfVar8;
  uVar6 = FUN_140087260(lVar5,(longlong)pfVar8,uVar4);
  if ((int)uVar6 == 0) {
    if (lVar5 != 0) {
      FUN_1400611d0(lVar5);
    }
    FUN_14005bb00((undefined1 (*) [32])
                  "stbtt_InitFont(): failed to parse FontData. It is correct and complete? Check FontDataSize."
                  ,pfVar8,pauVar9,pfVar7);
    return (ulonglong)extraout_var_00 << 8;
  }
  *(longlong *)(param_2 + 0x90) = lVar5;
  fVar1 = *(float *)(**(longlong **)(*(longlong *)(param_2 + 0x80) + 0x28) + 0x3c);
  if ((*(char *)(param_2 + 0x35) != '\0') && (*(float *)(param_2 + 0x3c) == 0.0)) {
    *(float *)(param_2 + 0x3c) = fVar1;
  }
  lVar10 = (longlong)*(int *)(lVar5 + 0x24);
  lVar3 = *(longlong *)(lVar5 + 8);
  cVar2 = *(char *)(lVar10 + 6 + lVar3);
  fVar11 = 1.0 / (float)((int)CONCAT11(*(undefined1 *)(lVar10 + 4 + lVar3),
                                       *(undefined1 *)(lVar10 + 5 + lVar3)) -
                        (int)CONCAT11(cVar2,*(undefined1 *)(lVar10 + 7 + lVar3)));
  *(float *)(lVar5 + 0xa0) = fVar11;
  if (((*(char *)(param_2 + 0x35) != '\0') && (*(float *)(param_2 + 0x3c) != 0.0)) && (fVar1 != 0.0)
     ) {
    fVar11 = (*(float *)(param_2 + 0x3c) / fVar1) * fVar11;
    *(float *)(lVar5 + 0xa0) = fVar11;
  }
  *(float *)(lVar5 + 0xa0) = fVar11 * *(float *)(param_2 + 0x74);
  return CONCAT71((uint7)(uint3)(int3)cVar2,1);
}


