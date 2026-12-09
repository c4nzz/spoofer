// FUN_1400670b0 @ 1400670b0  size=0x30

undefined1 FUN_1400670b0(float *param_1,float *param_2)

{
  if ((((param_2[1] <= param_1[3] && param_1[3] != param_2[1]) &&
       (param_1[1] <= param_2[3] && param_2[3] != param_1[1])) &&
      (*param_2 <= param_1[2] && param_1[2] != *param_2)) &&
     (*param_1 <= param_2[2] && param_2[2] != *param_1)) {
    return 1;
  }
  return 0;
}


