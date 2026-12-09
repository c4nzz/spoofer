// FUN_140096ee0 @ 140096ee0  size=0x2f7

char FUN_140096ee0(uint param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  lVar2 = DAT_14014c000;
  local_94 = param_2[1];
  local_98 = *param_2;
  lVar1 = *(longlong *)(DAT_14014c000 + 0x14c0);
  local_8c = local_94 + *(float *)(DAT_14014c000 + 0x11d0);
  local_90 = *(float *)(DAT_14014c000 + 0x11d0) + local_98;
  local_88 = local_98;
  local_84 = local_94;
  local_80 = local_90;
  local_7c = local_8c;
  if (((*(float *)(lVar1 + 0x224) - *(float *)(lVar1 + 0x21c)) *
      (*(float *)(lVar1 + 0x220) - *(float *)(lVar1 + 0x218))) /
      ((local_90 - local_98) * (local_8c - local_94)) < 1.5) {
    local_80 = (float)(int)((local_90 - local_98) * -0.25);
    local_88 = local_98 - local_80;
    local_80 = local_80 + local_90;
    local_7c = (float)(int)((local_8c - local_94) * -0.25);
    local_84 = local_94 - local_7c;
    local_7c = local_8c + local_7c;
  }
  uVar5 = FUN_1400602f0(&local_88,(float *)(ulonglong)param_1,(float *)0x0,0);
  cVar3 = FUN_140095f60(&local_88,param_1,(char *)&local_res18,(undefined1 *)&local_res10,0);
  if ((char)uVar5 != '\0') {
    uVar4 = FUN_14005d290((local_res10._0_1_ != '\0') + 0x17,1.0);
    if (local_res18._0_1_ != '\0') {
      FUN_140077070(*(int **)(lVar1 + 0x2c8),&local_98,&local_90,uVar4,0.0,0);
    }
    FUN_140069330(&local_98,param_1,2,-1.0);
    uVar4 = FUN_14005d290(0,1.0);
    fVar10 = (local_98 + local_90) * 0.5;
    fVar8 = (local_94 + local_8c) * 0.5;
    fVar6 = *(float *)(lVar2 + 0x11d0) * 0.5 * 0.7071 - 1.0;
    fVar7 = (float)(int)*(float *)(lVar2 + 0x11a0);
    fVar11 = fVar10 + fVar6;
    fVar9 = fVar8 + fVar6;
    fVar10 = fVar10 + -fVar6;
    fVar8 = fVar8 + -fVar6;
    local_res10 = fVar10;
    local_res14 = fVar8;
    local_res18 = fVar11;
    local_res1c = fVar9;
    FUN_140076120(*(int **)(lVar1 + 0x2c8),&local_res18,&local_res10,(ulonglong)uVar4,fVar7,0);
    local_res10 = fVar10;
    local_res14 = fVar9;
    local_res18 = fVar11;
    local_res1c = fVar8;
    FUN_140076120(*(int **)(lVar1 + 0x2c8),&local_res18,&local_res10,(ulonglong)uVar4,fVar7,0);
  }
  return cVar3;
}


