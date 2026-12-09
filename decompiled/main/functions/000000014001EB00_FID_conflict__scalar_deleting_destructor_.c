// FID_conflict:`scalar_deleting_destructor' @ 14001eb00  size=0x63

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __ptr64 __cdecl std::basic_istream<char,struct std::char_traits<char>
   >::`scalar deleting destructor'(unsigned int) __ptr64
    public: virtual void * __ptr64 __cdecl std::basic_istream<unsigned short,struct
   std::char_traits<unsigned short> >::`scalar deleting destructor'(unsigned int) __ptr64
    public: virtual void * __ptr64 __cdecl std::basic_istream<wchar_t,struct
   std::char_traits<wchar_t> >::`scalar deleting destructor'(unsigned int) __ptr64
   
   Library: Visual Studio 2019 Release */

void * __thiscall FID_conflict__scalar_deleting_destructor_(void *this,uint param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)((longlong)this + -0x18);
  *(undefined ***)((longlong)*(int *)(*plVar1 + 4) + -0x18 + (longlong)this) =
       std::basic_istream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)*(int *)(*plVar1 + 4) + -0x1c + (longlong)this) = *(int *)(*plVar1 + 4) + -0x18
  ;
  *(undefined ***)this = std::ios_base::vftable;
  FUN_1400aa050((longlong)this);
  if ((param_1 & 1) != 0) {
    FUN_1400aa6c0();
  }
  return plVar1;
}


