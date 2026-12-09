// FUN_1400060b0 @ 1400060b0  size=0x442

void FUN_1400060b0(longlong param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  HANDLE pvVar10;
  byte *pbVar11;
  byte *pbVar12;
  longlong *plVar13;
  float fVar14;
  float fVar15;
  uint *local_res8 [4];
  DWORD local_70;
  undefined4 uStack_6c;
  HANDLE local_68;
  undefined8 uStack_60;
  
  local_res8[0] = (uint *)0x42a8000041c00000;
  FUN_14006c020(local_res8);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  FUN_1400a1340((byte *)"Spoofing Logs",(byte *)0x0);
  FUN_1400678c0(1);
  local_res8[0] = (uint *)0x42d8000041c00000;
  FUN_14006c020(local_res8);
  local_res8[0] = (uint *)0x43a5000043ec0000;
  FUN_140057050((byte *)"SpoofingLogs",(undefined1 (*) [32])local_res8,1,0);
  puVar1 = (uint *)(param_1 + 0x10);
  local_res8[0] = puVar1;
  uVar9 = FUN_1400a6b10(puVar1);
  if ((int)uVar9 != 0) {
LAB_1400064b9:
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  iVar8 = *(int *)(param_1 + 0x5c);
  if (iVar8 == 0x7fffffff) {
LAB_1400064c4:
    *(int *)(param_1 + 0x5c) = iVar8 + -1;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  pbVar5 = *(byte **)(param_1 + 0x80);
  for (pbVar12 = *(byte **)(param_1 + 0x78); pbVar12 != pbVar5; pbVar12 = pbVar12 + 0x20) {
    if (*(ulonglong *)(pbVar12 + 0x18) < 0x10) {
      pbVar11 = pbVar12;
    }
    else {
      pbVar11 = *(byte **)pbVar12;
    }
    FUN_1400a1340(pbVar11,(byte *)0x0);
  }
  if (*(longlong *)(param_1 + 0x78) == *(longlong *)(param_1 + 0x80)) {
    FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
    FUN_1400a1340((byte *)"Ready. Press SPOOF to start.",(byte *)0x0);
    FUN_1400678c0(1);
  }
  FUN_1400a6ba0((longlong)puVar1);
  fVar14 = (float)FUN_14005dc00();
  fVar15 = (float)FUN_14005dbe0();
  if (fVar15 <= fVar14) {
    FUN_14006c8e0(1.0);
  }
  FUN_14005ad60();
  cVar2 = *(char *)(param_1 + 9);
  local_res8[0] = (uint *)0x43e2000041c00000;
  FUN_14006c020(local_res8);
  FUN_140096940((byte *)"EAC Cleaner",param_2);
  FUN_14006b500(382.0,-1.0);
  FUN_140096940((byte *)"Disable Wi-Fi / BT",param_3);
  local_res8[0] = (uint *)0x43f5000041c00000;
  FUN_14006c020(local_res8);
  if (cVar2 != '\0') {
    FUN_140057530('\x01');
  }
  local_res8[0] = (uint *)0x4218000043670000;
  cVar7 = FUN_140095f50((byte *)"SPOOF",(ulonglong *)local_res8);
  if (cVar7 != '\0') {
    cVar3 = *param_3;
    cVar4 = *param_2;
    LOCK();
    cVar7 = *(char *)(param_1 + 9);
    *(char *)(param_1 + 9) = '\x01';
    UNLOCK();
    if (cVar7 == '\0') {
      uVar9 = FUN_1400a6b10(puVar1);
      if ((int)uVar9 != 0) goto LAB_1400064b9;
      iVar8 = *(int *)(param_1 + 0x5c);
      if (iVar8 == 0x7fffffff) goto LAB_1400064c4;
      plVar6 = *(longlong **)(param_1 + 0x80);
      plVar13 = *(longlong **)(param_1 + 0x78);
      if (plVar13 != plVar6) {
        do {
          FUN_140003190(plVar13);
          plVar13 = plVar13 + 4;
        } while (plVar13 != plVar6);
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x78);
      }
      FUN_1400a6ba0((longlong)puVar1);
      local_res8[0] = (uint *)FUN_1400aa670(0x10);
      if (local_res8[0] == (uint *)0x0) {
        local_res8[0] = (uint *)0x0;
      }
      else {
        *(longlong *)local_res8[0] = param_1;
        *(char *)(local_res8[0] + 2) = cVar4;
        *(char *)((longlong)local_res8[0] + 9) = cVar3;
        *(undefined4 *)((longlong)local_res8[0] + 10) = uStack_60._2_4_;
        *(undefined2 *)((longlong)local_res8[0] + 0xe) = uStack_60._6_2_;
      }
      pvVar10 = FUN_1400b0c48((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_1400023b0,local_res8[0],0,
                              &local_70);
      if (pvVar10 == (HANDLE)0x0) {
        local_70 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_1400a6e10(6);
      }
      if ((local_70 == 0) || (local_68 = pvVar10, iVar8 = FUN_1400a6ae0(&local_68), iVar8 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a6e10(1);
      }
    }
  }
  FUN_14006b500(0.0,-1.0);
  local_68 = (HANDLE)0x3e23d70a3df5c28f;
  uStack_60 = 0x3f8000003e75c28f;
  FUN_140067dd0(0x16,&local_68);
  local_68 = (HANDLE)0x3e75c28f3e3851ec;
  uStack_60 = 0x3f8000003eae147b;
  FUN_140067dd0(0x17,&local_68);
  local_68 = (HANDLE)0x3e051eb83dcccccd;
  uStack_60 = 0x3f8000003e4ccccd;
  FUN_140067dd0(0x18,&local_68);
  local_res8[0] = (uint *)0x4218000043670000;
  cVar7 = FUN_140095f50((byte *)"CLEAN",(ulonglong *)local_res8);
  if (cVar7 != '\0') {
    LOCK();
    cVar7 = *(char *)(param_1 + 9);
    *(char *)(param_1 + 9) = '\x01';
    UNLOCK();
    if (cVar7 == '\0') {
      local_res8[0] = (uint *)FUN_1400aa670(8);
      if (local_res8[0] == (uint *)0x0) {
        local_res8[0] = (uint *)0x0;
      }
      else {
        *(longlong *)local_res8[0] = param_1;
      }
      pvVar10 = FUN_1400b0c48((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)FUN_140002380,local_res8[0],0,
                              &local_70);
      if (pvVar10 == (HANDLE)0x0) {
        local_70 = 0;
                    /* WARNING: Subroutine does not return */
        FUN_1400a6e10(6);
      }
      if (local_70 != 0) {
        uStack_60 = CONCAT44(uStack_6c,local_70);
        local_68 = pvVar10;
        iVar8 = FUN_1400a6ae0(&local_68);
        if (iVar8 == 0) goto LAB_140006481;
      }
                    /* WARNING: Subroutine does not return */
      FUN_1400a6e10(1);
    }
  }
LAB_140006481:
  FUN_1400678c0(3);
  if (cVar2 != '\0') {
    FUN_14005afb0();
  }
  return;
}


