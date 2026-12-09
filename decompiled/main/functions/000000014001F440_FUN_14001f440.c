// FUN_14001f440 @ 14001f440  size=0x19e

undefined8 FUN_14001f440(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  bool bVar8;
  char *pcVar9;
  int local_c8 [2];
  LPVOID local_c0;
  undefined1 local_b8;
  LPVOID local_b0;
  undefined1 local_a8;
  LPVOID local_a0;
  undefined2 local_98;
  LPVOID local_90;
  undefined2 local_88;
  LPVOID local_80;
  undefined1 local_78;
  LPVOID local_70;
  undefined1 local_68;
  undefined4 local_60 [12];
  
  bVar8 = false;
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar5 = (undefined8 *)FUN_1400aa670(0x30);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      lVar1 = *(longlong *)(param_2 + 8);
      if (lVar1 == 0) {
        pcVar9 = "";
      }
      else {
        pcVar9 = *(char **)(lVar1 + 0x28);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = (char *)(lVar1 + 0x30);
        }
      }
      FUN_1400a9720(local_c8,0);
      local_c0 = (LPVOID)0x0;
      local_b8 = 0;
      local_b0 = (LPVOID)0x0;
      local_a8 = 0;
      local_a0 = (LPVOID)0x0;
      local_98 = 0;
      local_90 = (LPVOID)0x0;
      local_88 = 0;
      local_80 = (LPVOID)0x0;
      local_78 = 0;
      local_70 = (LPVOID)0x0;
      local_68 = 0;
      if (pcVar9 == (char *)0x0) {
        FUN_1400a7140(0x1400e3790);
        pcVar2 = (code *)swi(3);
        uVar7 = (*pcVar2)();
        return uVar7;
      }
      FUN_1400a9a90((longlong)local_c8,pcVar9);
      bVar8 = true;
      *(undefined4 *)(puVar5 + 1) = 0;
      *puVar5 = std::ctype<char>::vftable;
      puVar6 = (undefined8 *)FUN_1400a9c80(local_60);
      uVar7 = puVar6[2];
      uVar3 = puVar6[3];
      uVar4 = puVar6[1];
      puVar5[2] = *puVar6;
      puVar5[3] = uVar4;
      puVar5[4] = uVar7;
      puVar5[5] = uVar3;
    }
    *param_1 = (longlong)puVar5;
    if (bVar8) {
      FUN_1400a9b70((longlong)local_c8);
      if (local_70 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_70);
      }
      local_70 = (LPVOID)0x0;
      if (local_80 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_80);
      }
      local_80 = (LPVOID)0x0;
      if (local_90 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_90);
      }
      local_90 = (LPVOID)0x0;
      if (local_a0 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_a0);
      }
      local_a0 = (LPVOID)0x0;
      if (local_b0 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_b0);
      }
      local_b0 = (LPVOID)0x0;
      if (local_c0 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_c0);
      }
      local_c0 = (LPVOID)0x0;
      FUN_1400a97c0(local_c8);
    }
  }
  return 2;
}


