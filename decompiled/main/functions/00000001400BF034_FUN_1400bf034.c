// FUN_1400bf034 @ 1400bf034  size=0xb5

ulonglong FUN_1400bf034(input_processor<char,__crt_stdio_input::string_input_adapter<char>_>
                        *param_1)

{
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> iVar1;
  int iVar2;
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *piVar3;
  bool bVar4;
  input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *in_RAX;
  undefined7 extraout_var;
  ulonglong uVar5;
  longlong lVar6;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 2) {
    uVar5 = FUN_1400bc168((longlong)(param_1 + 8),*(_locale_t *)(param_1 + 0x78));
    lVar6 = *(longlong *)(param_1 + 0x18);
    if ((lVar6 != *(longlong *)(param_1 + 8)) &&
       ((lVar6 != *(longlong *)(param_1 + 0x10) || ((int)uVar5 != -1)))) {
      lVar6 = lVar6 + -1;
      *(longlong *)(param_1 + 0x18) = lVar6;
    }
    uVar5 = CONCAT71((int7)((ulonglong)lVar6 >> 8),1);
  }
  else {
    if (iVar2 == 3) {
      piVar3 = *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)
                (param_1 + 0x18);
      if (piVar3 != *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)
                     (param_1 + 0x10)) {
        iVar1 = *piVar3;
        *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 0x18) =
             piVar3 + 1;
        if (iVar1 == param_1[0x38]) {
          uVar5 = FUN_1400befac((longlong)param_1,(byte)iVar1);
          return uVar5;
        }
        in_RAX = (input_processor<char,__crt_stdio_input::string_input_adapter<char>_> *)0x0;
        if (piVar3 + 1 !=
            *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 8))
        {
          *(input_processor<char,__crt_stdio_input::string_input_adapter<char>_> **)(param_1 + 0x18)
               = piVar3;
          in_RAX = piVar3;
        }
      }
    }
    else if (iVar2 == 4) {
      bVar4 = __crt_stdio_input::
              input_processor<char,__crt_stdio_input::string_input_adapter<char>_>::
              process_conversion_specifier(param_1);
      if (((bVar4) && (*(int *)(param_1 + 0x50) != 9)) &&
         (param_1[0x3a] == (input_processor<char,__crt_stdio_input::string_input_adapter<char>_>)0x0
         )) {
        *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 1;
      }
      return CONCAT71(extraout_var,bVar4);
    }
    uVar5 = (ulonglong)in_RAX & 0xffffffffffffff00;
  }
  return uVar5;
}


