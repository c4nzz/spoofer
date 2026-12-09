// `scalar_deleting_destructor' @ 14001ec20  size=0x6a

/* Library Function - Single Match
    protected: virtual void * __ptr64 __cdecl std::ctype<char>::`scalar deleting
   destructor'(unsigned int) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall std::ctype<char>::_scalar_deleting_destructor_(ctype<char> *this,uint param_1)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x20) < 1) {
    if (*(int *)(this + 0x20) < 0) {
      FUN_1400aa6c0();
    }
  }
  else {
    thunk_FUN_1400c5f70(*(LPVOID *)(this + 0x18));
  }
  thunk_FUN_1400c5f70(*(LPVOID *)(this + 0x28));
  *(undefined ***)this = _Facet_base::vftable;
  if ((param_1 & 1) != 0) {
    FUN_1400aa6c0();
  }
  return this;
}


