// FUN_1400afe80 @ 1400afe80  size=0x3b6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1400afe80(longlong *param_1,ulonglong *param_2,longlong param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  int iVar9;
  PVOID pvVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  int iVar17;
  byte *pbVar18;
  undefined1 auStackY_138 [32];
  uint *local_f8;
  byte *pbStack_f0;
  uint local_e8;
  uint local_e4;
  int local_e0;
  int local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  ulonglong *local_b0;
  byte *local_a8;
  uint *local_a0;
  byte *local_98;
  uint *local_90;
  byte *local_88;
  uint *local_78;
  byte *pbStack_70;
  uint local_68 [2];
  byte *pbStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_14013bd80 ^ (ulonglong)auStackY_138;
  local_d8 = param_4;
  local_d0 = param_1;
  local_c8 = param_1;
  local_b8 = param_1;
  local_b0 = param_2;
  local_c0 = FUN_1400ac6f0();
  iVar9 = FUN_1400b0270(param_1,param_2,param_3);
  pvVar10 = FUN_1400ad110();
  *(int *)((longlong)pvVar10 + 0x30) = *(int *)((longlong)pvVar10 + 0x30) + 1;
  pbStack_60 = (byte *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  if (*(int *)(param_3 + 8) == 0) {
    local_68[0] = 0;
  }
  else {
    pbStack_60 = (byte *)((longlong)*(int *)(param_3 + 8) + param_2[1]);
    uVar12 = *pbStack_60 & 0xf;
    pbStack_60 = pbStack_60 + -(longlong)(char)(&DAT_140106b38)[uVar12];
    local_68[0] = *(uint *)(pbStack_60 + -4) >> ((&DAT_140106b48)[uVar12] & 0x1f);
  }
  local_f8 = local_68;
  local_a0 = local_68;
  pbVar15 = pbStack_60 + -1;
  iVar17 = 0;
  pbVar11 = pbVar15;
  if (0 < (int)local_68[0]) {
    pbVar13 = pbStack_60;
    pbVar14 = pbVar15;
    pbVar18 = pbVar15;
    bVar5 = false;
    bVar7 = false;
    do {
      pbVar15 = pbVar13;
      bVar4 = true;
      if (iVar17 != iVar9) {
        pbVar15 = pbVar14;
        bVar4 = bVar5;
      }
      pbVar11 = pbVar13;
      bVar6 = true;
      if (iVar17 != param_4) {
        pbVar11 = pbVar18;
        bVar6 = bVar7;
      }
      if ((bVar4) && (bVar6)) break;
      bVar1 = *pbVar13;
      pbVar13 = pbVar13 + -(longlong)(char)(&DAT_140106b38)[bVar1 & 0xf];
      uVar12 = *(uint *)(pbVar13 + -4) >> ((&DAT_140106b48)[bVar1 & 0xf] & 0x1f);
      local_58 = CONCAT44(uVar12,uVar12 >> 2) & 0x3ffffffff;
      if ((uVar12 & 3) - 1 < 2) {
        uVar2 = *(undefined4 *)pbVar13;
        pbVar14 = pbVar13 + 4;
        pbVar13 = pbVar13 + (4 - (longlong)(char)(&DAT_140106b38)[*pbVar14 & 0xf]);
        uStack_50 = CONCAT44(*(uint *)(pbVar13 + -4) >> ((&DAT_140106b48)[*pbVar14 & 0xf] & 0x1f),
                             uVar2);
      }
      else if ((uVar12 & 3) == 3) {
        uStack_50 = CONCAT44(uStack_50._4_4_,*(undefined4 *)pbVar13);
        pbVar13 = pbVar13 + 4;
      }
      iVar17 = iVar17 + 1;
      pbVar14 = pbVar15;
      pbVar18 = pbVar11;
      bVar5 = bVar4;
      bVar7 = bVar6;
    } while (iVar17 < (int)local_68[0]);
  }
  pbStack_f0 = pbVar15;
  local_a8 = pbVar11;
  local_98 = pbVar11;
  while( true ) {
    local_90 = local_68;
    local_88 = pbStack_60;
    if ((pbVar15 < pbStack_60) || (pbVar15 <= pbVar11)) break;
    FUN_1400b04d0((longlong)local_f8,(longlong *)&pbStack_f0);
    puVar8 = local_f8;
    uVar12 = local_f8[5];
    uVar3 = local_f8[6];
    local_e4 = local_f8[7];
    local_78 = local_f8;
    pbStack_f0 = pbVar15;
    pbStack_70 = pbVar15;
    FUN_1400b04d0((longlong)local_f8,(longlong *)&pbStack_f0);
    pbVar15 = pbVar15 + -(ulonglong)puVar8[4];
    pbStack_f0 = pbVar15;
    iVar9 = FUN_1400b0590((longlong *)&local_a0,param_4,(longlong)&local_78,iVar9,
                          (longlong *)&local_f8);
    local_e8 = 0;
    if (uVar12 != 0) {
      local_e8 = uVar3;
    }
    local_e0 = iVar9;
    if (local_e8 != 0) {
      *(int *)(param_2 + 9) = iVar9 + 2;
      if (uVar12 - 1 < 2) {
        puVar16 = (undefined8 *)((ulonglong)local_e4 + *local_c8);
        if (uVar12 == 2) {
          puVar16 = (undefined8 *)*puVar16;
        }
        _CallSettingFrameEncoded((longlong)(int)local_e8 + param_2[1],*local_c8,puVar16);
      }
      else {
        _CallSettingFrame();
      }
      FUN_1400ac730(local_c0);
    }
  }
  pvVar10 = FUN_1400ad110();
  if (0 < *(int *)((longlong)pvVar10 + 0x30)) {
    pvVar10 = FUN_1400ad110();
    *(int *)((longlong)pvVar10 + 0x30) = *(int *)((longlong)pvVar10 + 0x30) + -1;
  }
  return;
}


