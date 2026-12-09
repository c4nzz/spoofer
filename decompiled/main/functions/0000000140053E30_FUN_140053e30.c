// FUN_140053e30 @ 140053e30  size=0xad

void FUN_140053e30(longlong param_1,ushort param_2)

{
  if (((param_2 != 0) || (*(short *)(param_1 + 0xbb6) != 0)) && (*(char *)(param_1 + 0xbb5) != '\0')
     ) {
    if ((param_2 & 0xfc00) == 0xd800) {
      if (*(short *)(param_1 + 0xbb6) != 0) {
        FUN_140053d50(param_1,0xfffd);
      }
      *(ushort *)(param_1 + 0xbb6) = param_2;
      return;
    }
    if (*(short *)(param_1 + 0xbb6) != 0) {
      if ((param_2 & 0xfc00) == 0xdc00) {
        param_2 = 0xfffd;
      }
      else {
        FUN_140053d50(param_1,0xfffd);
      }
      *(undefined2 *)(param_1 + 0xbb6) = 0;
    }
    FUN_140053d50(param_1,(uint)param_2);
  }
  return;
}


