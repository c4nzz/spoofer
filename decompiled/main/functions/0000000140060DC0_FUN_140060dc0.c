// FUN_140060dc0 @ 140060dc0  size=0x1dc

void FUN_140060dc0(longlong param_1,char *param_2,char *param_3,ulonglong param_4)

{
  int iVar1;
  char *_Str;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  float fVar11;
  
  pcVar8 = param_2;
  pcVar10 = param_3;
  do {
    lVar3 = DAT_14014c000;
    pcVar9 = *(char **)(DAT_14014c000 + 0x2858);
    _Str = *(char **)(DAT_14014c000 + 0x2860);
    lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
    *(undefined8 *)(DAT_14014c000 + 0x2860) = 0;
    *(undefined8 *)(lVar3 + 0x2858) = 0;
    if ((param_3 == (char *)0x0) && (param_3 = pcVar8, pcVar8 != (char *)0xffffffffffffffff)) {
      while (*param_3 != '\0') {
        if (((*param_3 == '#') && (param_3[1] == '#')) ||
           (param_3 = param_3 + 1, param_3 == (char *)0xffffffffffffffff)) break;
      }
    }
    if (param_1 == 0) {
LAB_140060e7b:
      uVar7 = (ulonglong)param_2 & 0xffffffffffffff00;
      if (param_1 != 0) goto LAB_140060e82;
    }
    else {
      fVar11 = *(float *)(lVar3 + 0xcc8);
      if (*(float *)(lVar3 + 0xcc8) <= *(float *)(lVar3 + 0xcd8)) {
        fVar11 = *(float *)(lVar3 + 0xcd8);
      }
      if (*(float *)(param_1 + 4) <= fVar11 + *(float *)(lVar3 + 0x2868) + 1.0) goto LAB_140060e7b;
      uVar7 = 1;
LAB_140060e82:
      *(undefined4 *)(lVar3 + 0x2868) = *(undefined4 *)(param_1 + 4);
      if ((char)uVar7 != '\0') {
        FUN_140060fc0(0x1400fac14,uVar7,pcVar10,param_4);
        *(undefined1 *)(lVar3 + 0x2831) = 1;
      }
    }
    if (pcVar9 != (char *)0x0) {
      sVar5 = strlen(pcVar9);
      FUN_140060dc0(param_1,pcVar9,pcVar9 + sVar5,param_4);
    }
    iVar1 = *(int *)(lVar2 + 0x1a0);
    iVar4 = *(int *)(lVar3 + 0x286c);
    if (iVar1 < iVar4) {
      *(int *)(lVar3 + 0x286c) = iVar1;
      iVar4 = iVar1;
    }
    iVar1 = *(int *)(lVar2 + 0x1a0);
    while( true ) {
      param_2 = (char *)0x0;
      pcVar10 = param_3 + -(longlong)pcVar8;
      pcVar6 = FUN_1400d9a80(pcVar8,10,pcVar10);
      pcVar9 = param_3;
      if (pcVar6 != (char *)0x0) {
        pcVar9 = pcVar6;
      }
      if ((pcVar8 == pcVar9) && (pcVar9 == param_3)) break;
      param_4 = (ulonglong)(uint)((int)pcVar9 - (int)pcVar8);
      pcVar10 = "";
      param_2 = (char *)(ulonglong)(uint)((iVar1 - iVar4) * 4);
      if (*(char *)(lVar3 + 0x2831) == '\0') {
        param_2 = (char *)0x1;
      }
      FUN_140060fc0(0x1400fac18,param_2,&DAT_1400e37a0,param_4);
      *(undefined1 *)(lVar3 + 0x2831) = 0;
      if (*pcVar9 == '\n') {
        FUN_140060fc0(0x1400fac14,param_2,pcVar10,param_4);
        *(undefined1 *)(lVar3 + 0x2831) = 1;
      }
      if (pcVar9 == param_3) break;
      pcVar8 = pcVar9 + 1;
    }
    if (_Str == (char *)0x0) {
      return;
    }
    sVar5 = strlen(_Str);
    param_3 = _Str + sVar5;
    pcVar8 = _Str;
  } while( true );
}


