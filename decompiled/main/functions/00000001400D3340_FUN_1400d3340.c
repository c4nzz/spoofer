// FUN_1400d3340 @ 1400d3340  size=0x18

uint FUN_1400d3340(void)

{
  return *(uint *)(*(longlong *)((longlong)ProcessEnvironmentBlock + 0x20) + 8) >> 0x1f;
}


