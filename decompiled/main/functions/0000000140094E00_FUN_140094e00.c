// FUN_140094e00 @ 140094e00  size=0x280

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140094e00(int param_1,float *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  undefined1 auStackY_98 [32];
  undefined8 local_58;
  float local_50;
  float local_4c;
  float local_48 [2];
  float local_40 [4];
  byte local_30 [16];
  ulonglong local_20;
  
  lVar3 = DAT_14014c000;
  local_20 = DAT_14013bd80 ^ (ulonglong)auStackY_98;
  uVar5 = FUN_14005ff10(param_1,0);
  if ((char)uVar5 == '\0') {
    *(undefined4 *)(lVar3 + 0x1f00) = 0;
  }
  else {
    fVar11 = param_2[2] - *param_2;
    if ((*(uint *)(lVar3 + 0x1f00) & 0x10) == 0) {
      uVar9 = param_3 | 4;
      if ((param_3 & 0x1e) != 0) {
        uVar9 = param_3;
      }
      param_3 = uVar9;
      if ((param_3 & 4) == 0) {
        if ((param_3 & 2) == 0) {
          iVar7 = -1;
          if ((param_3 & 8) != 0) {
            iVar7 = 0x14;
          }
        }
        else {
          iVar7 = 4;
        }
      }
      else {
        iVar7 = 8;
      }
      local_58 = 0;
      local_50 = 3.4028235e+38;
      local_4c = 3.4028235e+38;
      uVar9 = *(uint *)(lVar3 + 0x1f00) & 2;
      if ((((uVar9 == 0) || (*(float *)(lVar3 + 0x1f20) <= 0.0)) &&
          (local_58 = (ulonglong)(uint)fVar11, uVar9 == 0)) || (*(float *)(lVar3 + 0x1f24) <= 0.0))
      {
        local_4c = FUN_1400968f0(iVar7);
      }
      FUN_14006c870(&local_58,(undefined8 *)&local_50,0,0);
    }
    else {
      fVar10 = *(float *)(lVar3 + 0x1f4c);
      if (*(float *)(lVar3 + 0x1f4c) <= fVar11) {
        fVar10 = fVar11;
      }
      *(float *)(lVar3 + 0x1f4c) = fVar10;
    }
    FUN_14005e350(local_30,0x10,0x1401026b0,(ulonglong)*(uint *)(lVar3 + 0x2608));
    lVar6 = FUN_14005cc60(local_30);
    if ((lVar6 != 0) && (*(char *)(lVar6 + 0xcd) != '\0')) {
      FUN_140058a60(&local_50,lVar6);
      uVar8 = 3;
      if ((param_3 & 1) != 0) {
        uVar8 = 0;
      }
      *(undefined4 *)(lVar6 + 0xe4) = uVar8;
      FUN_14005d9d0(local_40);
      local_58 = CONCAT44(param_2[3],*param_2);
      FUN_14005c580(local_48,(float *)&local_58,&local_50,(uint *)(lVar6 + 0xe4),local_40,param_2,1)
      ;
      local_58 = 0;
      FUN_14006c800((undefined8 *)local_48,0,&local_58);
    }
    FUN_140068030(2,*(undefined4 *)(lVar3 + 0xcc4));
    cVar4 = FUN_140054980(local_30,(undefined1 *)0x0,0x4000147);
    FUN_140067940(1);
    if (cVar4 == '\0') {
      uVar5 = FUN_14005b9f0();
      uVar5 = uVar5 & 0xffffffffffffff00;
    }
    else {
      *(int *)(lVar3 + 0x2608) = *(int *)(lVar3 + 0x2608) + 1;
      uVar2 = *(undefined8 *)(lVar3 + 0x2638);
      lVar6 = *(longlong *)(lVar3 + 0x1498);
      puVar1 = (undefined8 *)(((longlong)*(int *)(lVar3 + 0x1490) + -1) * 0x88 + 0x74 + lVar6);
      *puVar1 = *(undefined8 *)(lVar3 + 0x2630);
      puVar1[1] = uVar2;
      uVar5 = CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
    }
  }
  return uVar5;
}


