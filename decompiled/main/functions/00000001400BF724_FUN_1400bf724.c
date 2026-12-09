// FUN_1400bf724 @ 1400bf724  size=0x7a

ulonglong FUN_1400bf724(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char cVar3;
  __acrt_ptd *p_Var4;
  ulonglong uVar5;
  undefined7 extraout_var;
  longlong lVar6;
  
  plVar1 = *(longlong **)(param_1 + 0x80);
  *(longlong **)(param_1 + 0x80) = plVar1 + 1;
  puVar2 = (undefined8 *)*plVar1;
  if (puVar2 == (undefined8 *)0x0) {
    p_Var4 = FUN_1400c3a40();
    *(undefined4 *)p_Var4 = 0x16;
    uVar5 = FUN_1400c5e84();
LAB_1400bf75b:
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    cVar3 = FUN_1400bebbc(param_1 + 0x20);
    lVar6 = CONCAT71(extraout_var,cVar3);
    if (lVar6 == 1) {
      *(char *)puVar2 = (char)param_2;
      uVar5 = 0;
    }
    else if (lVar6 == 2) {
      *(short *)puVar2 = (short)param_2;
      uVar5 = 0;
    }
    else {
      uVar5 = lVar6 - 4;
      if (uVar5 == 0) {
        *(int *)puVar2 = (int)param_2;
      }
      else {
        if (uVar5 != 4) goto LAB_1400bf75b;
        *puVar2 = param_2;
      }
    }
    uVar5 = CONCAT71((int7)(uVar5 >> 8),1);
  }
  return uVar5;
}


