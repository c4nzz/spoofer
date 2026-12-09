// FUN_140002a80 @ 140002a80  size=0x5e

char * FUN_140002a80(char *param_1,uint param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  uint uVar3;
  
  if (param_2 < 10) {
    param_1[-1] = (char)param_2 + '0';
    return param_1 + -1;
  }
  do {
    pcVar2 = param_1;
    uVar1 = (ulonglong)param_2;
    param_1 = pcVar2 + -2;
    uVar3 = (uint)(uVar1 / 100);
    *(undefined2 *)param_1 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (ulonglong)(param_2 + uVar3 * -100) * 2);
    param_2 = uVar3;
  } while (9 < uVar3);
  if (uVar3 != 0) {
    param_1 = pcVar2 + -3;
    *param_1 = (char)(uVar1 / 100) + '0';
  }
  return param_1;
}


