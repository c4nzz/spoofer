// FUN_1400c0810 @ 1400c0810  size=0x9b

float FUN_1400c0810(float param_1)

{
  float fVar1;
  undefined4 in_stack_ffffffffffffffd4;
  
  if (((uint)param_1 & 0x7f800000) == 0x7f800000) {
    if (((uint)param_1 & 0x7fffff) != 0) {
      fVar1 = (float)FUN_1400cb260((uint)param_1);
      return fVar1;
    }
    if ((int)param_1 < 0) goto LAB_1400c0847;
  }
  if (-1 < (int)param_1 || ABS(param_1) == 0.0) {
    return SQRT(param_1);
  }
LAB_1400c0847:
  fVar1 = FUN_1400cb100("sqrtf",5,-NAN,1,8,CONCAT44(in_stack_ffffffffffffffd4,0x21),param_1,0.0,1);
  return fVar1;
}


