// FUN_14007f680 @ 14007f680  size=0x2d0

void FUN_14007f680(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_res8;
  
  if (*(float *)(param_1 + 0xe0) * 0.25 <= param_4) {
    fVar3 = 0.5;
    uVar2 = param_5 | 0xf0;
    if ((param_5 & 0x1f0) != 0) {
      uVar2 = param_5;
    }
    bVar1 = (byte)uVar2;
    if ((bVar1 & 0xc0) == 0xc0 || (bVar1 & 0x30) == 0x30) {
      fVar4 = 0.5;
    }
    else {
      fVar4 = 1.0;
    }
    fVar4 = ABS(*param_3 - *param_2) * fVar4 - 1.0;
    if ((bVar1 & 0xa0) != 0xa0 && (bVar1 & 0x50) != 0x50) {
      fVar3 = 1.0;
    }
    fVar3 = ABS(param_3[1] - param_2[1]) * fVar3 - 1.0;
    if ((uVar2 & 0x1f0) != 0x100) {
      if (fVar4 <= param_4) {
        param_4 = fVar4;
      }
      if (fVar3 <= param_4) {
        param_4 = fVar3;
      }
      if ((uVar2 & 0x10) == 0) {
        fVar3 = 0.0;
      }
      else {
        fVar3 = param_4;
      }
      if ((uVar2 & 0x20) == 0) {
        fVar4 = 0.0;
      }
      else {
        fVar4 = param_4;
      }
      if ((char)bVar1 < '\0') {
        fVar5 = param_4;
      }
      else {
        fVar5 = 0.0;
      }
      if ((uVar2 & 0x40) == 0) {
        param_4 = 0.0;
      }
      local_res8 = CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) + fVar3,
                            (float)*(undefined8 *)param_2 + fVar3);
      FUN_14007f5c0(param_1,(float *)&local_res8,fVar3,6,9);
      local_res8 = CONCAT44(fVar4 + param_2[1],*param_3 - fVar4);
      FUN_14007f5c0(param_1,(float *)&local_res8,fVar4,9,0xc);
      local_res8 = CONCAT44((float)((ulonglong)*(undefined8 *)param_3 >> 0x20) - fVar5,
                            (float)*(undefined8 *)param_3 - fVar5);
      FUN_14007f5c0(param_1,(float *)&local_res8,fVar5,0,3);
      local_res8 = CONCAT44(param_3[1] - param_4,param_4 + *param_2);
      FUN_14007f5c0(param_1,(float *)&local_res8,param_4,3,6);
      return;
    }
  }
  FUN_1400670e0(param_1,(undefined8 *)param_2);
  local_res8 = CONCAT44(param_2[1],*param_3);
  FUN_1400670e0(param_1,&local_res8);
  FUN_1400670e0(param_1,(undefined8 *)param_3);
  local_res8 = CONCAT44(param_3[1],*param_2);
  FUN_1400670e0(param_1,&local_res8);
  return;
}


