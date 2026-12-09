// FUN_14005e350 @ 14005e350  size=0x76

ulonglong FUN_14005e350(undefined1 *param_1,ulonglong param_2,longlong param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_14001c660();
  uVar2 = FUN_1400b738c(*puVar1 | 1,param_1,param_2,param_3,(undefined4 *)0x0,&local_res20);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  if (param_1 != (undefined1 *)0x0) {
    if (((int)uVar3 == -1) || ((int)param_2 <= (int)uVar3)) {
      uVar3 = (ulonglong)((int)param_2 - 1);
    }
    param_1[(int)uVar3] = 0;
  }
  return uVar3;
}


