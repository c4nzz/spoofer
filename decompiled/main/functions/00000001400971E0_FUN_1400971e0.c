// FUN_1400971e0 @ 1400971e0  size=0x19e

char FUN_1400971e0(uint param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char local_res10 [8];
  char local_res18 [16];
  undefined8 local_48;
  undefined8 local_40 [3];
  
  local_48 = *param_2;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  local_40[0] = CONCAT44((float)((ulonglong)local_48 >> 0x20) + *(float *)(DAT_14014c000 + 0x11d0),
                         (float)local_48 + *(float *)(DAT_14014c000 + 0x11d0));
  uVar5 = FUN_1400602f0((float *)&local_48,(float *)(ulonglong)param_1,(float *)0x0,0);
  cVar2 = FUN_140095f60((float *)&local_48,param_1,local_res18,local_res10,0);
  if ((char)uVar5 != '\0') {
    if ((local_res10[0] == '\0') || (local_res18[0] == '\0')) {
      iVar7 = (local_res18[0] != '\0') + 0x16;
    }
    else {
      iVar7 = 0x18;
    }
    uVar3 = FUN_14005d290(iVar7,1.0);
    uVar4 = FUN_14005d290(0,1.0);
    uVar8 = (ulonglong)uVar4;
    if ((local_res18[0] != '\0') || (local_res10[0] != '\0')) {
      FUN_140077070(*(int **)(lVar1 + 0x2c8),(float *)&local_48,(float *)local_40,uVar3,0.0,0);
    }
    FUN_140069330((float *)&local_48,param_1,2,-1.0);
    uVar9 = 3;
    if (*(char *)(lVar1 + 0xcf) != '\0') {
      uVar9 = 1;
    }
    uVar5 = local_48;
    FUN_14007fee0(*(int **)(lVar1 + 0x2c8),local_48,uVar4,(int)uVar9,1.0);
    lVar6 = FUN_14005f4b0();
    if (((char)lVar6 != '\0') && (lVar6 = FUN_14005fd70(0,-1.0), (char)lVar6 != '\0')) {
      FUN_14006db80(lVar1,uVar5,uVar8,uVar9);
    }
  }
  return cVar2;
}


