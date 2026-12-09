// FUN_1400b9430 @ 1400b9430  size=0x1db

int FUN_1400b9430(WCHAR *param_1,WCHAR *param_2,longlong param_3,undefined8 *param_4)

{
  WCHAR WVar1;
  WCHAR WVar2;
  int iVar3;
  __acrt_ptd *p_Var4;
  ulonglong uVar5;
  undefined *puVar6;
  longlong local_38;
  undefined *local_30;
  undefined *puStack_28;
  char local_20;
  
  if ((param_1 == (WCHAR *)0x0) || (param_2 == (WCHAR *)0x0)) {
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x16;
    FUN_1400c5e84();
    return 0x7fffffff;
  }
  if (param_3 == 0) {
    return 0;
  }
  local_20 = '\0';
  if (param_4 == (undefined8 *)0x0) {
    if (DAT_14014cbac == 0) {
      local_30 = PTR_PTR_14013c168;
      puStack_28 = PTR_DAT_14013c170;
    }
    else {
      local_38 = FUN_1400c5940();
      local_30 = *(undefined **)(local_38 + 0x90);
      puStack_28 = *(undefined **)(local_38 + 0x88);
      __acrt_update_locale_info(local_38,(longlong *)&local_30);
      FUN_1400c6cdc(local_38,(longlong *)&puStack_28);
      if ((*(uint *)(local_38 + 0x3a8) & 2) == 0) {
        *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) | 2;
        local_20 = '\x01';
      }
    }
  }
  else {
    local_30 = (undefined *)*param_4;
    puStack_28 = (undefined *)param_4[1];
  }
  puVar6 = local_30;
  if (*(longlong *)(local_30 + 0x138) == 0) {
    iVar3 = FUN_1400b9390((ushort *)param_1,(ushort *)param_2,param_3);
  }
  else {
    do {
      WVar1 = *param_1;
      param_1 = param_1 + 1;
      if ((ushort)WVar1 < 0x100) {
        uVar5 = (ulonglong)(byte)WVar1;
        if (((&DAT_14010a012)[uVar5 * 2] & 1) != 0) {
          uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(puVar6 + 0x110));
        }
        WVar1 = (WCHAR)uVar5;
      }
      else {
        WVar1 = FUN_1400b9618(WVar1,(__crt_locale_pointers *)&local_30);
        puVar6 = local_30;
      }
      WVar2 = *param_2;
      param_2 = param_2 + 1;
      if ((ushort)WVar2 < 0x100) {
        uVar5 = (ulonglong)(byte)WVar2;
        if (((&DAT_14010a012)[uVar5 * 2] & 1) != 0) {
          uVar5 = (ulonglong)*(byte *)(uVar5 + *(longlong *)(puVar6 + 0x110));
        }
        WVar2 = (WCHAR)uVar5;
      }
      else {
        WVar2 = FUN_1400b9618(WVar2,(__crt_locale_pointers *)&local_30);
        puVar6 = local_30;
      }
      iVar3 = (uint)(ushort)WVar1 - (uint)(ushort)WVar2;
    } while (((iVar3 == 0) && ((ushort)WVar1 != 0)) && (param_3 = param_3 + -1, param_3 != 0));
  }
  if (local_20 != '\0') {
    *(uint *)(local_38 + 0x3a8) = *(uint *)(local_38 + 0x3a8) & 0xfffffffd;
  }
  return iVar3;
}


