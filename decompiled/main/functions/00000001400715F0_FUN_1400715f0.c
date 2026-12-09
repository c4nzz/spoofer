// FUN_1400715f0 @ 1400715f0  size=0x123

void FUN_1400715f0(longlong param_1,undefined8 param_2,longlong param_3)

{
  ushort uVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar3 = 0;
  if (*(longlong *)(param_1 + 0x2798) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x2798) + 4;
  }
  do {
    if (lVar3 == 0) {
      return;
    }
    uVar1 = *(ushort *)(lVar3 + 0xc);
    if ((((uVar1 & 0x7f) == 0) || ((uVar1 & 0x780) == 0)) || (uVar1 < 0x800)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(int *)(param_3 + 0xc) == 0) {
LAB_1400716ab:
      if ((*(char *)(param_3 + 8) != '\0') && (!bVar2)) goto LAB_1400716b7;
    }
    else {
      if ((((uVar1 & 0x7f) == 0) || ((uVar1 >> 7 & 0xf) == 0)) || (uVar1 >> 0xb == 0)) {
        iVar4 = 0;
      }
      else {
        iVar4 = (uVar1 >> 0xb) + 20000000 + ((uVar1 >> 7 & 0xf) + (uVar1 & 0x7f) * 100) * 100;
      }
      if (*(int *)(param_3 + 0xc) <= iVar4) goto LAB_1400716ab;
LAB_1400716b7:
      *(byte *)(lVar3 + 0xe) = *(byte *)(lVar3 + 0xe) | 8;
    }
    if ((*(char *)(param_3 + 10) != '\0') || ((*(char *)(param_3 + 0xb) != '\0' && (!bVar2)))) {
      *(undefined2 *)(lVar3 + 0xc) = *(undefined2 *)(param_1 + 0x2768);
    }
    lVar5 = *(int *)(lVar3 + -4) + lVar3;
    lVar3 = 0;
    if (lVar5 != *(longlong *)(param_1 + 0x2798) + 4 + (longlong)*(int *)(param_1 + 0x2790)) {
      lVar3 = lVar5;
    }
  } while( true );
}


