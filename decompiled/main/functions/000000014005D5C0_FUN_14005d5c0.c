// FUN_14005d5c0 @ 14005d5c0  size=0x155

char * FUN_14005d5c0(uint param_1)

{
  char *_Str;
  longlong lVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  
  lVar1 = DAT_14014c000;
  pcVar5 = "";
  uVar4 = param_1 & 0xffff0fff;
  if ((int)uVar4 < 0x20f) {
    if ((uVar4 == 0) && (param_1 != 0)) goto LAB_14005d65b;
  }
  else if ((int)uVar4 < 0x217) {
    if ((uVar4 - 0x20f & 0xfffffffb) == 0) {
      uVar2 = 0xffffefff;
    }
    else if ((uVar4 - 0x210 & 0xfffffffb) == 0) {
      uVar2 = 0xffffdfff;
    }
    else if ((uVar4 - 0x211 & 0xfffffffb) == 0) {
      uVar2 = 0xffffbfff;
    }
    else {
      uVar2 = 0xffff7fff;
      if ((uVar4 - 0x212 & 0xfffffffb) != 0) {
        uVar2 = 0xffffffff;
      }
    }
    param_1 = param_1 & uVar2;
  }
  FUN_14005d7e0(uVar4);
LAB_14005d65b:
  _Str = (char *)(lVar1 + 0x2ad0);
  if ((param_1 >> 0xc & 1) != 0) {
    pcVar5 = "Ctrl+";
  }
  FUN_14005e350(_Str,0x40,0x1400f9f98,pcVar5);
  if (((uVar4 == 0) && (param_1 != 0)) && (sVar3 = strlen(_Str), sVar3 != 0)) {
    *(undefined1 *)(sVar3 + 0x2acf + lVar1) = 0;
  }
  return _Str;
}


