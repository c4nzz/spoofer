// FUN_140006500 @ 140006500  size=0x180

void FUN_140006500(longlong param_1,byte *param_2,int param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  float local_res8;
  float local_resc;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_resc = (float)param_5;
  local_res8 = param_4;
  FUN_14006c020((undefined8 *)&local_res8);
  iVar1 = *(int *)(param_1 + 4);
  local_28 = 0;
  uStack_20 = 0;
  FUN_140067dd0(0x16,&local_28);
  local_28 = 0x3f8000003f800000;
  uStack_20 = 0x3d4ccccd3f800000;
  FUN_140067dd0(0x17,&local_28);
  local_28 = 0x3f8000003f800000;
  uStack_20 = 0x3da3d70a3f800000;
  FUN_140067dd0(0x18,&local_28);
  puVar5 = (undefined8 *)&DAT_1400dfc38;
  if (iVar1 == param_3) {
    puVar5 = (undefined8 *)&DAT_1400dfc08;
  }
  FUN_140067dd0(0,puVar5);
  local_res8 = 86.0;
  local_resc = 30.0;
  cVar2 = FUN_140095f50(param_2,(ulonglong *)&local_res8);
  if (cVar2 != '\0') {
    *(int *)(param_1 + 4) = param_3;
  }
  FUN_1400678c0(4);
  if (iVar1 == param_3) {
    FUN_14005d5a0(&local_28);
    FUN_14005d580((undefined8 *)&local_res8);
    piVar4 = (int *)FUN_14005e010();
    uVar3 = FUN_1400595e0((float *)&DAT_1400dfc08);
    local_38 = local_res8 - 8.0;
    local_34 = local_resc + 2.0;
    local_30 = (float)local_28 + 8.0;
    local_2c = local_34;
    FUN_140076120(piVar4,&local_30,&local_38,(ulonglong)uVar3,2.0,0);
  }
  return;
}


