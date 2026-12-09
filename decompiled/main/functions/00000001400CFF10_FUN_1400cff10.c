// FUN_1400cff10 @ 1400cff10  size=0x134

undefined8 FUN_1400cff10(short *param_1,longlong param_2,short *param_3,longlong param_4)

{
  short sVar1;
  __acrt_ptd *p_Var2;
  short *psVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (param_4 == 0) {
    if (param_1 == (short *)0x0) {
      if (param_2 == 0) {
        return 0;
      }
      goto LAB_1400cff5b;
    }
  }
  else if (param_1 == (short *)0x0) goto LAB_1400cff5b;
  if (param_2 != 0) {
    psVar3 = param_1;
    lVar4 = param_2;
    if ((param_4 == 0) || (param_3 != (short *)0x0)) {
      do {
        if (*psVar3 == 0) {
          lVar5 = param_4;
          if (param_4 != -1) goto joined_r0x0001400cffcc;
          lVar5 = (longlong)param_3 - (longlong)psVar3;
          goto LAB_1400cffb0;
        }
        lVar4 = lVar4 + -1;
        psVar3 = psVar3 + 1;
      } while (lVar4 != 0);
      *param_1 = 0;
    }
    else {
      *param_1 = 0;
    }
  }
LAB_1400cff5b:
  p_Var2 = FUN_1400c3a40();
  *(undefined4 *)p_Var2 = 0x16;
  FUN_1400c5e84();
  return 0x16;
joined_r0x0001400cffcc:
  if (lVar5 == 0) goto LAB_1400cfff4;
  sVar1 = *param_3;
  param_3 = param_3 + 1;
  *psVar3 = sVar1;
  psVar3 = psVar3 + 1;
  if (sVar1 == 0) {
    return 0;
  }
  lVar4 = lVar4 + -1;
  if (lVar4 == 0) goto LAB_1400cfff4;
  lVar5 = lVar5 + -1;
  goto joined_r0x0001400cffcc;
LAB_1400cfff4:
  if (lVar5 == 0) {
    *psVar3 = 0;
  }
  goto LAB_1400cfffd;
  while (lVar4 = lVar4 + -1, lVar4 != 0) {
LAB_1400cffb0:
    sVar1 = *(short *)(lVar5 + (longlong)psVar3);
    *psVar3 = sVar1;
    psVar3 = psVar3 + 1;
    if (sVar1 == 0) break;
  }
LAB_1400cfffd:
  if (lVar4 != 0) {
    return 0;
  }
  if (param_4 == -1) {
    param_1[param_2 + -1] = 0;
    return 0x50;
  }
  *param_1 = 0;
  p_Var2 = FUN_1400c3a40();
  *(undefined4 *)p_Var2 = 0x22;
  FUN_1400c5e84();
  return 0x22;
}


