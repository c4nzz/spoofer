// FUN_1400a4f00 @ 1400a4f00  size=0x204

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1400a4f00(undefined8 param_1)

{
  undefined8 uVar1;
  BOOL BVar2;
  int iVar3;
  longlong lVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *puVar5;
  HKL pHVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 auStackY_98 [32];
  LARGE_INTEGER local_48;
  LARGE_INTEGER local_40;
  char *local_38 [4];
  char *local_18;
  ulonglong local_10;
  
  local_10 = DAT_14013bd80 ^ (ulonglong)auStackY_98;
  lVar4 = FUN_14005d500();
  FUN_140059ec0("1.93.1 WIP",0xbd0,0x538,8,0x10,0x14,2);
  BVar2 = QueryPerformanceFrequency(&local_48);
  uVar8 = CONCAT44(extraout_var,BVar2);
  if (BVar2 != 0) {
    BVar2 = QueryPerformanceCounter(&local_40);
    uVar8 = CONCAT44(extraout_var_00,BVar2);
    if (BVar2 != 0) {
      puVar5 = (undefined8 *)FUN_140061180(0x58);
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        puVar5[10] = 0;
      }
      *(uint *)(lVar4 + 4) = *(uint *)(lVar4 + 4) | 6;
      *(char **)(lVar4 + 0x90) = "imgui_impl_win32";
      *(undefined8 **)(lVar4 + 0xa0) = puVar5;
      *puVar5 = param_1;
      *(_struct_19 *)(puVar5 + 4) = local_48.s;
      *(_struct_19 *)(puVar5 + 3) = local_40.s;
      *(undefined4 *)(puVar5 + 5) = 0xb;
      lVar4 = *(longlong *)(lVar4 + 0xa0);
      pHVar6 = GetKeyboardLayout(0);
      iVar3 = GetLocaleInfoA((uint)((ulonglong)pHVar6 >> 0x10) & 0xffff,0x20001004,
                             (LPSTR)(lVar4 + 0x2c),4);
      if (iVar3 == 0) {
        *(undefined4 *)(lVar4 + 0x2c) = 0;
      }
      lVar4 = FUN_14005d990();
      uVar1 = *puVar5;
      uVar8 = 0;
      *(undefined8 *)(lVar4 + 0x38) = uVar1;
      *(undefined8 *)(lVar4 + 0x30) = uVar1;
      local_38[0] = "xinput1_4.dll";
      local_38[1] = "xinput1_3.dll";
      local_38[2] = "xinput9_1_0.dll";
      local_38[3] = "xinput1_2.dll";
      local_18 = "xinput1_1.dll";
      *(undefined1 *)((longlong)puVar5 + 0x31) = 1;
      do {
        hModule = LoadLibraryA(local_38[uVar8]);
        if (hModule != (HMODULE)0x0) {
          puVar5[7] = hModule;
          pFVar7 = GetProcAddress(hModule,"XInputGetCapabilities");
          puVar5[8] = pFVar7;
          pFVar7 = GetProcAddress(hModule,"XInputGetState");
          puVar5[9] = pFVar7;
          return CONCAT71((int7)((ulonglong)pFVar7 >> 8),1);
        }
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar9;
      } while (uVar9 < 5);
      return 1;
    }
  }
  return uVar8 & 0xffffffffffffff00;
}


