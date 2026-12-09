// FUN_1400b7ed4 @ 1400b7ed4  size=0x113

ulonglong FUN_1400b7ed4(FILE *param_1)

{
  bool bVar1;
  uint uVar2;
  __acrt_ptd *p_Var3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  
  local_18 = auStack_38;
  if (param_1 == (FILE *)0x0) {
    local_18 = auStack_38;
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5e84();
    return 0xffffffff;
  }
  FUN_1400b78cc((longlong)param_1);
  bVar1 = true;
  if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xc & 1) == 0) {
    uVar2 = _fileno(param_1);
    if (uVar2 + 2 < 2) {
      puVar6 = &DAT_14013c180;
    }
    else {
      puVar6 = (undefined *)
               ((&DAT_14014cf70)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
    }
    puVar5 = &DAT_14013c180;
    if (puVar6[0x39] == '\0') {
      if (1 < uVar2 + 2) {
        puVar5 = (undefined *)
                 ((&DAT_14014cf70)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
      }
      if ((puVar5[0x3d] & 1) == 0) goto LAB_1400b7fa0;
    }
    bVar1 = false;
  }
LAB_1400b7fa0:
  if (bVar1) {
    uVar4 = _fgetc_nolock(param_1);
    uVar4 = uVar4 & 0xffffffff;
    FUN_1400b78d8((longlong)param_1);
  }
  else {
    p_Var3 = FUN_1400c3a40();
    *(undefined4 *)p_Var3 = 0x16;
    FUN_1400c5e84();
    FUN_1400d9810(local_18,(PVOID)0x1400b7fc6);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


