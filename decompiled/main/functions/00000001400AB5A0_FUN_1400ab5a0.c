// FUN_1400ab5a0 @ 1400ab5a0  size=0x5a

undefined8 FUN_1400ab5a0(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[6] == 4)) &&
     ((piVar1[8] + 0xe66cfae0U < 3 || (piVar1[8] == 0x1994000)))) {
    puVar3 = (undefined8 *)FUN_1400aca10();
    *puVar3 = piVar1;
    uVar2 = param_1[1];
    puVar3 = (undefined8 *)FUN_1400aca30();
    *puVar3 = uVar2;
                    /* WARNING: Subroutine does not return */
    FUN_1400b0af8();
  }
  return 0;
}


