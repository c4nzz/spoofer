// FUN_140080f00 @ 140080f00  size=0xf4

void FUN_140080f00(longlong param_1,float param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  float fVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (*(float *)(param_1 + 0x34) != param_2) {
    uVar4 = 0;
    *(float *)(param_1 + 0x34) = param_2;
    do {
      iVar3 = (int)uVar4;
      if (iVar3 == 0) {
        uVar1 = 0x30;
      }
      else {
        fVar5 = (float)iVar3;
        fVar8 = *(float *)(param_1 + 0x34);
        if (fVar5 <= *(float *)(param_1 + 0x34)) {
          fVar8 = fVar5;
        }
        FUN_1400c08b0(1.0 - fVar8 / fVar5);
        uVar6 = FUN_1400b9170();
        iVar2 = (int)(float)uVar6 + 1;
        if (iVar2 < 0) {
          iVar2 = (int)(float)uVar6 + 2;
        }
        iVar2 = (iVar2 >> 1) * 2;
        if (iVar2 < 4) {
          uVar1 = 4;
        }
        else {
          if (0x200 < iVar2) {
            iVar2 = 0;
          }
          uVar1 = (undefined1)iVar2;
        }
      }
      *(undefined1 *)(param_1 + 0x1fc + uVar4) = uVar1;
      uVar4 = (ulonglong)(iVar3 + 1U);
    } while (iVar3 + 1U < 0x40);
    uVar7 = FUN_1400c0290();
    *(float *)(param_1 + 0x1f8) = *(float *)(param_1 + 0x34) / (1.0 - (float)uVar7);
  }
  return;
}


