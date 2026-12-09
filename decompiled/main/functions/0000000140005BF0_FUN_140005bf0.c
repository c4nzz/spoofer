// FUN_140005bf0 @ 140005bf0  size=0x4b6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_140005bf0(undefined1 *param_1,float *param_2,byte *param_3,char *param_4)

{
  undefined1 (*pauVar1) [16];
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  size_t sVar6;
  ulonglong uVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  undefined *puVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  char *pcVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined1 auStackY_1d8 [32];
  float local_198 [7];
  undefined4 local_17c;
  char local_178 [9];
  undefined2 local_16f;
  undefined1 local_16b;
  undefined1 local_158;
  undefined1 (*local_78) [16];
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_14013bd80 ^ (ulonglong)auStackY_1d8;
  pcVar14 = param_4;
  piVar5 = (int *)FUN_14005e010();
  local_198[4] = 58.0;
  local_198[5] = 291.19998;
  uVar4 = FUN_1400595e0((float *)&DAT_1400dfc88);
  FUN_14007f1a0((longlong)piVar5,local_198 + 4,26.0,pcVar14,5.65,0x28);
  FUN_140082330(piVar5,*(float **)(piVar5 + 0x16),piVar5[0x14],(ulonglong)uVar4,4.16,0,3.4028235e+38
               );
  piVar5[0x14] = 0;
  local_198[6] = local_198[4] + 24.699999;
  local_17c = local_198[5];
  local_198[1] = local_198[5];
  local_198[0] = local_198[4] - 22.1;
  FUN_140076120(piVar5,local_198,local_198 + 6,(ulonglong)uVar4,3.3279998,0);
  local_198[0] = 150.0;
  local_198[1] = 200.0;
  FUN_14006c020((undefined8 *)local_198);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  FUN_1400a1340((byte *)"License",(byte *)0x0);
  FUN_1400678c0(1);
  local_198[0] = 150.0;
  local_198[1] = 224.0;
  FUN_14006c020((undefined8 *)local_198);
  FUN_14006c7e0(0x43a50000);
  uVar15 = 0x80;
  pfVar13 = param_2;
  FUN_14009bee0((byte *)"##license",(float *)"Enter your license key",param_2,1.79366e-43,
                1.43493e-42,(float *)0x0,0);
  if (*(longlong *)(param_3 + 0x10) != 0) {
    local_198[0] = 150.0;
    local_198[1] = 262.0;
    FUN_14006c020((undefined8 *)local_198);
    FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc78);
    if (*(ulonglong *)(param_3 + 0x18) < 0x10) {
      pbVar8 = param_3;
    }
    else {
      pbVar8 = *(byte **)param_3;
    }
    FUN_1400a1340(pbVar8,(byte *)0x0);
    FUN_1400678c0(1);
  }
  local_198[0] = 150.0;
  local_198[1] = 300.0;
  FUN_14006c020((undefined8 *)local_198);
  local_198[0] = 330.0;
  local_198[1] = 38.0;
  cVar3 = FUN_140095f50((byte *)"SIGN IN",(ulonglong *)local_198);
  if (cVar3 == '\0') goto LAB_140005fac;
  local_78 = (undefined1 (*) [16])0x0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  sVar6 = strlen((char *)param_2);
  FUN_140001b50(&local_78,(undefined8 *)param_2,sVar6);
  uVar16 = local_60;
  pauVar11 = local_78;
  pauVar12 = (undefined1 (*) [16])&local_78;
  if (0xf < local_60) {
    pauVar12 = local_78;
  }
  if (local_68 == 0) {
LAB_140005f22:
    pfVar13 = (float *)0x14;
    FUN_140001840((longlong *)param_3,(undefined8 *)"Invalid license key.",0x14);
  }
  else {
    if (local_68 + 4 < 0x10) {
      pauVar1 = (undefined1 (*) [16])(*pauVar12 + local_68);
      pfVar13 = (float *)0x100;
      FUN_1400da1f0((undefined1 (*) [32])local_178,0,0x100);
      local_158 = 1;
      local_16f = 0x101;
      local_16b = 1;
      for (pauVar9 = pauVar12; pauVar9 < pauVar1; pauVar9 = (undefined1 (*) [16])(*pauVar9 + 1)) {
        if (local_178[(byte)(*pauVar9)[0]] == '\0') {
          uVar7 = (longlong)pauVar9 - (longlong)pauVar12;
          goto LAB_140005f69;
        }
      }
      goto LAB_140005f22;
    }
    uVar15 = 4;
    pfVar13 = (float *)&DAT_1400e0070;
    uVar7 = thunk_FUN_1400a71e0(pauVar12,local_68,(undefined1 (*) [16])&DAT_1400e0070,4);
    pauVar11 = local_78;
    uVar16 = local_60;
LAB_140005f69:
    if (uVar7 == 0xffffffffffffffff) goto LAB_140005f22;
    *param_1 = 1;
    *(undefined4 *)(param_1 + 4) = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    param_3[0x12] = 0;
    param_3[0x13] = 0;
    param_3[0x14] = 0;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    if (0xf < *(ulonglong *)(param_3 + 0x18)) {
      param_3 = *(byte **)param_3;
    }
    *param_3 = 0;
    FUN_140006b90((longlong)param_1);
  }
  if (0xf < uVar16) {
    if ((0xfff < uVar16 + 1) &&
       (0x1f < (ulonglong)((longlong)pauVar11 + (-8 - *(longlong *)(pauVar11[-1] + 8))))) {
      pcVar2 = (code *)swi(0x29);
      (*pcVar2)(5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_1400aa6c0();
  }
LAB_140005fac:
  local_198[0] = 150.0;
  local_198[1] = 352.0;
  FUN_14006c020((undefined8 *)local_198);
  local_198[0] = 0.0;
  local_198[1] = 0.0;
  local_198[2] = 0.0;
  local_198[3] = 0.0;
  FUN_140067dd0(0x16,(undefined8 *)local_198);
  local_198[0] = 0.0;
  local_198[1] = 0.0;
  local_198[2] = 0.0;
  local_198[3] = 0.0;
  FUN_140067dd0(0x17,(undefined8 *)local_198);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  local_198[0] = 0.0;
  local_198[1] = 0.0;
  cVar3 = FUN_140095f50((byte *)"Need Help",(ulonglong *)local_198);
  if (cVar3 != '\0') {
    *param_4 = *param_4 == '\0';
  }
  FUN_1400678c0(3);
  if (*param_4 != '\0') {
    local_198[0] = 150.0;
    local_198[1] = 380.0;
    FUN_14006c020((undefined8 *)local_198);
    puVar10 = &DAT_1400dfc38;
    FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
    FUN_1400a13b0("Contact your reseller to renew or recover your license.",(longlong)puVar10,
                  pfVar13,uVar15);
    FUN_1400678c0(1);
  }
  return;
}


