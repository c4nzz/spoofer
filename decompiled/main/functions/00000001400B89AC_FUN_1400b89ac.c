// FUN_1400b89ac @ 1400b89ac  size=0x7e

ulonglong FUN_1400b89ac(undefined8 *param_1)

{
  longlong *plVar1;
  FILE *pFVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  plVar1 = (longlong *)param_1[1];
  pFVar2 = *(FILE **)*param_1;
  uVar3 = FUN_1400c860c(pFVar2);
  uVar4 = FUN_1400b8ac8(*(WCHAR **)param_1[2],*(ulonglong *)param_1[3],*(ulonglong *)param_1[4],
                        *(FILE **)*param_1,(longlong *)param_1[1]);
  FUN_1400c86d4((char)uVar3,pFVar2,plVar1);
  return uVar4;
}


