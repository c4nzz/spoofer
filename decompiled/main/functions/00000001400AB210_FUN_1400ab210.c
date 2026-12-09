// FUN_1400ab210 @ 1400ab210  size=0xb6

void FUN_1400ab210(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined7 extraout_var;
  
  FUN_1400c50dc(2);
  uVar5 = FUN_1400ab730();
  _set_fmode((int)uVar5);
  uVar5 = FUN_14000b3f0();
  puVar6 = FUN_1400c53cc();
  *puVar6 = (int)uVar5;
  uVar5 = FUN_1400aab80(1);
  if ((char)uVar5 != '\0') {
    FUN_1400ab7a0();
    FUN_1400aad30(0x1400ab7f0);
    uVar5 = FUN_14001fd40();
    iVar4 = FUN_1400c43e8((int)uVar5);
    if (iVar4 == 0) {
      FUN_1400ab740();
      bVar2 = FUN_1400ab770();
      if ((int)CONCAT71(extraout_var,bVar2) != 0) {
        FUN_1400c5150(0x14000b3f0);
      }
      _guard_check_icall();
      _guard_check_icall();
      uVar5 = FUN_14000b3f0();
      _configthreadlocale((int)uVar5);
      cVar3 = FUN_14001fd30();
      if (cVar3 != '\0') {
        thunk_FUN_1400c45d8();
      }
      FUN_14000b3f0();
      uVar5 = thunk_FUN_14000b3f0();
      if ((int)uVar5 == 0) {
        return;
      }
    }
  }
  FUN_1400ab4c0(7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


