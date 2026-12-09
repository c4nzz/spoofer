// FUN_140060860 @ 140060860  size=0x16f

void FUN_140060860(float *param_1,float param_2)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = DAT_14014c000;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  if (*(char *)(lVar1 + 0xd1) == '\0') {
    fVar6 = 0.0;
    if ((0.0 <= param_2) && (fVar5 = *(float *)(lVar1 + 0x150) - param_2, 0.0 <= fVar5)) {
      fVar6 = fVar5;
    }
    fVar5 = *(float *)(lVar1 + 0x150);
    if (*(float *)(lVar1 + 0x150) <= param_2) {
      fVar5 = param_2;
    }
    lVar4 = 0x124;
    if (*(char *)(lVar1 + 0x158) == '\0') {
      lVar4 = 0x11c;
    }
    fVar8 = *(float *)(lVar1 + lVar4);
    fVar6 = (*(float *)(lVar1 + 0x11c) - fVar8) + param_1[1] + fVar6;
    fVar7 = *(float *)(lVar1 + 0x118) + *param_1;
    *(float *)(lVar1 + 0x124) = fVar8;
    fVar9 = *(float *)(lVar1 + 0x144);
    if (*(float *)(lVar1 + 0x144) <= fVar6) {
      fVar9 = fVar6;
    }
    *(float *)(lVar1 + 0x120) = fVar7;
    *(float *)(lVar1 + 0x118) =
         (float)(int)(*(float *)(lVar1 + 0x15c) + *(float *)(lVar1 + 0x28) +
                     *(float *)(lVar1 + 0x160));
    fVar6 = *(float *)(lVar3 + 0xcd8);
    fVar2 = *(float *)(lVar1 + 0x130);
    if (*(float *)(lVar1 + 0x130) <= fVar7) {
      fVar2 = fVar7;
    }
    *(float *)(lVar1 + 0x130) = fVar2;
    fVar8 = (float)(int)(fVar8 + fVar9 + fVar6);
    *(float *)(lVar1 + 0x11c) = fVar8;
    fVar8 = fVar8 - *(float *)(lVar3 + 0xcd8);
    *(float *)(lVar1 + 0x14c) = fVar9;
    *(float *)(lVar1 + 0x154) = fVar5;
    *(undefined4 *)(lVar1 + 0x144) = 0;
    *(undefined4 *)(lVar1 + 0x150) = 0;
    fVar6 = *(float *)(lVar1 + 0x134);
    if (*(float *)(lVar1 + 0x134) <= fVar8) {
      fVar6 = fVar8;
    }
    *(undefined2 *)(lVar1 + 0x158) = 0;
    *(float *)(lVar1 + 0x134) = fVar6;
    if (*(int *)(lVar1 + 0x1d4) == 0) {
      FUN_14006b500(0.0,-1.0);
    }
  }
  return;
}


