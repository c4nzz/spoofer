// FUN_1400d6390 @ 1400d6390  size=0x1a2

ulonglong FUN_1400d6390(byte *param_1,byte *param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  __acrt_ptd *p_Var5;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  if (DAT_14014cbac == 0) {
    uVar3 = FUN_1400b1410(param_1,param_2,param_3);
    return uVar3;
  }
  local_10 = '\0';
  lVar4 = FUN_1400c5940();
  local_20 = *(longlong *)(lVar4 + 0x90);
  local_18 = *(longlong *)(lVar4 + 0x88);
  __acrt_update_locale_info(lVar4,&local_20);
  FUN_1400c6cdc(lVar4,&local_18);
  if ((*(uint *)(lVar4 + 0x3a8) & 2) == 0) {
    *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) | 2;
    local_10 = '\x01';
  }
  if (param_3 == 0) {
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
    uVar3 = 0;
  }
  else if ((param_1 == (byte *)0x0) || (param_2 == (byte *)0x0)) {
    p_Var5 = FUN_1400c3a40();
    *(undefined4 *)p_Var5 = 0x16;
    FUN_1400c5e84();
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
    uVar3 = 0x7fffffff;
  }
  else {
    uVar3 = 0x7fffffff;
    if (param_3 < 0x80000000) {
      if (*(ushort **)(local_20 + 0x130) == (ushort *)0x0) {
        uVar1 = FUN_1400b14a0(param_1,param_2,param_3,&local_20);
        if (local_10 != '\0') {
          *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
        }
        return (ulonglong)uVar1;
      }
      iVar2 = __acrt_CompareStringA
                        ((__crt_locale_pointers *)&local_20,*(ushort **)(local_20 + 0x130),0x1001,
                         param_1,(int)param_3,param_2,(int)param_3,*(UINT *)(local_20 + 0x14));
      if (iVar2 == 0) {
        p_Var5 = FUN_1400c3a40();
        *(undefined4 *)p_Var5 = 0x16;
      }
      else {
        uVar3 = (ulonglong)(iVar2 - 2);
      }
    }
    else {
      p_Var5 = FUN_1400c3a40();
      *(undefined4 *)p_Var5 = 0x16;
      FUN_1400c5e84();
    }
    if (local_10 != '\0') {
      *(uint *)(lVar4 + 0x3a8) = *(uint *)(lVar4 + 0x3a8) & 0xfffffffd;
    }
  }
  return uVar3;
}


