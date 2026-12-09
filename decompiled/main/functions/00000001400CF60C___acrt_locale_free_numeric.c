// __acrt_locale_free_numeric @ 1400cf60c  size=0x6c

/* Library Function - Single Match
    __acrt_locale_free_numeric
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_numeric(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_14013bf50) {
      FUN_1400c5f70((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_14013bf58) {
      FUN_1400c5f70((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_14013bf60) {
      FUN_1400c5f70((undefined *)param_1[2]);
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_14013bfa8) {
      FUN_1400c5f70((undefined *)param_1[0xb]);
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_14013bfb0) {
      FUN_1400c5f70((undefined *)param_1[0xc]);
    }
  }
  return;
}


