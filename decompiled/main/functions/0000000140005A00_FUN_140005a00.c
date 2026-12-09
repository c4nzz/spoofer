// FUN_140005a00 @ 140005a00  size=0x1e9

void FUN_140005a00(char *param_1,byte *param_2,undefined1 *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  float local_res8 [2];
  float local_res20 [2];
  float local_38 [8];
  
  piVar3 = (int *)FUN_14005e010();
  local_res8[0] = 24.0;
  local_res8[1] = 16.0;
  FUN_14006c020((undefined8 *)local_res8);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc28);
  FUN_1400a1340((byte *)"HEXRDM SPOOFER",(byte *)0x0);
  FUN_1400678c0(1);
  local_res8[0] = 24.0;
  local_res8[1] = 38.0;
  FUN_14006c020((undefined8 *)local_res8);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  FUN_1400a1340(param_2,(byte *)0x0);
  FUN_1400678c0(1);
  if (*param_1 != '\0') {
    FUN_140006500((longlong)param_1,(byte *)"Spoofer",0,270.0,0x41800000);
    FUN_140006500((longlong)param_1,(byte *)"Checker",1,360.0,0x41800000);
  }
  local_res8[0] = 474.0;
  local_res8[1] = 16.0;
  FUN_14006c020((undefined8 *)local_res8);
  local_38[0] = 0.0;
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  local_38[3] = 0.0;
  FUN_140067dd0(0x16,(undefined8 *)local_38);
  local_38[0] = 0.9;
  local_38[1] = 0.25;
  local_38[2] = 0.25;
  local_38[3] = 0.35;
  FUN_140067dd0(0x17,(undefined8 *)local_38);
  FUN_140067dd0(0,(undefined8 *)&DAT_1400dfc38);
  local_res8[0] = 30.0;
  local_res8[1] = 30.0;
  cVar1 = FUN_140095f50(&DAT_1400e0030,(ulonglong *)local_res8);
  if (cVar1 != '\0') {
    *param_3 = 1;
  }
  FUN_1400678c0(3);
  local_38[0] = 1.0;
  local_38[1] = 1.0;
  local_38[2] = 1.0;
  local_38[3] = 0.05;
  uVar2 = FUN_1400595e0(local_38);
  local_res8[0] = 496.0;
  local_res8[1] = 66.0;
  local_res20[0] = 24.0;
  local_res20[1] = 66.0;
  FUN_140076120(piVar3,local_res20,local_res8,(ulonglong)uVar2,1.0,0);
  return;
}


