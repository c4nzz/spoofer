// FUN_14001fa90 @ 14001fa90  size=0xa7

void FUN_14001fa90(longlong *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 local_48 [4];
  longlong **local_38 [6];
  
  lVar3 = (longlong)*(int *)(*param_1 + 4);
  if ((*(int *)(lVar3 + 0x10 + (longlong)param_1) == 0) &&
     ((*(byte *)(lVar3 + 0x18 + (longlong)param_1) & 2) != 0)) {
    iVar1 = (**(code **)(**(longlong **)(lVar3 + 0x48 + (longlong)param_1) + 0x68))();
    if (iVar1 == -1) {
      lVar3 = (longlong)*(int *)(*param_1 + 4);
      uVar4 = *(uint *)(lVar3 + 0x10 + (longlong)param_1);
      *(uint *)(lVar3 + 0x10 + (longlong)param_1) = uVar4 & 0x17 | 4;
      uVar4 = (uVar4 | 4) & *(uint *)(lVar3 + 0x14 + (longlong)param_1);
      if ((uVar4 & 0x17) != 0) {
        if ((uVar4 & 4) == 0) {
          pcVar5 = "ios_base::failbit set";
          if ((uVar4 & 2) == 0) {
            pcVar5 = "ios_base::eofbit set";
          }
        }
        else {
          pcVar5 = "ios_base::badbit set";
        }
        puVar2 = (undefined8 *)FUN_140021f20(local_48,1);
        FUN_14001e190(local_38,pcVar5,puVar2);
                    /* WARNING: Subroutine does not return */
        FUN_1400ab950((longlong *)local_38,&DAT_1401243e8);
      }
    }
  }
  return;
}


