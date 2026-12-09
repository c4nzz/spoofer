// FUN_1400a3b70 @ 1400a3b70  size=0x1bd

undefined8 FUN_1400a3b70(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 local_28 [2];
  
  lVar2 = FUN_14005d500();
  FUN_140059ec0("1.93.1 WIP",0xbd0,0x538,8,0x10,0x14,2);
  puVar3 = (undefined8 *)FUN_140061180(0x80);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    *(undefined4 *)(puVar3 + 0xe) = 5000;
    *(undefined4 *)((longlong)puVar3 + 0x74) = 10000;
  }
  *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 0x18;
  *(char **)(lVar2 + 0x98) = "imgui_impl_dx11";
  *(undefined8 **)(lVar2 + 0xa8) = puVar3;
  lVar2 = FUN_14005d9c0();
  *(code **)(lVar2 + 0x50) = _guard_check_icall;
  *(code **)(lVar2 + 0x58) = FUN_1400a3af0;
  *(code **)(lVar2 + 0x60) = FUN_1400a3b30;
  *(undefined4 *)(lVar2 + 0x44) = 0x4000;
  *(undefined4 *)(lVar2 + 0x40) = 0x4000;
  local_res18 = (longlong *)0x0;
  local_res20 = (longlong *)0x0;
  local_28[0] = 0;
  iVar1 = (**(code **)*param_1)(param_1,&DAT_140103120,&local_res18);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_res18 + 0x30))(local_res18,&DAT_140103130,&local_res20);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_res20 + 0x30))(local_res20,&DAT_140103140,local_28);
      if (iVar1 == 0) {
        *puVar3 = param_1;
        puVar3[1] = param_2;
        puVar3[2] = local_28[0];
      }
    }
  }
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x10))();
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x10))();
  }
  (**(code **)(*(longlong *)*puVar3 + 8))();
  uVar4 = (**(code **)(*(longlong *)puVar3[1] + 8))();
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}


