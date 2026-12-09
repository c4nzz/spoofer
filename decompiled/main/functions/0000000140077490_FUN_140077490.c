// FUN_140077490 @ 140077490  size=0xfc

void FUN_140077490(float *param_1,longlong *param_2,float param_3,float *param_4,float param_5,
                  byte *param_6,byte *param_7,float param_8,float *param_9)

{
  float fVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (((((uint)param_5 & 0xff000000) != 0) && (param_6 != param_7)) && (*param_6 != 0)) {
    if (param_2 == (longlong *)0x0) {
      param_2 = *(longlong **)(*(longlong *)(param_1 + 0xe) + 0x20);
    }
    if (param_3 == 0.0) {
      param_3 = *(float *)(*(longlong *)(param_1 + 0xe) + 0x28);
    }
    local_18 = *(undefined8 *)(param_1 + 0x18);
    uStack_10 = *(undefined8 *)(param_1 + 0x1a);
    if (param_9 != (float *)0x0) {
      local_18._4_4_ = (float)((ulonglong)local_18 >> 0x20);
      if ((float)local_18 <= *param_9) {
        local_18._0_4_ = *param_9;
      }
      if (local_18._4_4_ <= param_9[1]) {
        local_18._4_4_ = param_9[1];
      }
      fVar1 = (float)uStack_10;
      if (param_9[2] <= (float)uStack_10) {
        fVar1 = param_9[2];
      }
      uStack_10._4_4_ = (float)((ulonglong)uStack_10 >> 0x20);
      if (param_9[3] <= uStack_10._4_4_) {
        uStack_10._4_4_ = param_9[3];
      }
      uStack_10 = CONCAT44(uStack_10._4_4_,fVar1);
    }
    FUN_140080570(param_2,param_1,param_3,param_4,param_5,(float *)&local_18,param_6,param_7,param_8
                  ,(float)(uint)(param_9 != (float *)0x0));
  }
  return;
}


