// FUN_14001feb0 @ 14001feb0  size=0x5a6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_14001feb0(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  code *pcVar1;
  byte *pbVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined1 auStackY_188 [32];
  char local_158 [8];
  ulonglong local_150;
  ulonglong uStack_148;
  ulonglong local_140;
  ulonglong uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  ulonglong local_110;
  ulonglong uStack_108;
  ulonglong local_100;
  ulonglong uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong local_98;
  byte local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong local_78;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_14013bd80 ^ (ulonglong)auStackY_188;
  pbVar2 = FUN_140024c20(&DAT_1400e3b90,&local_90);
  FUN_1400255b0(local_50,(LPCSTR)pbVar2);
  if (local_78 < 0x10) {
LAB_14001ff48:
    local_80 = 0;
    local_78 = 0xf;
    local_90 = 0;
    pbVar2 = FUN_140024a20(&DAT_1400e3ba8,&local_70);
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    puVar3 = (ulonglong *)FUN_140001720((longlong *)pbVar2,puVar6,param_1[2]);
    local_d0 = *puVar3;
    uStack_c8 = puVar3[1];
    local_c0 = puVar3[2];
    uStack_b8 = puVar3[3];
    *(undefined1 *)puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    puVar3 = (ulonglong *)FUN_140001720((longlong *)&local_d0,(undefined8 *)&DAT_1400e3bbc,1);
    local_f0 = *puVar3;
    uStack_e8 = puVar3[1];
    local_e0 = puVar3[2];
    uStack_d8 = puVar3[3];
    *(undefined1 *)puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    puVar6 = param_1 + 4;
    if (0xf < (ulonglong)param_1[7]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    puVar3 = (ulonglong *)FUN_140001720((longlong *)&local_f0,puVar6,param_1[6]);
    local_110 = *puVar3;
    uStack_108 = puVar3[1];
    local_100 = puVar3[2];
    uStack_f8 = puVar3[3];
    *(undefined1 *)puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    puVar3 = (ulonglong *)FUN_140001720((longlong *)&local_110,(undefined8 *)&DAT_1400e3bbc,1);
    local_130 = *puVar3;
    uStack_128 = puVar3[1];
    local_120 = puVar3[2];
    uStack_118 = puVar3[3];
    *(undefined1 *)puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    if ((ulonglong)param_1[3] < 0x10) {
      puVar6 = param_1;
    }
    else {
      puVar6 = (undefined8 *)*param_1;
    }
    puVar3 = (ulonglong *)FUN_140001720((longlong *)&local_130,puVar6,param_1[2]);
    local_150 = *puVar3;
    uStack_148 = puVar3[1];
    local_140 = puVar3[2];
    uStack_138 = puVar3[3];
    *(undefined1 *)puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0xf;
    FUN_1400255b0((undefined8 *)&local_b0,(LPCSTR)&local_150);
    if (0xf < uStack_138) {
      if ((uStack_138 + 1 < 0x1000) || ((local_150 - *(longlong *)(local_150 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002012f;
      }
      goto LAB_140020432;
    }
LAB_14002012f:
    local_140 = 0;
    uStack_138 = 0xf;
    local_150 = local_150 & 0xffffffffffffff00;
    if (0xf < uStack_118) {
      if ((uStack_118 + 1 < 0x1000) || ((local_130 - *(longlong *)(local_130 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_14002018b;
      }
      goto LAB_140020439;
    }
LAB_14002018b:
    local_120 = 0;
    uStack_118 = 0xf;
    local_130 = local_130 & 0xffffffffffffff00;
    if (0xf < uStack_f8) {
      if ((uStack_f8 + 1 < 0x1000) || ((local_110 - *(longlong *)(local_110 - 8)) - 8 < 0x20)) {
        FUN_1400aa6c0();
        goto LAB_1400201e6;
      }
      goto LAB_140020440;
    }
LAB_1400201e6:
    local_100 = 0;
    uStack_f8 = 0xf;
    local_110 = local_110 & 0xffffffffffffff00;
    if (uStack_d8 < 0x10) {
LAB_14002023e:
      local_e0 = 0;
      uStack_d8 = 0xf;
      local_f0 = local_f0 & 0xffffffffffffff00;
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8))
        goto LAB_14002044e;
        FUN_1400aa6c0();
      }
      local_c0 = 0;
      uStack_b8 = 0xf;
      local_d0 = local_d0 & 0xffffffffffffff00;
      if (0xf < local_58) {
        if ((local_58 + 1 < 0x1000) ||
           ((CONCAT71(uStack_6f,local_70) - *(longlong *)(CONCAT71(uStack_6f,local_70) + -8)) - 8U <
            0x20)) {
          FUN_1400aa6c0();
          goto LAB_1400202e9;
        }
        goto LAB_140020424;
      }
LAB_1400202e9:
      local_60 = 0;
      local_58 = 0xf;
      local_70 = 0;
      uVar7 = 0;
      do {
        if (uVar7 != 0) {
          Sleep(uVar7 * 1000);
        }
        local_158[0] = '\0';
        uVar4 = FUN_140020460(local_50,(undefined8 *)&local_b0,param_1,param_2,param_3,local_158);
        if ((char)uVar4 != '\0') {
          uVar5 = 1;
          goto LAB_140020350;
        }
      } while ((local_158[0] != '\0') && (uVar7 = uVar7 + 1, uVar7 < 3));
      uVar5 = 0;
LAB_140020350:
      if (7 < local_98) {
        if ((0xfff < local_98 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_ae,local_b0) - *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8))
                   - 8U)) goto LAB_14002041d;
        FUN_1400aa6c0();
      }
      local_a0 = 0;
      local_98 = 7;
      local_b0 = 0;
      if (local_38 < 8) {
        return uVar5;
      }
      if ((local_38 * 2 + 2 < 0x1000) ||
         ((local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U < 0x20)) {
        FUN_1400aa6c0();
        return uVar5;
      }
      goto LAB_14002042b;
    }
    if ((uStack_d8 + 1 < 0x1000) || ((local_f0 - *(longlong *)(local_f0 - 8)) - 8 < 0x20)) {
      FUN_1400aa6c0();
      goto LAB_14002023e;
    }
  }
  else {
    if ((local_78 + 1 < 0x1000) ||
       ((CONCAT71(uStack_8f,local_90) - *(longlong *)(CONCAT71(uStack_8f,local_90) + -8)) - 8U <
        0x20)) {
      FUN_1400aa6c0();
      goto LAB_14001ff48;
    }
LAB_14002041d:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140020424:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_14002042b:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140020432:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140020439:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
LAB_140020440:
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
  }
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
LAB_14002044e:
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)(5);
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return uVar5;
}


