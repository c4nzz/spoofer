// FUN_14001f2b0 @ 14001f2b0  size=0x186

undefined8 FUN_14001f2b0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  bool bVar5;
  char *pcVar6;
  int local_a8 [2];
  LPVOID local_a0;
  undefined1 local_98;
  LPVOID local_90;
  undefined1 local_88;
  LPVOID local_80;
  undefined2 local_78;
  LPVOID local_70;
  undefined2 local_68;
  LPVOID local_60;
  undefined1 local_58;
  LPVOID local_50;
  undefined1 local_48;
  
  bVar5 = false;
  if ((param_1 != (longlong *)0x0) && (*param_1 == 0)) {
    puVar3 = (undefined8 *)FUN_1400aa670(0x10);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      lVar1 = *(longlong *)(param_2 + 8);
      if (lVar1 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = *(char **)(lVar1 + 0x28);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)(lVar1 + 0x30);
        }
      }
      FUN_1400a9720(local_a8,0);
      local_a0 = (LPVOID)0x0;
      local_98 = 0;
      local_90 = (LPVOID)0x0;
      local_88 = 0;
      local_80 = (LPVOID)0x0;
      local_78 = 0;
      local_70 = (LPVOID)0x0;
      local_68 = 0;
      local_60 = (LPVOID)0x0;
      local_58 = 0;
      local_50 = (LPVOID)0x0;
      local_48 = 0;
      if (pcVar6 == (char *)0x0) {
        FUN_1400a7140(0x1400e3790);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      FUN_1400a9a90((longlong)local_a8,pcVar6);
      bVar5 = true;
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = std::codecvt<char,char,_Mbstatet>::vftable;
    }
    *param_1 = (longlong)puVar3;
    if (bVar5) {
      FUN_1400a9b70((longlong)local_a8);
      if (local_50 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_50);
      }
      local_50 = (LPVOID)0x0;
      if (local_60 != (LPVOID)0x0) {
        thunk_FUN_1400c5f70(local_60);
      }
      local_60 = (LPVOID)0x0;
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
      FUN_1400a97c0(local_a8);
    }
  }
  return 2;
}


