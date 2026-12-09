// FUN_140046650 @ 140046650  size=0x97

void FUN_140046650(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined4 local_48 [4];
  longlong **local_38 [6];
  
  plVar3 = FUN_14001fc30(param_1 + 1);
  if (plVar3 == (longlong *)0x0) {
    iVar1 = *(int *)(*param_1 + 4);
    uVar2 = 4;
    if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
      uVar2 = 0;
    }
    uVar2 = uVar2 | *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) & 0x15 | 2;
    *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar2;
    uVar2 = uVar2 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
    if (uVar2 != 0) {
      if ((uVar2 & 4) == 0) {
        pcVar5 = "ios_base::failbit set";
        if ((uVar2 & 2) == 0) {
          pcVar5 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar5 = "ios_base::badbit set";
      }
      puVar4 = (undefined8 *)FUN_140021f20(local_48,1);
      FUN_14001e190(local_38,pcVar5,puVar4);
                    /* WARNING: Subroutine does not return */
      FUN_1400ab950((longlong *)local_38,&DAT_1401243e8);
    }
  }
  return;
}


