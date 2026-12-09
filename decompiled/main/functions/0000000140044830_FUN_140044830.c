// FUN_140044830 @ 140044830  size=0xae

longlong FUN_140044830(undefined8 *param_1,ulonglong param_2,char *param_3,char *param_4)

{
  undefined1 (*pauVar1) [32];
  ulonglong uVar2;
  char *pcVar3;
  longlong lVar4;
  
  if ((param_1 == (undefined8 *)0x0) || (0x40000000 < param_2)) {
    return 0;
  }
  pauVar1 = (undefined1 (*) [32])thunk_FUN_1400aa670(param_2);
  if (pauVar1 == (undefined1 (*) [32])0x0) {
    pauVar1 = (undefined1 (*) [32])0x0;
  }
  else {
    FUN_1400da1f0(pauVar1,0,param_2);
  }
  uVar2 = FUN_140045880((undefined8 *)pauVar1,param_1,param_2);
  if (((char)uVar2 == '\0') ||
     (pcVar3 = FUN_140050f20((longlong)pauVar1,param_2,param_3,param_4), pcVar3 == (char *)0x0)) {
    lVar4 = 0;
  }
  else {
    lVar4 = ((longlong)pcVar3 - (longlong)pauVar1) + (longlong)param_1;
  }
  if (pauVar1 != (undefined1 (*) [32])0x0) {
    FUN_1400aa6c0();
  }
  return lVar4;
}


