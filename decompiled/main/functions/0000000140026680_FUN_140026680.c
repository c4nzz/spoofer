// FUN_140026680 @ 140026680  size=0x5a

ulonglong FUN_140026680(undefined2 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (ulonglong *)FUN_14001c660();
  uVar2 = FUN_1400b75e0(*puVar1,param_1,0x10,param_2,(undefined4 *)0x0,&local_res18);
  uVar3 = uVar2 & 0xffffffff;
  if ((int)uVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


