// FUN_140008f00 @ 140008f00  size=0x18b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_140008f00(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  bool bVar4;
  DWORD DVar5;
  undefined8 *puVar6;
  undefined1 auStack_2e8 [32];
  undefined8 local_2c8;
  longlong local_2b8 [4];
  HANDLE local_298;
  _WIN32_FIND_DATAW local_290;
  undefined1 local_40;
  undefined2 local_3f;
  undefined1 local_3d;
  DWORD local_3c;
  ulonglong local_38;
  
  local_38 = DAT_14013bd80 ^ (ulonglong)auStack_2e8;
  FUN_140009870(local_2b8,param_2);
  local_298 = (HANDLE)0xffffffffffffffff;
  local_3c = FUN_14000b680((undefined1 (*) [32])local_2b8,param_3,&local_298,&local_290);
  if (local_3c == 0) {
    local_40 = 1;
    local_3c = 0;
    bVar4 = true;
    local_2c8 = (undefined8 *)(ulonglong)(uint)local_2c8;
  }
  else {
    local_40 = 0;
    bVar4 = false;
    if (local_3c == 0x12) {
      local_3c = 0;
      local_2c8 = (undefined8 *)(ulonglong)(uint)local_2c8;
    }
    else {
      local_2c8 = (undefined8 *)CONCAT44(local_3c,(uint)local_2c8);
    }
  }
  local_3f = local_2c8._1_2_;
  local_3d = local_2c8._3_1_;
  if (bVar4) {
    puVar6 = (undefined8 *)FUN_1400aa670(0x58);
    local_2c8 = puVar6;
    if (puVar6 == (undefined8 *)0x0) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 1) = 1;
      *(undefined4 *)((longlong)puVar6 + 0xc) = 1;
      *puVar6 = std::_Ref_count_obj2<std::filesystem::_Dir_enum_impl>::vftable;
      FUN_14000a0c0(puVar6 + 2,local_2b8);
    }
    *param_1 = puVar6 + 2;
    plVar3 = (longlong *)param_1[1];
    param_1[1] = puVar6;
    if (plVar3 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar3 + 1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        (**(code **)*plVar3)(plVar3);
        LOCK();
        piVar2 = (int *)((longlong)plVar3 + 0xc);
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (*piVar2 == 0) {
          (**(code **)(*plVar3 + 8))(plVar3);
        }
      }
    }
  }
  DVar5 = local_3c;
  FUN_1400a8ef0(local_298);
  FUN_140003200(local_2b8);
  return DVar5;
}


