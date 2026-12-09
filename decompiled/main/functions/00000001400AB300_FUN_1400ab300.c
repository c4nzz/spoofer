// FUN_1400ab300 @ 1400ab300  size=0x15a

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

ulonglong FUN_1400ab300(void)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  uint unaff_EBX;
  
  uVar3 = FUN_1400aab40(1);
  if ((char)uVar3 == '\0') {
    FUN_1400ab4c0(7);
  }
  else {
    bVar1 = false;
    uVar3 = FUN_1400aaaf0();
    unaff_EBX = (uint)uVar3 & 0xff;
    if (DAT_14014c7e0 != 1) {
      if (DAT_14014c7e0 == 0) {
        DAT_14014c7e0 = 1;
        uVar4 = FUN_1400c5200((undefined8 *)&DAT_1400df888,(undefined8 *)&DAT_1400df8c8);
        if ((int)uVar4 != 0) {
          return 0xff;
        }
        FUN_1400c51c8((undefined8 *)&DAT_1400df810,(undefined8 *)&DAT_1400df880);
        DAT_14014c7e0 = 2;
      }
      else {
        bVar1 = true;
      }
      FUN_1400aacd0((char)uVar3);
      plVar5 = (longlong *)FUN_1400ab780();
      if ((*plVar5 != 0) && (uVar6 = FUN_1400aac10((longlong)plVar5), (char)uVar6 != '\0')) {
        (*(code *)*plVar5)(0,2,0);
      }
      puVar7 = (ulonglong *)FUN_1400ab790();
      if ((*puVar7 != 0) && (uVar6 = FUN_1400aac10((longlong)puVar7), (char)uVar6 != '\0')) {
        FUN_1400c419c(*puVar7);
      }
      FUN_1400ab4d0();
      _get_wide_winmain_command_line();
      uVar6 = FUN_140007430((HINSTANCE)&IMAGE_DOS_HEADER_140000000);
      unaff_EBX = (uint)uVar6;
      bVar2 = FUN_1400ab540();
      if (bVar2) {
        if (!bVar1) {
          FUN_1400c4180();
        }
        FUN_1400aad00(true,'\0');
        return uVar6 & 0xffffffff;
      }
      goto LAB_1400ab464;
    }
  }
  FUN_1400ab4c0(7);
LAB_1400ab464:
  FUN_1400c41d8(unaff_EBX);
                    /* WARNING: Subroutine does not return */
  FUN_1400c4190(unaff_EBX);
}


