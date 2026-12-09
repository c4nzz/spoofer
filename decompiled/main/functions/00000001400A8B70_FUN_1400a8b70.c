// FUN_1400a8b70 @ 1400a8b70  size=0x14c

undefined1 *
FUN_1400a8b70(undefined1 (*param_1) [16],undefined1 *param_2,undefined1 (*param_3) [16],
             ulonglong param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  undefined7 extraout_var;
  undefined1 *puVar5;
  ulonglong uVar6;
  char local_140 [280];
  
  if ((DAT_14013bddc & 4) == 0) {
    FUN_1400da1f0((undefined1 (*) [32])local_140,0,0x100);
    puVar5 = *param_3;
    if (param_4 != 0) {
      do {
        puVar2 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
        (*(undefined1 (*) [32])local_140)[(byte)*puVar2] = 1;
      } while (param_3 != (undefined1 (*) [16])(puVar5 + param_4));
    }
    do {
      if (param_2 == (undefined1 *)0x0) {
        return (undefined1 *)0xffffffffffffffff;
      }
      pbVar1 = param_1[-1] + 0xf + (longlong)param_2;
      param_2 = param_2 + -1;
    } while ((*(undefined1 (*) [32])local_140)[*pbVar1] == '\0');
  }
  else {
    uVar6 = param_4;
    cVar3 = FUN_1400a8630((ulonglong)param_2,param_4,(DAT_14013bddc & 0x20) != 0);
    iVar4 = (int)CONCAT71(extraout_var,cVar3);
    if (iVar4 == 2) {
      puVar5 = (undefined1 *)
               FUN_1400a7e80((undefined8 *)param_1,(ulonglong)param_2,(byte *)param_3,uVar6);
      return puVar5;
    }
    if (iVar4 != 1) {
      puVar5 = FUN_1400a77e0(param_1,(ulonglong)param_2,param_3,uVar6);
      return puVar5;
    }
    FUN_1400da1f0((undefined1 (*) [32])local_140,0,0x100);
    puVar5 = *param_3;
    if (param_4 != 0) {
      do {
        puVar2 = *param_3;
        param_3 = (undefined1 (*) [16])(*param_3 + 1);
        (*(undefined1 (*) [32])local_140)[(byte)*puVar2] = 1;
      } while (param_3 != (undefined1 (*) [16])(puVar5 + param_4));
    }
    do {
      if (param_2 == (undefined1 *)0x0) {
        return (undefined1 *)0xffffffffffffffff;
      }
      pbVar1 = param_1[-1] + 0xf + (longlong)param_2;
      param_2 = param_2 + -1;
    } while ((*(undefined1 (*) [32])local_140)[*pbVar1] == '\0');
  }
  return param_2;
}


