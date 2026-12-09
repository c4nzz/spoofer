// FUN_14003bf80 @ 14003bf80  size=0xd7

longlong * FUN_14003bf80(longlong *param_1,char *param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  char *pcVar4;
  char cVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1400310e0(param_1,*(ulonglong *)(param_2 + 0x10));
  if (*(ulonglong *)(param_2 + 0x18) < 8) {
    pcVar4 = param_2;
  }
  else {
    pcVar4 = *(char **)param_2;
  }
  if (*(longlong *)(param_2 + 0x10) * 2 != 0) {
    pcVar1 = pcVar4 + *(longlong *)(param_2 + 0x10) * 2;
    do {
      cVar5 = *pcVar4;
      if (('@' < cVar5) && (cVar5 < 'G')) {
        cVar5 = cVar5 + ' ';
      }
      uVar2 = param_1[2];
      if (uVar2 < (ulonglong)param_1[3]) {
        param_1[2] = uVar2 + 1;
        if ((ulonglong)param_1[3] < 0x10) {
          *(char *)((longlong)param_1 + uVar2) = cVar5;
          *(undefined1 *)((longlong)param_1 + uVar2 + 1) = 0;
        }
        else {
          lVar3 = *param_1;
          *(char *)(lVar3 + uVar2) = cVar5;
          *(undefined1 *)(lVar3 + 1 + uVar2) = 0;
        }
      }
      else {
        FUN_14001cab0(param_1,1,(ulonglong)param_1 & 0xff,cVar5);
      }
      pcVar4 = pcVar4 + 2;
    } while (pcVar4 != pcVar1);
  }
  return param_1;
}


