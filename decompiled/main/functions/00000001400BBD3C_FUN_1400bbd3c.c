// FUN_1400bbd3c @ 1400bbd3c  size=0xa7

bool FUN_1400bbd3c(longlong param_1)

{
  longlong *plVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  __acrt_ptd *p_Var4;
  bool bVar5;
  char local_res8 [8];
  ulonglong local_res10;
  longlong local_28;
  undefined8 local_20;
  undefined8 local_18;
  char *local_10;
  
  local_28 = param_1 + 8;
  local_res8[0] = '\x01';
  local_20 = *(undefined8 *)(param_1 + 0x40);
  local_10 = local_res8;
  local_res10 = 0;
  local_18 = 0;
  uVar3 = parse_floating_point<>(*(_locale_t *)(param_1 + 0x78),&local_28,&local_res10);
  if ((local_res8[0] == '\0') || ((int)uVar3 == 1)) {
    bVar5 = false;
  }
  else if (*(char *)(param_1 + 0x3a) == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x80);
    *(longlong **)(param_1 + 0x80) = plVar1 + 1;
    puVar2 = (ulonglong *)*plVar1;
    bVar5 = puVar2 != (ulonglong *)0x0;
    if (bVar5) {
      *puVar2 = local_res10;
    }
    else {
      p_Var4 = FUN_1400c3a40();
      *(undefined4 *)p_Var4 = 0x16;
      FUN_1400c5e84();
    }
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}


