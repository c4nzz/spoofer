// FUN_1400d2988 @ 1400d2988  size=0x113

undefined4
FUN_1400d2988(ulonglong *param_1,byte *param_2,ulonglong param_3,LPCWSTR param_4,ulonglong param_5,
             longlong *param_6)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  if (param_2 == (byte *)0x0) {
    if (param_3 == 0) goto LAB_1400d29bd;
  }
  else if (param_3 != 0) {
    *param_2 = 0;
LAB_1400d29bd:
    if (param_1 != (ulonglong *)0x0) {
      *param_1 = 0;
    }
    uVar1 = param_5;
    if (param_3 < param_5) {
      uVar1 = param_3;
    }
    if (uVar1 < 0x80000000) {
      uVar1 = FUN_1400d2a9c(param_2,param_4,uVar1,param_6);
      if (uVar1 == 0xffffffffffffffff) {
        if (param_2 != (byte *)0x0) {
          *param_2 = 0;
        }
        if ((char)param_6[6] != '\0') {
          uVar2 = *(undefined4 *)((longlong)param_6 + 0x2c);
        }
        return uVar2;
      }
      uVar1 = uVar1 + 1;
      if (param_2 == (byte *)0x0) goto LAB_1400d2a77;
      uVar3 = 0;
      if (param_3 < uVar1) {
        if (param_5 != 0xffffffffffffffff) {
          *param_2 = 0;
          uVar2 = 0x22;
          goto LAB_1400d2a5c;
        }
        uVar3 = 0x50;
        uVar1 = param_3;
      }
      param_2[uVar1 - 1] = 0;
LAB_1400d2a77:
      if (param_1 != (ulonglong *)0x0) {
        *param_1 = uVar1;
      }
      return uVar3;
    }
    uVar2 = 0x16;
LAB_1400d2a5c:
    *(undefined4 *)((longlong)param_6 + 0x2c) = uVar2;
    *(undefined1 *)(param_6 + 6) = 1;
    goto LAB_1400d2a01;
  }
  uVar2 = 0x16;
  *(undefined1 *)(param_6 + 6) = 1;
  *(undefined4 *)((longlong)param_6 + 0x2c) = 0x16;
LAB_1400d2a01:
  FUN_1400c5dcc((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0,param_6);
  return uVar2;
}


