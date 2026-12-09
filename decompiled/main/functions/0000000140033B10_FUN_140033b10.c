// FUN_140033b10 @ 140033b10  size=0x71

void FUN_140033b10(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 local_res18 [16];
  
  iVar2 = 0;
  do {
    puVar1 = (undefined8 *)param_1[1];
    local_res18[0] = (undefined1)((uint)param_3 >> ((byte)iVar2 & 0x1f));
    if (puVar1 == (undefined8 *)param_1[2]) {
      FUN_140032040(param_1,puVar1,local_res18);
    }
    else {
      *(undefined1 *)puVar1 = local_res18[0];
      param_1[1] = param_1[1] + 1;
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0x20);
  if (param_3 != 0) {
    FUN_1400321d0(param_1,(undefined8 *)param_1[1],param_2,param_3);
  }
  return;
}


