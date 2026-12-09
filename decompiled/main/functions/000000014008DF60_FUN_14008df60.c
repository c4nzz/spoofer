// FUN_14008df60 @ 14008df60  size=0x102

void FUN_14008df60(int param_1,float param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  while( true ) {
    lVar4 = DAT_14014c000;
    lVar1 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0x1c8);
    if (param_1 < 0) {
      param_1 = *(int *)(lVar1 + 0xc);
    }
    if (((*(uint *)(lVar1 + 4) & 4) == 0) && (param_1 < *(int *)(lVar1 + 0x10) + -1)) {
      iVar5 = param_1;
      if (param_1 < 0) {
        iVar5 = *(int *)(lVar1 + 0xc);
      }
      lVar6 = (longlong)iVar5 * 0x1c;
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (*(char *)(lVar1 + 9) == '\0') {
        fVar7 = *(float *)(lVar2 + 0x1c + lVar6) - *(float *)(lVar6 + lVar2);
      }
      else {
        fVar7 = *(float *)(lVar2 + 0x20 + lVar6) - *(float *)(lVar6 + 4 + lVar2);
      }
      bVar3 = true;
      fVar7 = (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14)) * fVar7;
    }
    else {
      fVar7 = 0.0;
      bVar3 = false;
    }
    if (((*(uint *)(lVar1 + 4) & 8) == 0) &&
       (fVar8 = *(float *)(lVar1 + 0x18) -
                (float)(*(int *)(lVar1 + 0x10) - param_1) * *(float *)(DAT_14014c000 + 0xcf8),
       fVar8 <= param_2)) {
      param_2 = fVar8;
    }
    *(float *)((longlong)param_1 * 0x1c + *(longlong *)(lVar1 + 0x68)) =
         (param_2 - *(float *)(lVar1 + 0x14)) /
         (*(float *)(lVar1 + 0x18) - *(float *)(lVar1 + 0x14));
    if (!bVar3) break;
    param_1 = param_1 + 1;
    fVar8 = *(float *)(lVar4 + 0xcf8);
    if (*(float *)(lVar4 + 0xcf8) <= fVar7) {
      fVar8 = fVar7;
    }
    param_2 = param_2 + fVar8;
  }
  return;
}


