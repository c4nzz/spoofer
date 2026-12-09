// FUN_14000b170 @ 14000b170  size=0x12

void FUN_14000b170(longlong *param_1)

{
  if (param_1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014000b17d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,1);
  return;
}


