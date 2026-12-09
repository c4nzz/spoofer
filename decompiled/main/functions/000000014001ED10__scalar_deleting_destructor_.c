// `scalar_deleting_destructor' @ 14001ed10  size=0x3f

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::ios_base::`scalar deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::ios_base::_scalar_deleting_destructor_(ios_base *this,uint param_1)

{
  *(undefined ***)this = vftable;
  FUN_1400aa050((longlong)this);
  if ((param_1 & 1) != 0) {
    FUN_1400aa6c0();
  }
  return this;
}


