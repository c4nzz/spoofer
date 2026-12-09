// FUN_1400d75cc @ 1400d75cc  size=0x413

int FUN_1400d75cc(undefined4 *param_1,uint *param_2,LPCWSTR param_3,uint param_4,int param_5,
                 byte param_6)

{
  byte *pbVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  ulonglong *puVar5;
  __acrt_ptd *p_Var6;
  HANDLE pvVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  char local_c8 [4];
  DWORD local_c4;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  byte local_a8;
  _SECURITY_ATTRIBUTES local_a0;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  byte local_48 [32];
  
  puVar5 = (ulonglong *)FUN_1400d71a4(local_48,param_4,param_5,param_6);
  local_c0 = *puVar5;
  uStack_b8 = puVar5[1];
  local_b0 = puVar5[2];
  local_78 = puVar5[1] >> 0x20;
  DVar3 = (DWORD)(puVar5[1] >> 0x20);
  local_88 = local_b0;
  local_68 = local_c0;
  uStack_60 = uStack_b8;
  if (DVar3 == 0xffffffff) {
    p_Var6 = FUN_1400c3a1c();
    *(undefined4 *)p_Var6 = 0;
    *param_2 = 0xffffffff;
    goto LAB_1400d764b;
  }
  uVar2 = _alloc_osfhnd();
  *param_2 = uVar2;
  if (uVar2 == 0xffffffff) {
    p_Var6 = FUN_1400c3a1c();
    *(undefined4 *)p_Var6 = 0;
    *param_2 = 0xffffffff;
    p_Var6 = FUN_1400c3a40();
    *(undefined4 *)p_Var6 = 0x18;
    goto LAB_1400d764b;
  }
  local_c4 = (DWORD)uStack_60;
  *param_1 = 1;
  uVar2 = (uint)(local_b0 >> 0x20) | (uint)local_b0;
  local_80 = (ulonglong)uVar2;
  local_a0.bInheritHandle = ~(param_4 >> 7) & 1;
  local_a0.nLength = 0x18;
  local_a0._4_4_ = 0;
  local_a0._20_4_ = 0;
  local_a0.lpSecurityDescriptor = (LPVOID)0x0;
  pvVar7 = CreateFileW(param_3,(DWORD)(local_68 >> 0x20),DVar3,&local_a0,local_c4,uVar2,(HANDLE)0x0)
  ;
  if (pvVar7 == (HANDLE)0xffffffffffffffff) {
    uVar8 = (uint)(local_68 >> 0x20);
    if (((uVar8 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
      local_c0 = CONCAT44(uVar8,(undefined4)local_c0) & 0x7fffffffffffffff;
      pvVar7 = CreateFileW(param_3,(DWORD)(local_c0 >> 0x20),DVar3,&local_a0,local_c4,uVar2,
                           (HANDLE)0x0);
      uVar2 = uVar8 & 0x7fffffff;
      if (pvVar7 != (HANDLE)0xffffffffffffffff) goto LAB_1400d7785;
    }
    pbVar1 = (byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar3 = GetLastError();
    FUN_1400c39d0(DVar3);
  }
  else {
    uVar2 = local_c0._4_4_;
LAB_1400d7785:
    DVar3 = GetFileType(pvVar7);
    if (DVar3 != 0) {
      if (DVar3 == 2) {
        bVar10 = (byte)local_c0 | 0x40;
      }
      else {
        bVar10 = (byte)local_c0;
        if (DVar3 == 3) {
          bVar10 = (byte)local_c0 | 8;
        }
      }
      FUN_1400d471c(*param_2,pvVar7);
      local_a8 = bVar10 | 1;
      local_c0 = CONCAT71(local_c0._1_7_,bVar10) | 1;
      *(byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x38 +
               (ulonglong)(*param_2 & 0x3f) * 0x48) = local_a8;
      *(undefined1 *)
       ((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x39 + (ulonglong)(*param_2 & 0x3f) * 0x48)
           = 0;
      if (((param_4 & 2) == 0) || (iVar4 = truncate_ctrl_z_if_present(*param_2), iVar4 == 0)) {
        local_68 = local_c0;
        uStack_60 = uStack_b8;
        local_c8[0] = '\0';
        local_58 = local_88;
        iVar4 = FUN_1400d6f24(*param_2,(byte *)&local_68,param_4,local_c8);
        uVar8 = *param_2;
        if (iVar4 == 0) {
          *(char *)((&DAT_14014cf70)[(longlong)(int)uVar8 >> 6] + 0x39 +
                   (ulonglong)(uVar8 & 0x3f) * 0x48) = local_c8[0];
          uVar9 = (ulonglong)(*param_2 & 0x3f);
          pbVar1 = (byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x3d + uVar9 * 0x48);
          *pbVar1 = *pbVar1 ^ ((byte)(param_4 >> 0x10) ^
                              *(byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x3d +
                                       uVar9 * 0x48)) & 1;
          if (((local_a8 & 0x48) == 0) && ((param_4 & 8) != 0)) {
            pbVar1 = (byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x38 +
                             (ulonglong)(*param_2 & 0x3f) * 0x48);
            *pbVar1 = *pbVar1 | 0x20;
          }
          if (((uVar2 & 0xc0000000) == 0xc0000000) && ((param_4 & 1) != 0)) {
            CloseHandle(pvVar7);
            local_c0 = CONCAT44(uVar2,(undefined4)local_c0) & 0x7fffffffffffffff;
            pvVar7 = CreateFileW(param_3,(DWORD)(local_c0 >> 0x20),(DWORD)local_78,&local_a0,
                                 local_c4,(DWORD)local_80,(HANDLE)0x0);
            if (pvVar7 == (HANDLE)0xffffffffffffffff) {
              DVar3 = GetLastError();
              FUN_1400c39d0(DVar3);
              pbVar1 = (byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x38 +
                               (ulonglong)(*param_2 & 0x3f) * 0x48);
              *pbVar1 = *pbVar1 & 0xfe;
              FUN_1400d4944(*param_2);
              goto LAB_1400d764b;
            }
            *(HANDLE *)
             ((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x28 +
             (ulonglong)(*param_2 & 0x3f) * 0x48) = pvVar7;
          }
          return 0;
        }
      }
      else {
        uVar8 = *param_2;
      }
      FUN_1400c8bcc(uVar8);
      return iVar4;
    }
    DVar3 = GetLastError();
    FUN_1400c39d0(DVar3);
    pbVar1 = (byte *)((&DAT_14014cf70)[(longlong)(int)*param_2 >> 6] + 0x38 +
                     (ulonglong)(*param_2 & 0x3f) * 0x48);
    *pbVar1 = *pbVar1 & 0xfe;
    CloseHandle(pvVar7);
    if (DVar3 == 0) {
      p_Var6 = FUN_1400c3a40();
      *(undefined4 *)p_Var6 = 0xd;
    }
  }
LAB_1400d764b:
  p_Var6 = FUN_1400c3a40();
  return *(int *)p_Var6;
}


