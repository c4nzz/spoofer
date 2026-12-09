// FUN_14005bb00 @ 14005bb00  size=0x1d5

undefined1
FUN_14005bb00(undefined1 (*param_1) [32],float *param_2,undefined1 (*param_3) [32],float *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char *pcVar5;
  undefined1 local_res10 [8];
  
  lVar3 = DAT_14014c000;
  lVar2 = *(longlong *)(DAT_14014c000 + 0x14c0);
  pcVar5 = (char *)param_1;
  if (*(byte *)(DAT_14014c000 + 0xae) != 0) {
    if (*(char *)(DAT_14014c000 + 0x2890) != '\0') {
      if ((*(byte *)(DAT_14014c000 + 0x28bc) & 1) == 0) {
        *(int *)(DAT_14014c000 + 0x28e8) = *(int *)(DAT_14014c000 + 0x28e8) + 1;
      }
      else {
        param_4 = (float *)(ulonglong)*(byte *)(DAT_14014c000 + 0xaf);
        pcVar5 = "[imgui-error] (current settings: Assert=%d, Log=%d, Tooltip=%d)\n";
        param_2 = (float *)(ulonglong)*(byte *)(DAT_14014c000 + 0xad);
        param_3 = (undefined1 (*) [32])(ulonglong)*(byte *)(DAT_14014c000 + 0xae);
        FUN_14005a440(0x1400fa440,param_2,param_3,(ulonglong)param_4);
      }
    }
    if ((*(byte *)(lVar3 + 0x28bc) & 1) == 0) {
      *(int *)(lVar3 + 0x28e8) = *(int *)(lVar3 + 0x28e8) + 1;
    }
    else if (lVar2 == 0) {
      param_2 = (float *)&DAT_1400fa0c4;
      pcVar5 = "[imgui-error] In window \'%s\': %s\n";
      param_3 = param_1;
      FUN_14005a440(0x1400fa488,&DAT_1400fa0c4,param_1,(ulonglong)param_4);
    }
    else {
      param_2 = *(float **)(lVar2 + 8);
      pcVar5 = "[imgui-error] In window \'%s\': %s\n";
      param_3 = param_1;
      FUN_14005a440(0x1400fa488,param_2,param_1,(ulonglong)param_4);
    }
  }
  *(undefined1 *)(lVar3 + 0x2890) = 0;
  if (*(char *)(lVar3 + 0xaf) != '\0') {
    if (*(char *)(lVar3 + 1) != '\0') {
      cVar4 = FUN_1400575f0();
      if (cVar4 != '\0') {
        iVar1 = *(int *)(lVar3 + 0x2894);
        if (iVar1 < 0x14) {
          pcVar5 = "In window \'%s\': %s";
          if (lVar2 == 0) {
            param_2 = (float *)&DAT_1400fa0c4;
            param_3 = param_1;
            FUN_1400a09b0("In window \'%s\': %s",0x1400fa0c4,param_1,param_4);
          }
          else {
            param_2 = *(float **)(lVar2 + 8);
            param_3 = param_1;
            FUN_1400a09b0("In window \'%s\': %s",(longlong)param_2,param_1,param_4);
            if ((*(char *)(lVar2 + 0xd5) == '\0') || (*(char *)(lVar2 + 0xcd) != '\0')) {
              pcVar5 = (char *)FUN_14005de00(**(longlong **)(DAT_14014c000 + 0x2020),1,
                                             "##Foreground");
              param_2 = (float *)(lVar2 + 0x28);
              param_3 = (undefined1 (*) [32])local_res10;
              local_res10._0_4_ =
                   (float)*(undefined8 *)(lVar2 + 0x30) + (float)*(undefined8 *)(lVar2 + 0x28);
              local_res10._4_4_ =
                   (float)((ulonglong)*(undefined8 *)(lVar2 + 0x30) >> 0x20) +
                   (float)((ulonglong)*(undefined8 *)(lVar2 + 0x28) >> 0x20);
              param_4 = (float *)0xff0000ff;
              FUN_1400766c0((int *)pcVar5,param_2,(float *)param_3,0xff0000ff,0.0,1.0,0);
            }
          }
          iVar1 = *(int *)(lVar3 + 0x2894);
        }
        if (iVar1 == 0x14) {
          pcVar5 = "(and more errors)";
          FUN_1400a09b0("(and more errors)",(longlong)param_2,param_3,param_4);
        }
        FUN_14005a9b0(pcVar5,param_2,(float *)param_3,param_4);
      }
    }
    *(int *)(lVar3 + 0x2894) = *(int *)(lVar3 + 0x2894) + 1;
  }
  if (*(code **)(lVar3 + 0x2878) != (code *)0x0) {
    (**(code **)(lVar3 + 0x2878))(lVar3,*(undefined8 *)(lVar3 + 0x2880),param_1);
  }
  return *(undefined1 *)(lVar3 + 0xad);
}


