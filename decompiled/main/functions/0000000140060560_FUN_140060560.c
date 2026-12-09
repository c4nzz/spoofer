// FUN_140060560 @ 140060560  size=0x2fd

bool FUN_140060560(float *param_1,int param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [32];
  uint uVar11;
  float *pfVar12;
  undefined8 local_res20;
  undefined8 local_38 [4];
  
  lVar4 = DAT_14014c000;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  pfVar12 = param_3;
  if ((((param_2 != 0) && (*(int *)(DAT_14014c000 + 0x152c) == param_2)) &&
      (((ulonglong)param_3 & 0x20) == 0)) &&
     (*(int *)(DAT_14014c000 + 0x1530) = *(int *)(DAT_14014c000 + 0x1530) + 1,
     *(int *)(lVar4 + 0x1520) == param_2)) {
    pfVar12 = (float *)&local_res20;
    local_res20 = CONCAT44((float)((ulonglong)*(undefined8 *)(param_1 + 2) >> 0x20) + 1.0,
                           (float)*(undefined8 *)(param_1 + 2) + 1.0);
    param_4 = (float *)0xff0000ff;
    local_38[0] = CONCAT44((float)((ulonglong)*(undefined8 *)param_1 >> 0x20) - 1.0,
                           (float)*(undefined8 *)param_1 - 1.0);
    FUN_1400766c0(*(int **)(lVar1 + 0x2c8),(float *)local_38,pfVar12,0xff0000ff,0.0,2.0,0);
  }
  if (*(longlong *)(lVar4 + 0x14c8) == lVar1) {
    pfVar12 = (float *)CONCAT71((int7)((ulonglong)pfVar12 >> 8),1);
    uVar7 = FUN_14005fdb0(param_1,param_1 + 2,'\x01');
    lVar5 = DAT_14014c000;
    if ((((char)uVar7 != '\0') &&
        (((*(int *)(lVar4 + 0x1528) == 0 || (*(int *)(lVar4 + 0x1528) == param_2)) ||
         (*(char *)(lVar4 + 0x153c) != '\0')))) &&
       (((*(int *)(lVar4 + 0x1540) == 0 || (*(int *)(lVar4 + 0x1540) == param_2)) ||
        ((*(char *)(lVar4 + 0x154f) != '\0' || (*(char *)(lVar4 + 0x1554) != '\0')))))) {
      uVar11 = (uint)param_3;
      if (((((((uVar11 >> 0xd & 1) == 0) && (*(longlong *)(DAT_14014c000 + 0x2030) != 0)) &&
            (lVar2 = *(longlong *)(*(longlong *)(DAT_14014c000 + 0x2030) + 0x3d8), lVar2 != 0)) &&
           ((*(char *)(lVar2 + 0xcd) != '\0' &&
            (lVar1 = *(longlong *)(lVar1 + 0x3d8), lVar2 != lVar1)))) &&
          (((*(uint *)(lVar2 + 0x14) >> 0x1b & 1) != 0 ||
           ((*(uint *)(lVar2 + 0x14) >> 0x1a & 1) != 0)))) &&
         (*(longlong *)(lVar1 + 0x3d8) != lVar2)) {
        for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x3d0)) {
          if (lVar1 == lVar2) goto LAB_140060702;
        }
      }
      else {
LAB_140060702:
        if (param_2 != 0) {
          if (((*(char *)(lVar4 + 0x2258) != '\0') && (*(int *)(lVar4 + 0x2274) == param_2)) &&
             ((*(byte *)(lVar4 + 0x225c) & 2) == 0)) {
            return false;
          }
          *(int *)(DAT_14014c000 + 0x1528) = param_2;
          *(undefined1 *)(lVar5 + 0x153c) = 0;
          if (*(int *)(lVar5 + 0x152c) != param_2) {
            *(undefined8 *)(lVar5 + 0x1534) = 0;
          }
          if (((uVar11 >> 0xe & 1) != 0) &&
             (*(undefined1 *)(lVar4 + 0x153c) = 1, *(int *)(lVar4 + 0x152c) != param_2)) {
            return false;
          }
          if ((((param_2 == *(int *)(lVar4 + 0x1eb0)) && ((*(uint *)(lVar4 + 0x1eb8) & 0x400) != 0))
              && (*(int *)(lVar4 + 0x1540) != param_2)) &&
             (uVar8 = FUN_14005f510(0x11000), (char)uVar8 != '\0')) {
            pcVar9 = FUN_14005d5c0(*(uint *)(lVar4 + 0x1efc));
            FUN_14006cc70("%s",pcVar9,pfVar12,param_4);
          }
        }
        if (((ulonglong)param_3 & 0x40) == 0) {
          if (param_2 != 0) {
            if ((*(char *)(lVar4 + 0x28f9) != '\0') && (*(int *)(lVar4 + 0x152c) == param_2)) {
              pauVar10 = FUN_14005de00(**(longlong **)(DAT_14014c000 + 0x2020),1,"##Foreground");
              FUN_1400766c0((int *)pauVar10,param_1,param_1 + 2,0xff00ffff,0.0,1.0,0);
            }
            if (*(int *)(lVar4 + 0x28fc) == param_2) {
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return (bool)uVar6;
            }
          }
          if (*(char *)(lVar4 + 0x2029) == '\0') {
            return true;
          }
          return (uVar11 >> 0xf & 1) != 0;
        }
        if ((*(int *)(lVar4 + 0x1540) == param_2) && (param_2 != 0)) {
          FUN_14006bc20(0,0,pfVar12,(ulonglong)param_4);
        }
      }
      *(undefined1 *)(lVar4 + 0x153d) = 1;
    }
  }
  return false;
}


