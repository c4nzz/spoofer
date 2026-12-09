// FUN_14001fbb0 @ 14001fbb0  size=0x71

void FUN_14001fbb0(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_48 [4];
  longlong **local_38 [6];
  
  uVar2 = param_2 & *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x10) = param_2 & 0x17;
  if ((uVar2 & 0x17) == 0) {
    return;
  }
  if ((uVar2 & 4) == 0) {
    pcVar3 = "ios_base::failbit set";
    if ((uVar2 & 2) == 0) {
      pcVar3 = "ios_base::eofbit set";
    }
  }
  else {
    pcVar3 = "ios_base::badbit set";
  }
  puVar1 = (undefined8 *)FUN_140021f20(local_48,1);
  FUN_14001e190(local_38,pcVar3,puVar1);
                    /* WARNING: Subroutine does not return */
  FUN_1400ab950((longlong *)local_38,&DAT_1401243e8);
}


