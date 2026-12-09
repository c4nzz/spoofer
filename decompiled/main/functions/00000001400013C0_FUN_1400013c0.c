// FUN_1400013c0 @ 1400013c0  size=0x12a

undefined8 * FUN_1400013c0(undefined8 *param_1,char *param_2,char *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  size_t sVar3;
  char *pcVar4;
  ulonglong uVar5;
  byte local_res18;
  
  sVar3 = strlen(param_2);
  lVar1 = *(longlong *)(param_3 + 0x10);
  if (*(ulonglong *)(param_3 + 0x18) - lVar1 < sVar3) {
    param_3 = (char *)FUN_1400028c0((undefined8 *)param_3,sVar3,(ulonglong)local_res18,0,
                                    (undefined8 *)param_2,sVar3);
  }
  else {
    *(size_t *)(param_3 + 0x10) = lVar1 + sVar3;
    if (*(ulonglong *)(param_3 + 0x18) < 0x10) {
      pcVar4 = param_3;
    }
    else {
      pcVar4 = *(char **)param_3;
    }
    if ((pcVar4 < param_2 + sVar3) && (param_2 <= pcVar4 + lVar1)) {
      if (param_2 < pcVar4) {
        uVar5 = (longlong)pcVar4 - (longlong)param_2;
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = sVar3;
    }
    FUN_1400d9b40((undefined8 *)(pcVar4 + sVar3),(undefined8 *)pcVar4,lVar1 + 1);
    FUN_1400d9b40((undefined8 *)pcVar4,(undefined8 *)param_2,uVar5);
    FUN_1400d9b40((undefined8 *)(pcVar4 + uVar5),(undefined8 *)(param_2 + uVar5 + sVar3),
                  sVar3 - uVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = *(undefined8 *)(param_3 + 8);
  *param_1 = *(undefined8 *)param_3;
  param_1[1] = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x18);
  param_1[2] = *(undefined8 *)(param_3 + 0x10);
  param_1[3] = uVar2;
  *param_3 = '\0';
  param_3[0x10] = '\0';
  param_3[0x11] = '\0';
  param_3[0x12] = '\0';
  param_3[0x13] = '\0';
  param_3[0x14] = '\0';
  param_3[0x15] = '\0';
  param_3[0x16] = '\0';
  param_3[0x17] = '\0';
  param_3[0x18] = '\x0f';
  param_3[0x19] = '\0';
  param_3[0x1a] = '\0';
  param_3[0x1b] = '\0';
  param_3[0x1c] = '\0';
  param_3[0x1d] = '\0';
  param_3[0x1e] = '\0';
  param_3[0x1f] = '\0';
  return param_1;
}


