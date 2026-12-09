// FUN_1400d7e70 @ 1400d7e70  size=0xd3

undefined8 FUN_1400d7e70(uint param_1,short *param_2,ulonglong param_3,uint param_4,char param_5)

{
  ulonglong uVar1;
  short *psVar2;
  short sVar3;
  __acrt_ptd *p_Var4;
  undefined8 uVar5;
  ulonglong uVar6;
  short *psVar7;
  short *psVar8;
  
  psVar7 = param_2;
  if (param_5 != '\0') {
    *param_2 = 0x2d;
    psVar7 = param_2 + 1;
    param_1 = -param_1;
  }
  uVar6 = (ulonglong)(param_5 != '\0');
  psVar2 = psVar7;
  do {
    psVar8 = psVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_4;
    sVar3 = 0x57;
    if ((uint)(uVar1 % (ulonglong)param_4) < 10) {
      sVar3 = 0x30;
    }
    uVar6 = uVar6 + 1;
    *psVar8 = sVar3 + (short)(uVar1 % (ulonglong)param_4);
  } while ((param_1 != 0) && (psVar2 = psVar8 + 1, uVar6 < param_3));
  if (uVar6 < param_3) {
    psVar8[1] = 0;
    do {
      sVar3 = *psVar8;
      *psVar8 = *psVar7;
      psVar8 = psVar8 + -1;
      *psVar7 = sVar3;
      psVar7 = psVar7 + 1;
    } while (psVar7 < psVar8);
    uVar5 = 0;
  }
  else {
    *param_2 = 0;
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x22;
    FUN_1400c5e84();
    uVar5 = 0x22;
  }
  return uVar5;
}


