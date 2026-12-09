// FUN_1400a0ab0 @ 1400a0ab0  size=0x45e

void FUN_1400a0ab0(byte *param_1,byte *param_2,ulonglong param_3)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  size_t sVar4;
  byte *pbVar5;
  float *pfVar6;
  longlong lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  byte *_Str;
  int iVar10;
  int iVar11;
  float fVar12;
  ulonglong uVar13;
  float fVar14;
  float local_res20 [2];
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  
  lVar7 = DAT_14014c000;
  *(undefined1 *)(*(longlong *)(DAT_14014c000 + 0x14c0) + 0xce) = 1;
  lVar7 = *(longlong *)(lVar7 + 0x14c0);
  if (*(char *)(lVar7 + 0xd1) != '\0') {
    return;
  }
  _Str = &DAT_1400e37a0;
  pbVar9 = &DAT_1400e37a0;
  if (param_1 != param_2) {
    _Str = param_1;
    pbVar9 = param_2;
  }
  if (pbVar9 == (byte *)0x0) {
    sVar4 = strlen((char *)_Str);
    pbVar9 = _Str + sVar4;
  }
  lVar3 = DAT_14014c000;
  fVar12 = *(float *)(lVar7 + 0x1f0);
  fVar1 = *(float *)(lVar7 + 0x118);
  fVar14 = *(float *)(lVar7 + 0x150) + *(float *)(lVar7 + 0x11c);
  if ((longlong)pbVar9 - (longlong)_Str < 0x7d1) {
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
      goto LAB_1400a0e63;
    }
  }
  else if (fVar12 < 0.0) {
    fVar12 = (float)FUN_14005dda0();
    local_res20[0] = 0.0;
    local_res20[1] = 0.0;
    fStack_b4 = fVar14;
    if ((*(char *)(lVar3 + 0x2830) == '\0') &&
       (iVar11 = (int)((*(float *)(lVar7 + 0x26c) - fVar14) / fVar12), 0 < iVar11)) {
      iVar10 = 0;
      if (_Str < pbVar9) {
        do {
          if (iVar11 <= iVar10) break;
          pbVar5 = (byte *)FUN_1400d9a80((char *)_Str,10,(char *)(pbVar9 + -(longlong)_Str));
          if (pbVar5 == (byte *)0x0) {
            pbVar5 = pbVar9;
          }
          if ((param_3 & 1) == 0) {
            pfVar6 = (float *)FUN_1400584a0(&local_b0,_Str,pbVar5,(byte *)0x0,-1.0);
            fVar2 = local_res20[0];
            if (local_res20[0] <= *pfVar6) {
              fVar2 = *pfVar6;
            }
            local_res20[0] = fVar2;
          }
          _Str = pbVar5 + 1;
          iVar10 = iVar10 + 1;
        } while (_Str < pbVar9);
      }
      fStack_b4 = (float)iVar10 * fVar12 + fVar14;
    }
    if (_Str < pbVar9) {
      local_a0 = fVar1 + 3.4028235e+38;
      local_9c = fVar12 + fStack_b4;
      local_a8 = fVar1;
      fStack_a4 = fStack_b4;
      do {
        lVar7 = FUN_14005f430(&local_a8,0);
        if ((char)lVar7 != '\0') break;
        pbVar5 = (byte *)FUN_1400d9a80((char *)_Str,10,(char *)(pbVar9 + -(longlong)_Str));
        if (pbVar5 == (byte *)0x0) {
          pbVar5 = pbVar9;
        }
        pfVar6 = (float *)FUN_1400584a0(&local_b0,_Str,pbVar5,(byte *)0x0,-1.0);
        fVar2 = local_res20[0];
        if (local_res20[0] <= *pfVar6) {
          fVar2 = *pfVar6;
        }
        local_res20[0] = fVar2;
        FUN_1400695e0(CONCAT44(fStack_b4,fVar1),_Str,pbVar5,'\0');
        fStack_b4 = fStack_b4 + fVar12;
        fStack_a4 = fStack_a4 + fVar12;
        local_9c = local_9c + fVar12;
        _Str = pbVar5 + 1;
      } while (_Str < pbVar9);
      iVar11 = 0;
      if (_Str < pbVar9) {
        do {
          pbVar5 = (byte *)FUN_1400d9a80((char *)_Str,10,(char *)(pbVar9 + -(longlong)_Str));
          if (pbVar5 == (byte *)0x0) {
            pbVar5 = pbVar9;
          }
          if ((param_3 & 1) == 0) {
            pfVar6 = (float *)FUN_1400584a0(&local_b0,_Str,pbVar5,(byte *)0x0,-1.0);
            fVar2 = local_res20[0];
            if (local_res20[0] <= *pfVar6) {
              fVar2 = *pfVar6;
            }
            local_res20[0] = fVar2;
          }
          _Str = pbVar5 + 1;
          iVar11 = iVar11 + 1;
        } while (_Str < pbVar9);
      }
      fStack_b4 = fStack_b4 + (float)iVar11 * fVar12;
    }
    local_90 = fVar1 + local_res20[0];
    local_8c = fVar14 + (fStack_b4 - fVar14);
    local_res20[1] = fStack_b4 - fVar14;
    local_98 = fVar1;
    local_94 = fVar14;
    FUN_140060860(local_res20,0.0);
    FUN_1400602f0(&local_98,(float *)0x0,(float *)0x0,0);
    return;
  }
  uVar13 = FUN_140058c80((float *)(lVar7 + 0x118),(ulonglong)(uint)fVar12);
  fVar12 = (float)uVar13;
LAB_1400a0e63:
  FUN_1400584a0((undefined8 *)local_res20,_Str,pbVar9,(byte *)0x0,fVar12);
  local_a0 = fVar1 + local_res20[0];
  local_9c = fVar14 + local_res20[1];
  local_a8 = fVar1;
  fStack_a4 = fVar14;
  FUN_140060860(local_res20,0.0);
  uVar8 = FUN_1400602f0(&local_a8,(float *)0x0,(float *)0x0,0);
  if ((char)uVar8 != '\0') {
    FUN_14006a270(CONCAT44(fStack_a4,local_a8),_Str,pbVar9,fVar12);
  }
  return;
}


