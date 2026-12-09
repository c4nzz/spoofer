// FUN_140021f20 @ 140021f20  size=0x11

undefined4 * FUN_140021f20(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined ***)(param_1 + 2) = &PTR_vftable_14013b9b8;
  return param_1;
}


