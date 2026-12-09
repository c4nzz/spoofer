// FUN_140008070 @ 140008070  size=0x67

longlong * FUN_140008070(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  
  if ((ulonglong)param_3[3] < 0x10) {
    puVar3 = param_3;
  }
  else {
    puVar3 = (undefined8 *)*param_3;
  }
  plVar2 = FUN_140001720(param_2,puVar3,param_3[2]);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar1 = plVar2[1];
  *param_1 = *plVar2;
  param_1[1] = lVar1;
  lVar1 = plVar2[3];
  param_1[2] = plVar2[2];
  param_1[3] = lVar1;
  *(undefined1 *)plVar2 = 0;
  plVar2[2] = 0;
  plVar2[3] = 0xf;
  return param_1;
}


