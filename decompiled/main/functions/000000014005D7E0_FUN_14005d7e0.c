// FUN_14005d7e0 @ 14005d7e0  size=0x77

char * FUN_14005d7e0(uint param_1)

{
  if (param_1 == 0) {
    return "None";
  }
  if ((param_1 & 0xf000) != 0) {
    if (param_1 == 0x1000) {
      param_1 = 0x297;
    }
    else if (param_1 == 0x2000) {
      param_1 = 0x298;
    }
    else if (param_1 == 0x4000) {
      param_1 = 0x299;
    }
    else if (param_1 == 0x8000) {
      param_1 = 0x29a;
    }
  }
  if (param_1 - 0x200 < 0x9b) {
    return *(char **)(L"SYSTEM\\CurrentControlSet\\Enum\\Root\\LEGACY_" +
                     (longlong)(int)param_1 * 4 + 0x10);
  }
  return "Unknown";
}


