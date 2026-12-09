// FUN_1400bec70 @ 1400bec70  size=0xf1

undefined4
FUN_1400bec70(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *param_1)

{
  int iVar1;
  __acrt_ptd *p_Var2;
  ulonglong uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if ((*(ulonglong *)(param_1 + 0x18) == 0) ||
     (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x18))) {
    p_Var2 = FUN_1400c3a40();
    *(undefined4 *)p_Var2 = 0x16;
    FUN_1400c5e84();
    uVar7 = 0xffffffff;
  }
  else {
    if (*(longlong *)(param_1 + 0x28) == 0) {
      p_Var2 = FUN_1400c3a40();
      uVar7 = 0xffffffff;
      *(undefined4 *)p_Var2 = 0x16;
    }
    else {
      do {
        uVar4 = FUN_1400bc220((longlong)(param_1 + 0x20));
        if ((char)uVar4 == '\0') break;
        uVar3 = FUN_1400bf034(param_1);
      } while ((char)uVar3 != '\0');
      uVar7 = *(undefined4 *)(param_1 + 0x88);
      if ((*(longlong *)(param_1 + 0x88) == 0) && (*(int *)(param_1 + 0x34) != 1)) {
        pbVar5 = *(byte **)(param_1 + 0x18);
        if (pbVar5 == *(byte **)(param_1 + 0x10)) {
          uVar6 = 0xffffffff;
          uVar7 = 0xffffffff;
        }
        else {
          uVar6 = (uint)*pbVar5;
          pbVar5 = pbVar5 + 1;
          *(byte **)(param_1 + 0x18) = pbVar5;
        }
        if ((pbVar5 != *(byte **)(param_1 + 8)) &&
           ((pbVar5 != *(byte **)(param_1 + 0x10) || (uVar6 != 0xffffffff)))) {
          *(byte **)(param_1 + 0x18) = pbVar5 + -1;
        }
      }
      if ((((byte)*param_1 & 1) == 0) || (iVar1 = *(int *)(param_1 + 0x30), iVar1 == 0)) {
        return uVar7;
      }
      p_Var2 = FUN_1400c3a40();
      *(int *)p_Var2 = iVar1;
    }
    FUN_1400c5e84();
  }
  return uVar7;
}


