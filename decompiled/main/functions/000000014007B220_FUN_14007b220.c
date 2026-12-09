// FUN_14007b220 @ 14007b220  size=0x14c

undefined8
FUN_14007b220(byte *param_1,uint param_2,undefined8 *param_3,float *param_4,float *param_5,
             float *param_6)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  ulonglong in_RAX;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar5 = (longlong)(int)param_2;
  if ((param_2 < 0xb) && ((*param_1 & 2) == 0)) {
    lVar3 = *(longlong *)(param_1 + 0xa0);
    fVar1 = *(float *)(&DAT_1400fbdc8 + lVar5 * 0x18);
    fVar6 = *(float *)(&DAT_1400fbdcc + lVar5 * 0x18);
    lVar4 = (longlong)
            (*(int *)(*(longlong *)(lVar3 + 0x78) +
                     (ulonglong)(*(uint *)(lVar3 + 0xec) & 0x7ffff) * 4) << 0xc) >> 0xc;
    fVar8 = (float)*(ushort *)(*(longlong *)(lVar3 + 0x68) + lVar4 * 8) +
            *(float *)(&DAT_1400fbdc0 + lVar5 * 0x18);
    fVar7 = (float)*(ushort *)(*(longlong *)(lVar3 + 0x68) + 2 + lVar4 * 8) +
            *(float *)(&DAT_1400fbdc4 + lVar5 * 0x18);
    *param_4 = fVar1;
    param_4[1] = fVar6;
    *param_3 = *(undefined8 *)(&DAT_1400fbdd0 + lVar5 * 0x18);
    fVar2 = *(float *)(param_1 + 0x58);
    *param_5 = fVar8 * *(float *)(param_1 + 0x54);
    fVar6 = fVar7 + fVar6;
    param_5[1] = fVar7 * fVar2;
    fVar2 = *(float *)(param_1 + 0x54);
    param_5[3] = fVar6 * *(float *)(param_1 + 0x58);
    param_5[2] = (fVar8 + fVar1) * fVar2;
    fVar2 = *(float *)(param_1 + 0x58);
    *param_6 = (fVar8 + 123.0) * *(float *)(param_1 + 0x54);
    param_6[1] = fVar7 * fVar2;
    fVar2 = *(float *)(param_1 + 0x58);
    param_6[2] = (fVar8 + 123.0 + fVar1) * *(float *)(param_1 + 0x54);
    param_6[3] = fVar6 * fVar2;
    return CONCAT71((int7)((ulonglong)param_6 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}


