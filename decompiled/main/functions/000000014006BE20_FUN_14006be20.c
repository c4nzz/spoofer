// FUN_14006be20 @ 14006be20  size=0x1a

void FUN_14006be20(undefined8 param_1)

{
  if (*(code **)(DAT_14014c000 + 0xc00) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006be36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_14014c000 + 0xc00))(DAT_14014c000,param_1);
  return;
}


