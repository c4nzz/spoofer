// FUN_140005750 @ 140005750  size=0x2a3

void FUN_140005750(longlong param_1)

{
  byte *pbVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  uint *local_res10;
  
  local_res10 = (uint *)0x42a8000041c00000;
  FUN_14006c020(&local_res10);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  FUN_1400a1340((byte *)"Serial Checker",(byte *)0x0);
  FUN_1400678c0(1);
  local_res10 = (uint *)0x42d8000041c00000;
  FUN_14006c020(&local_res10);
  local_res10 = (uint *)0x43d2000043ec0000;
  uVar10 = 0;
  pcVar9 = (char *)0x1;
  FUN_140057050((byte *)"CheckerList",(undefined1 (*) [32])&local_res10,1,0);
  local_res10 = (uint *)(param_1 + 0x10);
  uVar3 = FUN_1400a6b10(local_res10);
  if ((int)uVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(5);
  }
  if (*(int *)(param_1 + 0x5c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x5c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a6e10(6);
  }
  pbVar1 = *(byte **)(param_1 + 0x68);
  puVar11 = (undefined8 *)&DAT_1400dfc78;
  for (pbVar8 = *(byte **)(param_1 + 0x60); pbVar8 != pbVar1; pbVar8 = pbVar8 + 0x68) {
    FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
    if (*(ulonglong *)(pbVar8 + 0x18) < 0x10) {
      pbVar5 = pbVar8;
    }
    else {
      pbVar5 = *(byte **)pbVar8;
    }
    FUN_1400a1340(pbVar5,(byte *)0x0);
    FUN_1400678c0(1);
    lVar2 = *(longlong *)(pbVar8 + 0x50);
    lVar12 = 0x20;
    if (lVar2 != 0) {
      lVar12 = 0x40;
    }
    puVar7 = (undefined8 *)&DAT_1400dfc78;
    if (pbVar8[0x60] != 0) {
      puVar7 = (undefined8 *)&DAT_1400dfc68;
    }
    FUN_140067dd0(0,puVar7);
    lVar4 = 0x30;
    if (lVar2 != 0) {
      lVar4 = 0x50;
    }
    if (*(longlong *)(pbVar8 + lVar4) == 0) {
      pcVar6 = "Unknown";
    }
    else {
      pcVar6 = (char *)(pbVar8 + lVar12);
      lVar12 = 0x38;
      if (lVar2 != 0) {
        lVar12 = 0x58;
      }
      if (0xf < *(ulonglong *)(pbVar8 + lVar12)) {
        pcVar6 = *(char **)pcVar6;
      }
    }
    FUN_1400a1340((byte *)pcVar6,(byte *)0x0);
    FUN_1400678c0(1);
    FUN_14009f3a0();
  }
  if (*(longlong *)(param_1 + 0x60) == *(longlong *)(param_1 + 0x68)) {
    FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
    pcVar9 = "Scanning serials...";
    pcVar6 = "No data. Reopen this tab to rescan.";
    if (*(char *)(param_1 + 9) != '\0') {
      pcVar6 = "Scanning serials...";
    }
    FUN_1400a1340((byte *)pcVar6,(byte *)0x0);
    FUN_1400678c0(1);
  }
  FUN_14009f3a0();
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  FUN_1400a1340((byte *)"EXTRA",(byte *)0x0);
  FUN_1400678c0(1);
  if (*(char *)(param_1 + 8) != '\0') {
    puVar11 = (undefined8 *)&DAT_1400dfc68;
  }
  FUN_140067dd0(0,puVar11);
  pcVar6 = "REQUIRED";
  if (*(char *)(param_1 + 8) != '\0') {
    pcVar6 = "ELEVATED";
  }
  FUN_1400a09b0("ADMIN STATUS: %s",(longlong)pcVar6,pcVar9,uVar10);
  FUN_1400678c0(1);
  FUN_1400a6ba0(param_1 + 0x10);
  FUN_14005ad60();
  return;
}


