// FUN_1400975d0 @ 1400975d0  size=0x1cb

void FUN_1400975d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  lVar2 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar4 = DAT_14014c000;
  lVar2 = *(longlong *)(lVar2 + 0x14c0);
  if (*(char *)(lVar2 + 0xd1) == '\0') {
    lVar5 = FUN_140061a70();
    if ((((char)lVar5 == '\0') || (1 < *(uint *)(lVar4 + 0x20e0))) ||
       (lVar5 = *(longlong *)(lVar4 + 0x2030), (*(uint *)(lVar5 + 0x14) & 0x10000000) == 0)) {
      FUN_140061e90(lVar2,4);
    }
    else {
      lVar3 = *(longlong *)(lVar5 + 0x3c8);
      while ((lVar6 = 0, lVar3 != 0 &&
             (lVar6 = *(longlong *)(lVar5 + 0x3c8), (*(uint *)(lVar6 + 0x14) & 0x10000000) != 0))) {
        lVar3 = *(longlong *)(lVar6 + 0x3c8);
        lVar5 = lVar6;
      }
      if (((lVar6 == lVar2) && (*(int *)(lVar5 + 0x1d8) == 0)) &&
         ((*(byte *)(lVar4 + 0x20d4) & 0x80) == 0)) {
        FUN_14005cf50(lVar2,0,param_3,param_4);
        FUN_14006c680(*(undefined4 *)(lVar2 + 0x40c),1,0,(undefined8 *)(lVar2 + 0x420));
        if (*(char *)(lVar4 + 0x2028) != '\0') {
          *(undefined1 *)(lVar4 + 0x2028) = 0;
          *(undefined1 *)(lVar4 + 0x2090) = 2;
        }
        *(undefined2 *)(lVar4 + 0x2029) = 0x101;
        FUN_140061ae0(*(undefined4 *)(lVar4 + 0x20e0),*(undefined4 *)(lVar4 + 0x20e8),
                      *(uint *)(lVar4 + 0x20d4),*(undefined4 *)(lVar4 + 0x20d8));
      }
    }
    FUN_140067660();
    FUN_140067800();
    *(float *)(lVar2 + 0x17c) = *(float *)(lVar2 + 0x118) - *(float *)(lVar2 + 0x28);
    lVar5 = (longlong)*(int *)(lVar4 + 0x1fd8) * 0x3c;
    uVar1 = *(undefined8 *)(lVar5 + -0x30 + *(longlong *)(lVar4 + 0x1fe0));
    *(undefined1 *)(lVar5 + -4 + *(longlong *)(lVar4 + 0x1fe0)) = 0;
    fVar8 = *(float *)(lVar2 + 0x130) - *(float *)(lVar2 + 0x98);
    fVar7 = *(float *)(lVar2 + 0x138);
    if (*(float *)(lVar2 + 0x138) <= fVar8) {
      fVar7 = fVar8;
    }
    *(float *)(lVar2 + 0x138) = fVar7;
    FUN_14005b660();
    *(undefined8 *)(lVar2 + 0x130) = uVar1;
    *(undefined4 *)(lVar2 + 0x1d4) = 1;
    *(undefined1 *)(lVar2 + 0x158) = 0;
    *(undefined4 *)(lVar2 + 0x170) = 0;
    *(undefined1 *)(lVar2 + 0x17b) = 0;
  }
  return;
}


