// FUN_14005d340 @ 14005d340  size=0x1e

char * FUN_14005d340(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)(**(longlong **)(DAT_14014c000 + 0x2020) + 0x60);
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


