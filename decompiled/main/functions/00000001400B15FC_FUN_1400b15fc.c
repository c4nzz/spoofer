// FUN_1400b15fc @ 1400b15fc  size=0x35

ulonglong FUN_1400b15fc(byte param_1,ulonglong param_2)

{
  ulonglong in_RAX;
  
  if ((param_1 & 4) != 0) {
LAB_1400b162e:
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  if ((param_1 & 1) != 0) {
    if ((param_1 & 2) == 0) {
      return CONCAT71(0x7fffffffffffff,0x7fffffffffffffff < param_2);
    }
    in_RAX = 0x8000000000000000;
    if (0x8000000000000000 < param_2) goto LAB_1400b162e;
  }
  return in_RAX & 0xffffffffffffff00;
}


