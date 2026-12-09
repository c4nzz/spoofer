// FUN_1400c6918 @ 1400c6918  size=0x1a7

void FUN_1400c6918(void)

{
  if (DAT_140158000 == 0) {
    FUN_1400c6070(0,"AreFileApisANSI",(uint *)&DAT_14010ac88,(uint *)&DAT_14010ac8c);
  }
  FUN_1400c6038();
  if (DAT_140158010 == 0) {
    FUN_1400c6070(2,"EnumSystemLocalesEx",(uint *)&DAT_14010acb8,(uint *)"EnumSystemLocalesEx");
  }
  if (DAT_140158028 == 0) {
    FUN_1400c6070(5,"GetDateFormatEx",(uint *)&DAT_14010acf0,(uint *)"GetDateFormatEx");
  }
  if (DAT_140158050 == 0) {
    FUN_1400c6070(10,"GetLocaleInfoEx",(uint *)&DAT_14010ad08,(uint *)"GetLocaleInfoEx");
  }
  if (DAT_140158068 == 0) {
    FUN_1400c6070(0xd,"GetTimeFormatEx",(uint *)&DAT_14010ad20,(uint *)"GetTimeFormatEx");
  }
  if (DAT_140158070 == 0) {
    FUN_1400c6070(0xe,"GetUserDefaultLocaleName",(uint *)&DAT_14010ad38,
                  (uint *)"GetUserDefaultLocaleName");
  }
  if (DAT_140158088 == 0) {
    FUN_1400c6070(0x11,"IsValidLocaleName",(uint *)&DAT_14010ad60,(uint *)"IsValidLocaleName");
  }
  if (DAT_140158090 == 0) {
    FUN_1400c6070(0x12,"LCMapStringEx",(uint *)&DAT_14010ad80,(uint *)"LCMapStringEx");
  }
  if (DAT_140158098 == 0) {
    FUN_1400c6070(0x13,"LCIDToLocaleName",(uint *)&DAT_14010ad98,(uint *)"LCIDToLocaleName");
  }
  if (DAT_1401580a0 == 0) {
    FUN_1400c6070(0x14,"LocaleNameToLCID",(uint *)&DAT_14010adb8,(uint *)"LocaleNameToLCID");
  }
  return;
}


