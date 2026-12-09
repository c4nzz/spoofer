// FUN_14000702c @ 14000702c  size=0x2e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14000702c(void)

{
  code *pcVar1;
  
  if ((DAT_140005010 == 0) || (DAT_140005010 == 0x2b992ddfa232)) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  _DAT_140005018 = ~DAT_140005010;
  return;
}


