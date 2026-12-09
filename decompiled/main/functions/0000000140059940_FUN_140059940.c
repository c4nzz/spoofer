// FUN_140059940 @ 140059940  size=0x3b

int FUN_140059940(int param_1)

{
  if (param_1 == 0x1000) {
    return 0x297;
  }
  if (param_1 == 0x2000) {
    return 0x298;
  }
  if (param_1 == 0x4000) {
    return 0x299;
  }
  if (param_1 == 0x8000) {
    param_1 = 0x29a;
  }
  return param_1;
}


