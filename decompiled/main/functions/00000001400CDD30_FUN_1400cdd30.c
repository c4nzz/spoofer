// FUN_1400cdd30 @ 1400cdd30  size=0x8c

ulonglong FUN_1400cdd30(float param_1)

{
  ulonglong uVar1;
  undefined1 in_register_00001204 [12];
  undefined1 auVar2 [16];
  undefined4 in_stack_ffffffffffffffd4;
  
  auVar2._4_12_ = in_register_00001204;
  auVar2._0_4_ = param_1;
  uVar1 = auVar2._0_8_;
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    if (((uint)param_1 & 0x7fffff) == 0) {
      FUN_1400cb100(&DAT_14010b838,0x12,-NAN,1,8,CONCAT44(in_stack_ffffffffffffffd4,0x21),param_1,
                    0.0,1);
      return 0xffc00000;
    }
    uVar1 = (ulonglong)((uint)param_1 | 0x400000);
  }
  return uVar1;
}


