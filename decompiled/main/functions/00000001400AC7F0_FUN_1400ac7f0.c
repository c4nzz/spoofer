// FUN_1400ac7f0 @ 1400ac7f0  size=0xb8

void FUN_1400ac7f0(int *param_1,longlong param_2,ULONG_PTR param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined8 uVar2;
  PVOID pvVar3;
  longlong local_res8 [4];
  byte local_48 [4];
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  
  uVar1 = param_4[1];
  local_48[0] = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_res8[0] = param_2;
  pvVar3 = FUN_1400ad110();
  *(ulonglong *)((longlong)pvVar3 + 0x60) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0xe);
  pvVar3 = FUN_1400ad110();
  *(undefined8 *)((longlong)pvVar3 + 0x68) = uVar2;
  pvVar3 = FUN_1400ad110();
  FUN_1400abab0((byte *)(*(longlong *)((longlong)pvVar3 + 0x60) + (ulonglong)*(uint *)param_4[7]),
                local_48,param_4[1],*(int *)param_4[2],'\0');
  FUN_1400af460(param_1,local_res8,param_3,param_4,local_48,0,0,0);
  return;
}


