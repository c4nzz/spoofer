// FUN_1400bc220 @ 1400bc220  size=0x1c7

ulonglong FUN_1400bc220(longlong param_1)

{
  byte *pbVar1;
  char cVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  ushort *in_RAX;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined1 uVar6;
  
  if (*(int *)(param_1 + 0x10) != 0) goto LAB_1400bc264;
  in_RAX = *(ushort **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((byte)*in_RAX == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    goto LAB_1400bc264;
  }
  iVar5 = isspace((uint)(byte)*in_RAX);
  pbVar3 = *(byte **)(param_1 + 8);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 2;
    iVar5 = isspace((uint)*pbVar3);
    uVar6 = 1;
    in_RAX = (ushort *)CONCAT44(extraout_var,iVar5);
    while ((int)in_RAX != 0) {
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      iVar5 = isspace((uint)**(byte **)(param_1 + 8));
      in_RAX = (ushort *)CONCAT44(extraout_var_00,iVar5);
    }
    goto LAB_1400bc2ad;
  }
  if ((*pbVar3 != 0x25) || (pbVar1 = pbVar3 + 1, *pbVar1 == 0x25)) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    uVar6 = 1;
    *(byte *)(param_1 + 0x18) = *pbVar3;
    *(byte **)(param_1 + 8) = pbVar3 + (ulonglong)(*pbVar3 == 0x25) + 1;
    in_RAX = __pctype_func();
    if ((short)in_RAX[*(byte *)(param_1 + 0x18)] < 0) {
      in_RAX = *(ushort **)(param_1 + 8);
      uVar4 = *in_RAX;
      if ((byte)uVar4 == 0) {
        *(undefined8 *)(param_1 + 0x10) = 0x2a;
        uVar6 = 0;
        *(undefined2 *)(param_1 + 0x18) = 0;
        *(undefined1 *)(param_1 + 0x1a) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      else {
        in_RAX = (ushort *)((longlong)in_RAX + 1);
        *(byte *)(param_1 + 0x19) = (byte)uVar4;
        *(ushort **)(param_1 + 8) = in_RAX;
      }
    }
    goto LAB_1400bc2ad;
  }
  *(undefined4 *)(param_1 + 0x14) = 4;
  uVar6 = 1;
  *(byte **)(param_1 + 8) = pbVar1;
  if (*pbVar1 == 0x2a) {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    *(byte **)(param_1 + 8) = pbVar3 + 2;
  }
  in_RAX = (ushort *)FUN_1400bf344(param_1);
  if ((char)in_RAX == '\0') goto LAB_1400bc264;
  FUN_1400bf3e4(param_1);
  cVar2 = **(char **)(param_1 + 8);
  if (cVar2 == 'w') {
    *(char **)(param_1 + 8) = *(char **)(param_1 + 8) + 1;
LAB_1400bc31a:
    *(undefined1 *)(param_1 + 0x2c) = 1;
  }
  else if ((cVar2 + 0xbdU & 0xef) == 0) goto LAB_1400bc31a;
  in_RAX = (ushort *)FUN_1400bf178(param_1);
  if ((char)in_RAX != '\0') {
    in_RAX = (ushort *)&DAT_1401088a0;
    if ((&DAT_1401088a0)
        [(longlong)*(int *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x30) * 0xc] != '\0') {
LAB_1400bc2ad:
      return CONCAT71((int7)((ulonglong)in_RAX >> 8),uVar6);
    }
    *(undefined8 *)(param_1 + 0x10) = 0x16;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
LAB_1400bc264:
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}


