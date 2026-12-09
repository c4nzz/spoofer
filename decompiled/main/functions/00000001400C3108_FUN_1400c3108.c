// FUN_1400c3108 @ 1400c3108  size=0xf2

ulonglong FUN_1400c3108(longlong param_1,longlong *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  ushort *in_RAX;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if ((int)param_2[2] != 0) {
LAB_1400c31d0:
    return (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  if ((param_2[1] != 2) || (in_RAX = (ushort *)FUN_1400c328c(*param_2,2), (char)in_RAX == '\0')) {
    if (param_2[1] != 3) goto LAB_1400c31d0;
    lVar3 = *param_2;
    uVar6 = 0;
    do {
      uVar2 = *(ushort *)(lVar3 + uVar6 * 2);
      in_RAX = __pctype_func();
      if ((0xff < uVar2) ||
         (puVar1 = in_RAX + uVar2, in_RAX = (ushort *)(ulonglong)*puVar1, (*puVar1 >> 2 & 1) == 0))
      goto LAB_1400c31d0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
  }
  iVar4 = FUN_1400b9210((short *)(param_1 + 0x80),0x40,*param_2,param_2[1]);
  if (iVar4 == 0) {
    uVar5 = FUN_1400cff10((short *)(param_1 + 0x120),0x55,(short *)&DAT_140106b24,1);
    if (((int)uVar5 == 0) &&
       (uVar5 = FUN_1400cff10((short *)(param_1 + 0x120),0x55,(short *)*param_2,param_2[1]),
       (int)uVar5 == 0)) {
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
  }
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}


