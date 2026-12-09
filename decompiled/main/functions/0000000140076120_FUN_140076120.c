// FUN_140076120 @ 140076120  size=0x77

void FUN_140076120(int *param_1,float *param_2,float *param_3,ulonglong param_4,float param_5,
                  uint param_6)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  if ((param_4 & 0xff000000) != 0) {
    uVar2 = (param_6 | param_1[0xc]) & 0xe0000;
    if (uVar2 == 0) {
      uVar2 = 0x40000;
    }
    if (uVar2 == 0xe0000) {
      uVar1 = *(undefined8 *)param_3;
      param_3 = (float *)&local_18;
      local_18 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.5,(float)uVar1 + 0.5);
      uVar1 = *(undefined8 *)param_2;
      param_2 = (float *)local_10;
      local_10[0] = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.5,(float)uVar1 + 0.5);
    }
    FUN_140081ab0(param_1,param_2,param_3,param_4,param_5,param_6 | param_1[0xc]);
  }
  return;
}


