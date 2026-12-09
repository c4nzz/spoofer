// FUN_1400bb0c8 @ 1400bb0c8  size=0x262

int FUN_1400bb0c8(char *param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  longlong local_res18 [2];
  longlong *local_28;
  char *local_20;
  longlong *local_18;
  
  local_18 = local_res18;
  lVar6 = 0;
  do {
    local_28 = param_2;
    local_20 = param_1;
    if ((*param_1 != (&DAT_140108930)[lVar6]) && (*param_1 != (&DAT_140108934)[lVar6])) {
      local_res18[0] = param_3;
      FUN_1400bc1bc((longlong *)&local_28);
      return 7;
    }
    lVar1 = param_2[2];
    param_2[2] = lVar1 + 1U;
    if ((param_2[1] == 0) || (lVar1 + 1U <= (ulonglong)param_2[1])) {
      lVar1 = *param_2;
      pcVar3 = *(char **)(lVar1 + 0x10);
      if (pcVar3 == *(char **)(lVar1 + 8)) goto LAB_1400bb129;
      cVar5 = *pcVar3;
      *(char **)(lVar1 + 0x10) = pcVar3 + 1;
    }
    else {
LAB_1400bb129:
      cVar5 = '\0';
    }
    lVar6 = lVar6 + 1;
    *param_1 = cVar5;
  } while (lVar6 != 3);
  lVar6 = param_2[2];
  param_2[2] = lVar6 - 1U;
  if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))) {
    plVar2 = (longlong *)*param_2;
    if (plVar2[2] != *plVar2) {
      plVar2[2] = plVar2[2] + -1;
    }
  }
  local_res18[0] = param_2[2];
  param_2[2] = local_res18[0] + 1U;
  if ((param_2[1] == 0) || (local_res18[0] + 1U <= (ulonglong)param_2[1])) {
    lVar6 = *param_2;
    pcVar3 = *(char **)(lVar6 + 0x10);
    if (pcVar3 != *(char **)(lVar6 + 8)) {
      cVar5 = *pcVar3;
      *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      *param_1 = cVar5;
      if (cVar5 != '(') goto LAB_1400bb1d3;
      lVar6 = param_2[2];
      param_2[2] = lVar6 + 1U;
      if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
        lVar6 = *param_2;
        pcVar3 = *(char **)(lVar6 + 0x10);
        if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_1400bb204;
        cVar5 = *pcVar3;
        *(char **)(lVar6 + 0x10) = pcVar3 + 1;
      }
      else {
LAB_1400bb204:
        cVar5 = '\0';
      }
      *param_1 = cVar5;
      uVar4 = FUN_1400bb3a8(param_1,param_2);
      if ((char)uVar4 != '\0') {
        lVar6 = param_2[2];
        cVar5 = *param_1;
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))
           ) {
          plVar2 = (longlong *)*param_2;
          if (plVar2[2] != *plVar2) {
            plVar2[2] = plVar2[2] + -1;
          }
        }
        return 5;
      }
      uVar4 = FUN_1400bb32c(param_1,param_2);
      cVar5 = *param_1;
      if ((char)uVar4 != '\0') {
        lVar6 = param_2[2];
        param_2[2] = lVar6 - 1U;
        if (((param_2[1] == 0) || (lVar6 - 1U <= (ulonglong)param_2[1])) && (1 < (byte)(cVar5 + 1U))
           ) {
          plVar2 = (longlong *)*param_2;
          if (plVar2[2] != *plVar2) {
            plVar2[2] = plVar2[2] + -1;
          }
        }
        return 6;
      }
      while( true ) {
        if (cVar5 == ')') {
          return 4;
        }
        if ((cVar5 == '\0') ||
           ((((9 < (byte)(cVar5 - 0x30U) && (0x19 < (byte)(cVar5 + 0x9fU))) &&
             (0x19 < (byte)(cVar5 + 0xbfU))) && (cVar5 != '_')))) break;
        lVar6 = param_2[2];
        param_2[2] = lVar6 + 1U;
        if ((param_2[1] == 0) || (lVar6 + 1U <= (ulonglong)param_2[1])) {
          lVar6 = *param_2;
          pcVar3 = *(char **)(lVar6 + 0x10);
          if (pcVar3 == *(char **)(lVar6 + 8)) goto LAB_1400bb2f9;
          cVar5 = *pcVar3;
          *(char **)(lVar6 + 0x10) = pcVar3 + 1;
        }
        else {
LAB_1400bb2f9:
          cVar5 = '\0';
        }
        *param_1 = cVar5;
      }
      goto LAB_1400bb1d3;
    }
  }
  *param_1 = '\0';
LAB_1400bb1d3:
  uVar4 = FUN_1400bc1bc((longlong *)&local_28);
  return (-(uint)((char)uVar4 != '\0') & 0xfffffffd) + 7;
}


