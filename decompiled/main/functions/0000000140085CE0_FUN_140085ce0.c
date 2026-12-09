// FUN_140085ce0 @ 140085ce0  size=0x1cc

void FUN_140085ce0(longlong param_1,float *param_2,float param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(param_1 + 0x50);
  if (*(float *)(param_1 + 0xe0) * 0.25 <= param_3) {
    FUN_140072800((int *)(param_1 + 0x50),param_6 + 1 + iVar6);
    iVar6 = 0;
    if (param_6 < 0x80000000) {
      do {
        uVar7 = FUN_1400c0290();
        fVar1 = *param_2;
        uVar8 = FUN_1400c0e60();
        iVar4 = *(int *)(param_1 + 0x54);
        fVar2 = param_2[1];
        if (*(int *)(param_1 + 0x50) == iVar4) {
          iVar5 = *(int *)(param_1 + 0x50) + 1;
          if (iVar4 == 0) {
            iVar4 = 8;
          }
          else {
            iVar4 = iVar4 / 2 + iVar4;
          }
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          FUN_140072800((int *)(param_1 + 0x50),iVar5);
        }
        iVar4 = *(int *)(param_1 + 0x50);
        iVar6 = iVar6 + 1;
        lVar3 = *(longlong *)(param_1 + 0x58);
        *(float *)(lVar3 + (longlong)iVar4 * 8) = (float)uVar7 * param_3 + fVar1;
        *(float *)(lVar3 + 4 + (longlong)iVar4 * 8) = (float)uVar8 * param_3 + fVar2;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      } while (iVar6 <= (int)param_6);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x54);
    if (iVar6 == iVar4) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 + iVar4 / 2;
      }
      iVar5 = iVar6 + 1;
      if (iVar6 + 1 < iVar4) {
        iVar5 = iVar4;
      }
      FUN_140072800((int *)(param_1 + 0x50),iVar5);
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (longlong)*(int *)(param_1 + 0x50) * 8) =
         *(undefined8 *)param_2;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  }
  return;
}


