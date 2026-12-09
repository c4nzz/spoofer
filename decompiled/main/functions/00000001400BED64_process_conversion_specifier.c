// process_conversion_specifier @ 1400bed64  size=0x11e

/* Library Function - Single Match
    private: bool __cdecl __crt_stdio_input::input_processor<char,class
   __crt_stdio_input::string_input_adapter<char> >::process_conversion_specifier(void) __ptr64
   
   Library: Visual Studio 2019 Release */

bool __thiscall
__crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
process_conversion_specifier
          (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *this)

{
  char cVar1;
  bool bVar2;
  undefined7 extraout_var;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined7 extraout_var_00;
  int iVar5;
  uint uVar6;
  
  iVar5 = *(int *)(this + 0x50);
  if (iVar5 < 6) {
    if (iVar5 != 5) {
      if (iVar5 == 0) {
        cVar1 = FUN_1400bebbc((longlong)(this + 0x20));
        if (CONCAT71(extraout_var,cVar1) != 1) {
          if (CONCAT71(extraout_var,cVar1) != 2) {
            return false;
          }
          iVar5 = 0;
          goto LAB_1400bedde;
        }
        iVar5 = 0;
        goto LAB_1400beded;
      }
      if (iVar5 == 1) {
        bVar2 = process_string_specifier(this,1);
        return bVar2;
      }
      if (iVar5 == 2) {
        uVar6 = 0;
      }
      else {
        if (iVar5 != 3) {
          if (iVar5 != 4) {
            return false;
          }
          uVar6 = 8;
          goto LAB_1400bee6f;
        }
        uVar6 = 10;
      }
      bVar2 = true;
      goto LAB_1400bee72;
    }
    uVar6 = 10;
  }
  else {
    if (iVar5 != 6) {
      if (iVar5 == 7) {
        bVar2 = process_floating_point_specifier(this);
        return bVar2;
      }
      if (iVar5 != 8) {
        if (iVar5 != 9) {
          return false;
        }
        if (this[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0)
        {
          uVar4 = FUN_1400bf724((longlong)this,*(longlong *)(this + 0x18) - *(longlong *)(this + 8))
          ;
          return (bool)(char)uVar4;
        }
        return true;
      }
      cVar1 = FUN_1400bebbc((longlong)(this + 0x20));
      if (CONCAT71(extraout_var_00,cVar1) != 1) {
        if (CONCAT71(extraout_var_00,cVar1) != 2) {
          return false;
        }
        iVar5 = 8;
LAB_1400bedde:
        uVar3 = FUN_1400bbf88(this,iVar5);
        return (bool)(char)uVar3;
      }
      iVar5 = 8;
LAB_1400beded:
      uVar3 = FUN_1400bbde4((byte *)this,iVar5);
      return (bool)(char)uVar3;
    }
    uVar6 = 0x10;
  }
LAB_1400bee6f:
  bVar2 = false;
LAB_1400bee72:
  bVar2 = process_integer_specifier(this,uVar6,bVar2);
  return bVar2;
}


